// FUN_0c5aebd4 @ 0xc5aebd4  (thumb)

void FUN_0c5aebd4(int param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  bool bVar7;
  bool bVar8;
  undefined1 auStack_88 [32];
  int iStack_68;
  int iStack_64;
  
  puVar2 = (undefined4 *)screen_init(8);
  *(undefined4 **)(param_1 + 0x3c) = puVar2;
  generate_share_dev_type(0x2cbe8a24);
  func_0x0c4c91b0(param_2,0x10);
  uVar3 = FUN_0c125c38(0x2cbe8a34);
  FUN_0c40a6c4(param_2,uVar3,0,0,0);
  sport_set_algo_triathlon_other(param_2,10);
  uVar3 = func_0x0c4c8f30(param_2);
  uVar4 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar3,uVar4,0);
  func_0x0c4c9188(uVar3,9,0,0);
  func_0x0c4c9188(uVar3,9,0,0);
  iVar5 = FUN_0c111e9c(0x2cb2c6fc,auStack_88);
  if (iVar5 < 0) {
    puVar6 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cbe8a44,0x2cbe6f9c,0x2cd3ea80,iVar5,*puVar6);
    *(undefined1 *)(puVar2 + 1) = 0;
    uVar4 = FUN_0c125c38(0x2cbe8a74);
    func_0x0c4c8d60(uVar3,0x2cbe8a88,uVar4);
  }
  else {
    iVar5 = iStack_64;
    FUN_0c130d20(6,0x2cbe8a90,0x2cbe6f9c,0x2cd3ea80,iStack_68,iStack_64,iStack_68,iStack_64);
    if ((iStack_68 == 0x20000000 && iStack_64 == 0) || (iStack_64 == 0 && iStack_68 == -0x1c000000))
    {
      bVar7 = true;
      bVar8 = false;
    }
    else {
      bVar7 = iStack_64 == 7 && iStack_68 == 0x47c00000;
      bVar8 = bVar7;
    }
    *(bool *)(puVar2 + 1) = bVar7;
    FUN_0c130d20(6,0x2cbe8ac0,0x2cbe6f9c,0x2cd3ea80,iStack_68 == 0x20000000 && iStack_64 == 0,
                 iStack_68 == -0x1c000000 && iStack_64 == 0,bVar8,iVar5);
    bVar1 = *(byte *)(puVar2 + 1);
    uVar4 = FUN_0c125c38(0x2cbe8a74);
    func_0x0c4c8d60(uVar3,0x2cb24eb8,uVar4,bVar1 - 1);
  }
  uVar3 = func_0x0c4c7ed0(&UNK_0c66ed61,2000,puVar2);
  *puVar2 = uVar3;
  return;
}


