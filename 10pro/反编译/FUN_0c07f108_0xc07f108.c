// FUN_0c07f108 @ 0xc07f108  (thumb)

void FUN_0c07f108(void)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  
  uVar1 = *(ushort *)(unaff_r10 + 8);
  uVar2 = *(ushort *)(unaff_r7[1] + 8);
  iVar3 = FUN_0c0a9518();
  iVar4 = *unaff_r7;
  if (unaff_r9 <= unaff_r8) {
    *unaff_r7 = (int)unaff_r6;
    do {
      unaff_r9 = unaff_r9 + 1;
      FUN_0c0ada18(unaff_r5,unaff_r4,iVar3 * iVar4 + 7 >> 3);
      unaff_r5 = unaff_r5 + (uint)uVar2;
      unaff_r4 = unaff_r4 + (uint)uVar1;
    } while (unaff_r9 <= unaff_r8);
    unaff_r6 = (int *)*unaff_r7;
  }
  iVar3 = *(int *)(unaff_r7[1] + 0x18);
  pcVar5 = *(code **)(iVar3 + 0x10);
  if (pcVar5 != (code *)0x0) {
    if (unaff_r6 == (int *)0x0) {
      FUN_0c0a7770(unaff_r7 + 2,0,0,*(ushort *)(unaff_r7[1] + 4) - 1);
      unaff_r6 = unaff_r7 + 2;
      pcVar5 = *(code **)(iVar3 + 0x10);
    }
    (*pcVar5)(unaff_r7[1],unaff_r6);
  }
  return;
}


