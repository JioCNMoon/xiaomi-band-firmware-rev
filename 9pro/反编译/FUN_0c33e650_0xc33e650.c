// FUN_0c33e650 @ 0xc33e650  (thumb)

int FUN_0c33e650(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int *unaff_r9;
  undefined4 unaff_r10;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
  iVar2 = *unaff_r5;
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_r8;
  *(undefined4 *)(iVar2 + 8) = unaff_r10;
  puVar3 = (undefined4 *)*unaff_r5;
  *(undefined4 *)(unaff_r7 + 4) = 0;
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *puVar3 = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x18) = 0x200ad1b8;
  iVar2 = *unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x14) = unaff_r6;
  *(int *)(unaff_r7 + 0x1c) = iVar2;
  uStack00000008 = *(undefined4 *)(unaff_r7 + 0x1c);
  uStack00000004 = *(undefined4 *)(unaff_r7 + 0x18);
  uStack00000000 = *(undefined4 *)(unaff_r7 + 0x14);
  iVar2 = (**(code **)(*unaff_r9 + 8))
                    (*(undefined4 *)(unaff_r7 + 4),*(undefined4 *)(unaff_r7 + 8),
                     *(undefined4 *)(unaff_r7 + 0xc),*(undefined4 *)(unaff_r7 + 0x10));
  if (iVar2 != 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 != 0) {
      FUN_0c06b0e8(3,0x2c6fb366,iVar2);
    }
    FUN_0c070790(*unaff_r5);
    *unaff_r5 = 0;
  }
  return iVar2;
}


