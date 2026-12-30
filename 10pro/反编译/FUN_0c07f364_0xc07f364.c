// FUN_0c07f364 @ 0xc07f364  (thumb)

undefined4 FUN_0c07f364(void)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar1;
  int iVar2;
  
  if (unaff_r8 != 0) {
    iVar1 = 0;
    iVar2 = unaff_r6;
    do {
      FUN_0c0ada30(iVar2,unaff_r6);
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + unaff_r5;
      unaff_r6 = unaff_r6 + (uint)*(ushort *)(unaff_r4 + 8);
    } while (unaff_r8 != iVar1);
  }
  iVar2 = *(int *)(unaff_r4 + 0x18);
  *(short *)(unaff_r4 + 8) = (short)unaff_r5;
  if (*(int *)(iVar2 + 0x10) != 0) {
    FUN_0c0a7770(unaff_r7 + 8,0,0,*(ushort *)(unaff_r4 + 4) - 1);
    (**(code **)(iVar2 + 0x10))();
  }
  return 1;
}


