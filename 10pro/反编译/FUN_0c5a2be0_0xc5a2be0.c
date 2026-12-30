// FUN_0c5a2be0 @ 0xc5a2be0  (thumb)

void FUN_0c5a2be0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *unaff_r6;
  
  iVar3 = *unaff_r6;
  if (iVar3 == 0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x3c);
  if (2 < iVar2 - 0xcU) {
    return;
  }
  if (*(int *)(iVar3 + 0xc) == 0) {
    if (iVar2 - 0xcU == 2) {
LAB_0c5a2c10:
      iVar3 = *(int *)(iVar3 + 0x34);
      if (iVar3 == 0) {
        return;
      }
      uVar1 = FUN_0c125c38(0x2cbe5d28);
      func_0x0c4c9490(iVar3,uVar1);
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
        FUN_0c40a950(*(undefined4 *)(*unaff_r6 + 0xc),uVar1);
        iVar3 = *unaff_r6;
        goto LAB_0c5a2c10;
      }
      uVar1 = 0x2cbe5d18;
    }
    uVar1 = FUN_0c125c38(uVar1);
    FUN_0c40a950(*(undefined4 *)(*unaff_r6 + 0xc),uVar1);
    iVar3 = *unaff_r6;
  }
  iVar2 = 0;
  while( true ) {
    iVar3 = *(int *)(iVar3 + (iVar2 + 10) * 4);
    if (iVar3 != 0) {
      uVar1 = FUN_0c125c54(0x2cbddb0c,0x2cbddaf8,*(undefined4 *)(iVar3 + 0x18));
      func_0x0c4c7af8(iVar3,3,uVar1);
    }
    iVar2 = iVar2 + 1;
    if (iVar2 == 3) break;
    iVar3 = *unaff_r6;
  }
  return;
}


