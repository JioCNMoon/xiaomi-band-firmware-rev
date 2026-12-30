// FUN_0c336960 @ 0xc336960  (thumb)

void FUN_0c336960(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 in_r3;
  int iVar3;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  
  *(undefined2 *)(unaff_r10 + 0xc) = in_r3;
  iVar1 = FUN_0c331bb0();
  iVar3 = iVar1 + 4 + (uint)*(ushort *)(iVar1 + 2);
  *(byte *)(iVar3 + 5) = (byte)(unaff_r6 << 2) | 3;
  *(undefined1 *)(iVar3 + 6) = *(undefined1 *)(unaff_r10 + 4);
  *(byte *)(iVar3 + 7) =
       *(char *)(unaff_r10 + 7) << 3 | *(char *)(unaff_r10 + 6) << 2 | *(byte *)(unaff_r10 + 5) |
       *(char *)(unaff_r10 + 8) << 4;
  *(byte *)(iVar3 + 8) = *(byte *)(unaff_r10 + 9) & 0x3f;
  *(undefined1 *)(iVar3 + 9) = *(undefined1 *)(unaff_r10 + 10);
  *(undefined1 *)(iVar3 + 10) = *(undefined1 *)(unaff_r10 + 0xb);
  *(char *)(iVar3 + 0xb) = (char)*(undefined2 *)(unaff_r10 + 0xc);
  *(char *)(iVar3 + 0xc) = (char)((ushort)*(undefined2 *)(unaff_r10 + 0xc) >> 8);
  FUN_0c31a1a8(iVar1,*(undefined2 *)(unaff_r4 + 0x10));
  if (*(int *)(unaff_r7 + 0x14) == 0) {
    uVar2 = 0xc;
  }
  else {
    uVar2 = 0xb;
  }
  FUN_0c331300(*unaff_r5,uVar2);
  if (unaff_r8 != 0) {
    FUN_0c331f98();
  }
  FUN_0c070790();
  return;
}


