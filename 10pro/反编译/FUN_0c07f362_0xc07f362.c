// FUN_0c07f362 @ 0xc07f362  (thumb)

undefined4 FUN_0c07f362(void)

{
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar1;
  int iVar2;
  
  in_r3 = unaff_r6 + in_r3;
  if (unaff_r8 != 0) {
    iVar1 = 0;
    iVar2 = in_r3;
    do {
      FUN_0c0ada30(iVar2,in_r3);
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + unaff_r5;
      in_r3 = in_r3 + (uint)*(ushort *)(unaff_r4 + 8);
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


