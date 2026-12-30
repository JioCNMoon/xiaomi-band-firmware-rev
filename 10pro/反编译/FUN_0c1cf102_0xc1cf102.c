// FUN_0c1cf102 @ 0xc1cf102  (thumb)

void FUN_0c1cf102(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  undefined1 *puVar1;
  int unaff_r4;
  undefined1 *unaff_r5;
  int unaff_r6;
  int unaff_r9;
  int unaff_r10;
  char in_NG;
  char in_OV;
  undefined8 uVar2;
  
  while( true ) {
    if (in_NG == in_OV) {
      param_2 = (uint)*(byte *)(unaff_r10 + unaff_r4);
    }
    puVar1 = unaff_r5;
    if (0x39 < param_4) break;
    if ((int)param_2 < 0x80) {
      puVar1 = unaff_r5 + 1;
      *unaff_r5 = (char)param_2;
      if ((int)(*(uint *)(unaff_r6 + 4) & 0x7fffffff) <= unaff_r4 + 1) break;
    }
    else {
      uVar2 = FUN_0c21a368(unaff_r5);
      param_2 = (uint)((ulonglong)uVar2 >> 0x20);
      puVar1 = unaff_r5 + (int)uVar2;
      if ((int)(*(uint *)(unaff_r6 + 4) & 0x7fffffff) <= unaff_r4 + 1) break;
    }
    unaff_r4 = unaff_r4 + 1;
    in_NG = *(char *)(unaff_r6 + 7) < '\0';
    in_OV = '\0';
    param_4 = (int)puVar1 - unaff_r9;
    unaff_r5 = puVar1;
    if ((bool)in_NG) {
      param_2 = (uint)*(ushort *)(unaff_r10 + unaff_r4 * 2);
    }
  }
  *puVar1 = 0;
  FUN_0c1ce8e8();
  return;
}


