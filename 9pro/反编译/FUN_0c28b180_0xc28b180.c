// FUN_0c28b180 @ 0xc28b180  (thumb)

int FUN_0c28b180(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar1 = FUN_0c1bef90(0x2c6c63f8,param_1);
  iVar5 = 8;
  pag_main_anim_state_changed_cb();
  do {
    puVar2 = (undefined4 *)FUN_0c1d7e94(iVar1 + 0x30);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_0c1d97ec(3,0x2c6c4083,0xf4,0x2c6c63cd,0x2c6c409e);
      break;
    }
    FUN_0c066740(puVar2,0xc);
    uVar4 = FUN_0c1deba0(iVar1);
    ingore_call_or_msg(uVar4,0x2c6c40b7);
    FUN_0c44f130(uVar4,0xff);
    FUN_0c1bba44(uVar4,1);
    iVar5 = iVar5 + -1;
    *puVar2 = uVar4;
  } while (iVar5 != 0);
  uVar3 = FUN_0c1d7f7a(iVar1 + 0x30);
  if (uVar3 != 0) {
    iVar5 = *(int *)(iVar1 + 0x34);
    for (uVar3 = uVar3 >> 1; (iVar5 != 0 && (uVar3 != 0)); uVar3 = uVar3 - 1) {
      iVar5 = *(int *)(iVar5 + *(int *)(iVar1 + 0x30) + 4);
    }
    *(int *)(iVar1 + 0x2c) = iVar5;
  }
  uVar4 = FUN_0c1d8cfc(iVar1);
  de_DE(uVar4,0,0x168);
  FUN_0c1bbaba(uVar4,2);
  FUN_0c1c0d2c(uVar4,0,0x30000);
  FUN_0c1c0d2c(uVar4,0,0x20000);
  FUN_0c1baf58(uVar4,0x1e);
  FUN_0c1c300a(uVar4,3,0);
  FUN_0c1c301a(uVar4,0xff999999,0);
  *(undefined4 *)(iVar1 + 0x24) = uVar4;
  FUN_0c28ae3e(iVar1);
  return iVar1;
}


