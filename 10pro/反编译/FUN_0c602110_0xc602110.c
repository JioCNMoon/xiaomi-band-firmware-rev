// FUN_0c602110 @ 0xc602110  (thumb)

uint FUN_0c602110(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint auStack_6c [3];
  undefined1 auStack_60 [68];
  
  func_0x0c4c8980(auStack_60,0,0x40);
  FUN_0c12a8bc(auStack_60,0x40,0x2cc02db4,0x2cb71bbc);
  iVar1 = FUN_0c110a98(auStack_60,0x401);
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    uVar6 = *puVar3;
    puVar3 = (undefined4 *)FUN_0c1245bc();
    uVar4 = FUN_0c1306fc(*puVar3);
    FUN_0c130d20(3,0x2cc02eec,0x2cc02dc0,0x2cd457ac,uVar6,uVar4);
    return 0;
  }
  auStack_6c[0] = 0;
  auStack_6c[1] = 0;
  auStack_6c[2] = 0;
  iVar2 = FUN_0c11129c(iVar1,auStack_6c,0xc);
  if (iVar2 == 0xc) {
    if (param_3 < auStack_6c[0]) {
      uVar5 = auStack_6c[0] - param_3;
      if (uVar5 <= param_2) {
        param_2 = uVar5;
      }
      FUN_0c110524(iVar1,uVar5,param_3 * 0x40 + 0xc,0,0);
      iVar2 = FUN_0c11129c(iVar1,param_1,param_2 * 0x40);
      if (iVar2 != param_2 * 0x40) {
        puVar3 = (undefined4 *)FUN_0c1245bc();
        uVar6 = *puVar3;
        puVar3 = (undefined4 *)FUN_0c1245bc();
        uVar4 = FUN_0c1306fc(*puVar3);
        FUN_0c130d20(3,0x2cc02f4c,0x2cc02dc0,0x2cd457ac,uVar6,uVar4);
      }
      goto LAB_0c602168;
    }
  }
  else {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    uVar6 = *puVar3;
    puVar3 = (undefined4 *)FUN_0c1245bc();
    uVar4 = FUN_0c1306fc(*puVar3);
    FUN_0c130d20(3,0x2cc02f0c,0x2cc02dc0,0x2cd457ac,uVar6,uVar4);
  }
  param_2 = 0;
LAB_0c602168:
  FUN_0c0f9e48(iVar1);
  return param_2;
}


