// FUN_0c216538 @ 0xc216538  (thumb)

void FUN_0c216538(void)

{
  int iVar1;
  undefined4 in_r3;
  int *unaff_r4;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0xc) = in_r3;
  FUN_0c46aa64();
  FUN_0c20ffb8();
  if (*unaff_r4 == 0) {
    FUN_0c06b0e8(3,0x2c697c42,0x2c697b8a,0x2c6996e6);
    return;
  }
  FUN_0c210abc();
  FUN_0c1bafe2(*(undefined4 *)(*unaff_r4 + 8),6,0xfffffffa,0xfffffffc);
  if (cRam200b9718 != '\0') {
    if (cRam200b9718 == '\x02') {
      iVar1 = FUN_0c0e10b8();
      iRam200b971c = (iRam200b971c - iRam200b9720) + iVar1;
      goto LAB_0c21656c;
    }
    if (cRam200b9718 != '\x01') goto LAB_0c21656c;
  }
  iRam200b971c = FUN_0c0e10b8();
LAB_0c21656c:
  cRam200b9718 = 1;
  iRam200b9720 = 0;
  *(byte *)(*(int *)(*unaff_r4 + 0x24) + 0x14) = *(byte *)(*(int *)(*unaff_r4 + 0x24) + 0x14) & 0xfe
  ;
  FUN_0c1d86bc();
  FUN_0c21083c();
  return;
}


