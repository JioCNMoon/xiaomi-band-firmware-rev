// FUN_0c2cf7d0 @ 0xc2cf7d0  (thumb)

void FUN_0c2cf7d0(void)

{
  int unaff_r4;
  int iVar1;
  int unaff_r5;
  undefined4 *puVar2;
  int unaff_r7;
  int unaff_r8;
  int iVar3;
  
  iVar1 = unaff_r4 * unaff_r5 + unaff_r8 + 8;
  puVar2 = puRam200a1e8c;
  for (iVar3 = 0; (puVar2 != (undefined4 *)0x0 && (iVar3 != 0x14)); iVar3 = iVar3 + 1) {
    FUN_0c2cef50(iVar1,puVar2 + 2);
    *(undefined4 *)(iVar1 + -8) = *puVar2;
    iVar1 = iVar1 + 0x38;
    puVar2 = *(undefined4 **)((int)puVar2 + iRam200a1e84);
  }
  *(undefined1 *)(unaff_r7 + 0x18) = 1;
  *(short *)(unaff_r7 + 0x10) = (short)unaff_r5 + (short)iVar3;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0x28;
  *(int *)(unaff_r7 + 0x14) = unaff_r8;
  iVar1 = FUN_0c44f53e();
  if (iVar1 < 0) {
    FUN_0c06b0e8(3,0x2c6de2c9,0x2c68b3f7,0x2c6e0fd4);
  }
  return;
}


