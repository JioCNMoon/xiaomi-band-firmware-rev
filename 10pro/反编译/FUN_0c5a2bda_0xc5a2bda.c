// FUN_0c5a2bda @ 0xc5a2bda  (thumb)

void FUN_0c5a2bda(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (iRam2011f8e8 == 0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x3c);
  if (2 < iVar2 - 0xcU) {
    return;
  }
  if (*(int *)(iRam2011f8e8 + 0xc) == 0) {
    if (iVar2 - 0xcU == 2) {
LAB_0c5a2c10:
      iVar2 = *(int *)(iRam2011f8e8 + 0x34);
      if (iVar2 == 0) {
        return;
      }
      uVar1 = FUN_0c125c38(0x2cbe5d28);
      func_0x0c4c9490(iVar2,uVar1);
      return;
    }
  }
  else {
    if (iVar2 == 0xc) {
      uVar1 = 0x2cbe5d10;
    }
    else {
      if (iVar2 != 0xd) {
        uVar1 = FUN_0c125c38(0x2cbe5d20);
        FUN_0c40a950(*(undefined4 *)(iRam2011f8e8 + 0xc),uVar1);
        goto LAB_0c5a2c10;
      }
      uVar1 = 0x2cbe5d18;
    }
    uVar1 = FUN_0c125c38(uVar1);
    FUN_0c40a950(*(undefined4 *)(iRam2011f8e8 + 0xc),uVar1);
  }
  iVar2 = 0;
  do {
    iVar3 = *(int *)(iRam2011f8e8 + (iVar2 + 10) * 4);
    if (iVar3 != 0) {
      uVar1 = FUN_0c125c54(0x2cbddb0c,0x2cbddaf8,*(undefined4 *)(iVar3 + 0x18),iRam2011f8e8,param_4)
      ;
      func_0x0c4c7af8(iVar3,3,uVar1);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 3);
  return;
}


