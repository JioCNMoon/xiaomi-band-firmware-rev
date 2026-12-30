// FUN_0c66c078 @ 0xc66c078  (thumb)

void FUN_0c66c078(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  param_1 = param_1 + *(ushort *)(param_1 + 4) + 8;
  uVar1 = *(undefined1 *)(param_1 + 2);
  uVar3 = *(byte *)(param_1 + 1) & 0x3f;
  iVar4 = param_1 + 3;
  switch(uVar3) {
  case 3:
    FUN_0c66da70(iVar4);
    return;
  case 5:
    iVar2 = FUN_0c663714(5,iVar4,2);
    if (iVar2 != 0) {
      FUN_0c66dc10(iVar4,uVar1);
      return;
    }
    break;
  case 6:
    iVar4 = FUN_0c663714(6,iVar4,2);
    if (iVar4 != 0) {
      FUN_0c66de84(0,*(undefined1 *)(param_1 + 3),1);
      return;
    }
    break;
  case 7:
    FUN_0c66d828(*(undefined1 *)(param_1 + 3));
    return;
  case 8:
    FUN_0c66e4d4(iVar4,uVar1);
    return;
  case 9:
    FUN_0c66df08(iVar4,uVar1);
    return;
  case 10:
    FUN_0c66df4c(iVar4,uVar1,param_3,uVar3 - 3,param_4);
    return;
  case 0x21:
    FUN_0c66d858(0x21);
    break;
  case 0x23:
    FUN_0c66d858(0x23);
    return;
  }
  return;
}


