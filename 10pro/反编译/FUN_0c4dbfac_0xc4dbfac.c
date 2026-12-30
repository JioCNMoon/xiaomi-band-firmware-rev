// FUN_0c4dbfac @ 0xc4dbfac  (thumb)

void FUN_0c4dbfac(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r9;
  char in_CY;
  
  while ((in_CY == '\0' && (unaff_r4 < unaff_r6))) {
    *(uint *)(*(int *)(unaff_r9 + 10) + param_3 * 0xc + 4) =
         (uint)*(ushort *)(unaff_r5 + param_3 * 0x1c + 0x14);
    FUN_0c4da5d0();
    param_3 = unaff_r4 + 1 & 0xffff;
    in_CY = *(uint *)(unaff_r9 + 6) <= param_3;
    unaff_r4 = param_3;
  }
  return;
}


