// FUN_0c0c4c68 @ 0xc0c4c68  (thumb)

void FUN_0c0c4c68(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 auStack_40 [7];
  
  FUN_0c0bb6f0(*(undefined4 *)(param_1 + 0x34));
  iVar1 = (*pcRam2cce5c68)();
  if (iVar1 != 0) {
    iVar6 = *(int *)(param_1 + 0x40);
    if (iVar6 == 0) {
      auStack_40[0] = func_0x0c0c7f18(param_1,0,0x5a);
      iVar6 = FUN_0c09d018(auStack_40[0],auStack_40,0x2022,0);
      if (iVar6 == 0) {
        iVar6 = 0x2cb48214;
      }
      else {
        iVar6 = 0x2cb3a33c;
      }
    }
    iVar2 = FUN_0c0ada48(iVar6);
    iVar3 = FUN_0c0adaa8(iVar2 * iVar1 + 1);
    iVar5 = 0;
    iVar4 = iVar3;
    do {
      iVar5 = iVar5 + 1;
      FUN_0c0ada18(iVar4,iVar6,iVar2);
      iVar4 = iVar4 + iVar2;
    } while (iVar1 != iVar5);
    *(undefined1 *)(iVar3 + iVar2 * iVar1) = 0;
    FUN_0c0bc478(*(undefined4 *)(param_1 + 0x34),iVar3);
    FUN_0c0adae4(iVar3);
    FUN_0c0c4a2c(param_1);
  }
  return;
}


