// FUN_0c7ca0e4 @ 0xc7ca0e4  (thumb)

void FUN_0c7ca0e4(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_84 [44];
  undefined1 auStack_58 [64];
  
  iVar1 = FUN_0c7cc768();
  if ((iVar1 == 0) || (*(int *)(iVar1 + 4) == 0)) {
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc9a444,0x2cde62b8);
    return;
  }
  func_0x0c596e18(auStack_84,0,0x2c);
  func_0x0c596e18(auStack_58,0,0x40);
  FUN_0c7c9ff8(auStack_84,auStack_58,*(undefined1 *)(iVar1 + 0xe9),param_2);
  iVar3 = *(int *)(iVar1 + 4) + (uint)*(byte *)(iVar1 + 0xe9) * 0x14;
  iVar5 = *(int *)(iVar3 + 0x14);
  iVar3 = *(int *)(iVar3 + 0x18);
  if (param_1 == 1) {
    if (iVar3 == 0) {
      FUN_0ca4ef40(3,0,0x2cc9ede4,0x2cc9a444,0x2cde62b8);
      return;
    }
  }
  else if (iVar5 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9edfc,0x2cc9a444,0x2cde62b8);
    return;
  }
  if (*(int *)(iVar1 + 8) != 0) {
    FUN_0c87eda8();
    FUN_0c87eb40(*(undefined4 *)(iVar1 + 8),auStack_84,0);
    FUN_0c87eca4(*(undefined4 *)(iVar1 + 8));
  }
  if (*(int *)(iVar1 + 0xd0) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(iVar1 + 0xd0) = 0;
  }
  iVar2 = FUN_0c7cd5b0(*(undefined1 *)(iVar1 + 0xe8));
  if (param_1 == 1) {
    if (iVar2 == 0) {
      FUN_0c793d9c(0x2cc9ee40,0,iVar3,0);
    }
    else {
      FUN_0c793d9c(0x2cc9ee1c,0,iVar3);
    }
    FUN_0ca4ef40(6,0,0x2cc9ee64,0x2cc9a444,0x2cde62b8,iVar3);
    iVar3 = *(int *)(iVar1 + 4) + (uint)*(byte *)(iVar1 + 0xe9) * 0x14;
    if (*(char *)(iVar3 + 0x1c) == '\0') {
      return;
    }
    uVar4 = 1;
    iVar3 = (uint)*(ushort *)(iVar3 + 0xe) * 1000;
  }
  else {
    if (iVar2 == 0) {
      FUN_0c793d9c(0x2cc9ee40,0,iVar5,0);
    }
    else {
      FUN_0c793d9c(0x2cc9ee1c,0,iVar5);
    }
    FUN_0ca4ef40(6,0,0x2cc9ee84,0x2cc9a444,0x2cde62b8,iVar5);
    uVar4 = 0;
    iVar3 = 0x1964;
  }
  *(undefined4 *)(iVar1 + 0xf8) = uVar4;
  uVar4 = func_0x0c596ed8(&UNK_0c7cb895,iVar3,param_1);
  *(undefined4 *)(iVar1 + 0xd0) = uVar4;
  return;
}


