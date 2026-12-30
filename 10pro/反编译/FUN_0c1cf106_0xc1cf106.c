// FUN_0c1cf106 @ 0xc1cf106  (thumb)

void FUN_0c1cf106(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int unaff_r4;
  undefined1 *unaff_r5;
  int unaff_r6;
  int unaff_r9;
  int unaff_r10;
  
  while (puVar2 = unaff_r5, param_4 < 0x3a) {
    if ((int)param_2 < 0x80) {
      puVar2 = unaff_r5 + 1;
      *unaff_r5 = (char)param_2;
      if ((int)(*(uint *)(unaff_r6 + 4) & 0x7fffffff) <= unaff_r4 + 1) break;
    }
    else {
      iVar1 = FUN_0c21a368(unaff_r5);
      puVar2 = unaff_r5 + iVar1;
      if ((int)(*(uint *)(unaff_r6 + 4) & 0x7fffffff) <= unaff_r4 + 1) break;
    }
    unaff_r4 = unaff_r4 + 1;
    param_4 = (int)puVar2 - unaff_r9;
    unaff_r5 = puVar2;
    if (*(char *)(unaff_r6 + 7) < '\0') {
      param_2 = (uint)*(ushort *)(unaff_r10 + unaff_r4 * 2);
    }
    else {
      param_2 = (uint)*(byte *)(unaff_r10 + unaff_r4);
    }
  }
  *puVar2 = 0;
  FUN_0c1ce8e8();
  return;
}


