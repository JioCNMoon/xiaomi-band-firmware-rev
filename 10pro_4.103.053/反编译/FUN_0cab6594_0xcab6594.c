// FUN_0cab6594 @ 0xcab6594  (thumb)

void FUN_0cab6594(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_19 [5];
  
  iVar5 = *(int *)(param_1 + 0x120);
  uVar2 = FUN_0caab7bc(iVar5);
  uVar3 = FUN_0caaf2b4(0x2cd0a010);
  if (1 < uVar3) {
    FUN_0c1e805c(0x2cd0a020,0x2ce46c88);
  }
  bVar1 = *(byte *)(param_1 + 0x11c);
  if (((bVar1 & 0xfb) == 0) && (iVar4 = FUN_0caab688(iVar5), iVar4 == 5)) {
    *(byte *)(iVar5 + 0x20) = bVar1 & 0xfb;
    FUN_0caab6f4(iVar5,4);
    auStack_19[0] = 6;
    FUN_0caaac50(uVar2,0x12,3,auStack_19);
  }
  else {
    *(undefined1 *)(iVar5 + 0x20) = 3;
    FUN_0caab6f4(iVar5,4);
  }
  FUN_0caab6bc(iVar5);
  if (*(int *)(param_1 + 0x118) != 0) {
    FUN_0c914ef4();
    *(undefined4 *)(param_1 + 0x118) = 0;
  }
  return;
}


