// FUN_0c67c282 @ 0xc67c282  (thumb)

int FUN_0c67c282(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uStack_1c;
  
  uStack_1c = param_4;
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cc1d930,0x2cd52590);
    return 3;
  }
  iVar2 = FUN_0c31c614();
  FUN_0c130d20(6,0x2cc16cdc,0x2cd52590,iVar2);
  iVar3 = FUN_0c65f38c();
  if (iVar3 != 1) {
    uVar4 = func_0x0c4c85b0(param_1);
    if (0x1f < uVar4) {
      uVar4 = 0x20;
    }
    iVar3 = FUN_0c130c48(param_1,0x2cd52bcc,uVar4);
    if (iVar3 == 0) {
      FUN_0c130d20(6,0x2cc1da4c,0x2cd52590,param_1,1);
      uStack_1c = CONCAT22(0x101,(undefined2)uStack_1c);
    }
    if (iVar2 - 0x16U < 3) {
      iVar2 = FUN_0c6601dc(&uStack_1c);
      if (iVar2 == 0) {
        FUN_0c130d20(6,0x2cc1dac8,0x2cd52590,uStack_1c._2_1_);
        FUN_0c130d20(6,0x2cc1daf4,0x2cd52590,uStack_1c._3_1_);
        return 0;
      }
      FUN_0c130d20(6,0x2cc1da8c,0x2cd52590,iVar2);
      return iVar2;
    }
    FUN_0c130d20(6,0x2cc1db2c,0x2cd52590);
    return 3;
  }
  uVar5 = func_0x0c4c85b0(param_1);
  uVar4 = func_0x0c4c85b0(0x2cd52bf0);
  if (uVar5 <= uVar4) {
    uVar4 = uVar5;
  }
  iVar2 = FUN_0c130c48(param_1,0x2cd52bf0,uVar4);
  if (iVar2 != 0) {
    if (0x1f < uVar5) {
      uVar5 = 0x20;
    }
    iVar2 = FUN_0c130c48(param_1,0x2cd52c12,uVar5);
    if (iVar2 != 0) goto LAB_0c67c356;
    iVar2 = 1;
  }
  uVar1 = *(undefined1 *)(iVar2 * 0x22 + 0x2cd52c11);
  FUN_0c130d20(6,0x2cc1d96c,0x2cd52590,param_1,uVar1);
  uStack_1c = CONCAT13(1,CONCAT12(uVar1,(undefined2)uStack_1c));
LAB_0c67c356:
  iVar2 = FUN_0c6601dc(&uStack_1c);
  if (iVar2 == 0) {
    FUN_0c130d20(6,0x2cc1d9e8,0x2cd52590,uStack_1c._2_1_);
    FUN_0c130d20(6,0x2cc1da14,0x2cd52590,uStack_1c._3_1_);
    return 0;
  }
  FUN_0c130d20(6,0x2cc1d9ac,0x2cd52590,iVar2);
  return iVar2;
}


