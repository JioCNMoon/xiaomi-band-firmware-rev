// FUN_0c71b5c0 @ 0xc71b5c0  (thumb)

void FUN_0c71b5c0(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_19 [5];
  
  iVar5 = *(int *)(param_1 + 0x120);
  uVar2 = FUN_0c710f90(iVar5);
  uVar3 = FUN_0c714708(0x2cc24c84);
  if (1 < uVar3) {
    FUN_0c6427d0(0x2cc24c94,0x2cd9e838);
  }
  bVar1 = *(byte *)(param_1 + 0x11c);
  if (((bVar1 & 0xfb) == 0) && (iVar4 = FUN_0c710e70(iVar5), iVar4 == 5)) {
    *(byte *)(iVar5 + 0x20) = bVar1 & 0xfb;
    FUN_0c710edc(iVar5,4);
    auStack_19[0] = 6;
    FUN_0c710448(uVar2,0x12,3,auStack_19);
  }
  else {
    *(undefined1 *)(iVar5 + 0x20) = 3;
    FUN_0c710edc(iVar5,4);
  }
  FUN_0c710ea4(iVar5);
  if (*(int *)(param_1 + 0x118) != 0) {
    FUN_0c5f9cf0();
    *(undefined4 *)(param_1 + 0x118) = 0;
  }
  return;
}


