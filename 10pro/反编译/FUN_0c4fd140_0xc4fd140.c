// FUN_0c4fd140 @ 0xc4fd140  (thumb)

void FUN_0c4fd140(void)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_20;
  
  if (piRam201171ac == (int *)0x0) {
    return;
  }
  iVar3 = *piRam201171ac;
  if (iVar3 == 0) {
    iVar3 = piRam201171ac[1];
    if (iVar3 == 0) {
      return;
    }
    iVar1 = piRam201171ac[2];
    if (iVar1 == 0) {
      return;
    }
    bVar2 = *(byte *)((int)piRam201171ac + 0x2a) & 3;
    if (bVar2 == 2) {
      if (((*(int *)(iVar1 + 0x2c) << 0x1f < 0) && (iVar3 = piRam201171ac[3], iVar3 != 0)) &&
         ((*(uint *)(iVar3 + 0x2c) & 1) == 0)) {
        iVar1 = iVar3;
      }
      uStack_2c = CONCAT13(uStack_2c._3_1_,0x270000);
      uStack_2c = CONCAT22(uStack_2c._2_2_,0x7af7);
      FUN_0c4fcf08(iVar1,uStack_2c,1);
      iVar3 = piRam201171ac[8];
joined_r0x0c4fd208:
      if (iVar3 != 0) {
        iVar1 = func_0x0c4c86d8(iVar3,0x2cdba910);
        if (iVar1 == 0) {
          func_0x0c4c86d8(iVar3,0x2cdb9d6c);
        }
        else {
          func_0x0c4c8a70(iVar3,0x262626,0);
          FUN_0c9a7cdc(iVar3);
        }
      }
      return;
    }
    if (bVar2 != 3) {
      if (bVar2 != 1) {
        return;
      }
      uStack_28 = CONCAT13(uStack_28._3_1_,0x270000);
      uStack_28 = CONCAT22(uStack_28._2_2_,0x7af7);
      FUN_0c4fcf08(iVar3,uStack_28);
      iVar3 = piRam201171ac[8];
      goto joined_r0x0c4fd208;
    }
    FUN_0c4fcf08(iVar3,0xffffff,0);
    iVar3 = piRam201171ac[8];
    if (iVar3 == 0) goto LAB_0c4fd1b8;
    iVar1 = func_0x0c4c86d8(iVar3,0x2cdba910);
    if (iVar1 == 0) {
      func_0x0c4c86d8(iVar3,0x2cdb9d6c);
    }
    else {
      func_0x0c4c8a70(iVar3,0x277af7,0);
      FUN_0c9a7cdc(iVar3);
    }
    if (iRam201171b0 != 0) {
      (**(code **)(iRam200eb688 + 0x38))(iRam201171b0,iVar3);
    }
  }
  else {
    bVar2 = *(byte *)((int)piRam201171ac + 0x2a) & 3;
    if (bVar2 == 2) {
      uStack_20 = CONCAT13(uStack_20._3_1_,0x270000);
      uStack_20 = CONCAT22(uStack_20._2_2_,0x7af7);
      FUN_0c4fcf08(iVar3,uStack_20,1);
      iVar3 = piRam201171ac[8];
      goto joined_r0x0c4fd208;
    }
    if (bVar2 != 3) {
      return;
    }
    FUN_0c4fcf08(iVar3,0xffffff,0);
    iVar3 = piRam201171ac[8];
    if (iVar3 == 0) goto LAB_0c4fd1b8;
    iVar1 = func_0x0c4c86d8(iVar3,0x2cdba910);
    if (iVar1 == 0) {
      func_0x0c4c86d8(iVar3,0x2cdb9d6c);
    }
    else {
      func_0x0c4c8a70(iVar3,0x277af7,0);
      FUN_0c9a7cdc(iVar3);
    }
    if (iRam201171b0 != 0) {
      (**(code **)(iRam200eb688 + 0x38))(iRam201171b0,iVar3);
    }
  }
  if (piRam201171ac == (int *)0x0) {
    return;
  }
LAB_0c4fd1b8:
  if (piRam201171ac[6] != 0) {
    func_0x0c4c8960(piRam201171ac[6],1);
  }
  if (piRam201171ac[5] == 0) {
    return;
  }
  func_0x0c4c8960(piRam201171ac[5],1);
  return;
}


