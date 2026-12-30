// FUN_0c4fcf08 @ 0xc4fcf08  (thumb)

void FUN_0c4fcf08(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    return;
  }
  if (piRam201171ac == (int *)0x0) {
    return;
  }
  uStack_1c = CONCAT22(CONCAT11(uStack_1c._3_1_,(char)((uint)param_2 >> 0x10)),(short)param_2);
  iVar1 = func_0x0c4c86d8(param_1,0x2cdba910);
  if (iVar1 == 0) {
    func_0x0c4c86d8(param_1,0x2cdb9d6c);
  }
  else {
    func_0x0c4c8a70(param_1,uStack_1c,0);
    FUN_0c9a7cdc(param_1);
  }
  if ((param_3 != 0) && (iRam201171b0 != 0)) {
    (**(code **)(iRam200eb688 + 0x38))(iRam201171b0,param_1);
  }
  iVar3 = piRam201171ac[1];
  iVar1 = piRam201171ac[2];
  if (param_1 != iVar3) {
    if ((param_1 == iVar1) || (param_1 == piRam201171ac[3])) {
      uStack_1c = CONCAT13(uStack_1c._3_1_,0xffffff);
      if (iVar3 != 0) {
        iVar1 = func_0x0c4c86d8(iVar3,0x2cdba910);
        if (iVar1 == 0) {
          func_0x0c4c86d8(iVar3,0x2cdb9d6c);
        }
        else {
          func_0x0c4c8a70(iVar3,uStack_1c,0);
          FUN_0c9a7cdc(iVar3);
        }
      }
      if (piRam201171ac[6] != 0) {
        func_0x0c4c91b0(piRam201171ac[6],1);
      }
      if (piRam201171ac[5] != 0) {
        func_0x0c4c8960(piRam201171ac[5],1);
      }
    }
    else if (param_1 != *piRam201171ac) {
      return;
    }
    FUN_0c4fb878(param_1,piRam201171ac);
    return;
  }
  if (iVar1 == 0) {
    iVar1 = piRam201171ac[3];
    if ((iVar1 == 0) || (*(int *)(iVar1 + 0x2c) << 0x1f < 0)) goto LAB_0c4fcffc;
  }
  else if ((*(int *)(iVar1 + 0x2c) << 0x1f < 0) &&
          ((iVar2 = piRam201171ac[3], iVar2 != 0 && ((*(uint *)(iVar2 + 0x2c) & 1) == 0)))) {
    iVar1 = iVar2;
  }
  uStack_1c = CONCAT13(uStack_1c._3_1_,0xffffff);
  iVar2 = func_0x0c4c86d8(iVar1,0x2cdba910);
  if (iVar2 == 0) {
    func_0x0c4c86d8(iVar1,0x2cdb9d6c);
  }
  else {
    func_0x0c4c8a70(iVar1,uStack_1c,0);
    FUN_0c9a7cdc(iVar1);
  }
LAB_0c4fcffc:
  if (piRam201171ac[6] != 0) {
    func_0x0c4c8960(piRam201171ac[6],1);
  }
  if (piRam201171ac[5] != 0) {
    func_0x0c4c91b0(piRam201171ac[5],1);
  }
  FUN_0c4fb878(iVar3,piRam201171ac);
  return;
}


