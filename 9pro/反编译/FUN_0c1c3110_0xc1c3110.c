// FUN_0c1c3110 @ 0xc1c3110  (thumb)

undefined4 FUN_0c1c3110(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int unaff_r4;
  uint unaff_r5;
  undefined4 *puVar2;
  char in_ZR;
  
  while (in_ZR == '\0') {
    puVar2 = (undefined4 *)(param_1 + param_3 * 8);
    *puVar2 = puVar2[-2];
    puVar2[1] = puVar2[-1];
    param_3 = param_3 + -1;
    param_1 = *(int *)(unaff_r4 + 0xc);
    in_ZR = param_3 == 0;
  }
  FUN_0c066740(param_1,8);
  puVar2 = *(undefined4 **)(unaff_r4 + 0xc);
  uVar1 = FUN_0c071170(8);
  *puVar2 = uVar1;
  FUN_0c1d920c(**(undefined4 **)(unaff_r4 + 0xc));
  *(byte *)(*(int *)(unaff_r4 + 0xc) + 7) = *(byte *)(*(int *)(unaff_r4 + 0xc) + 7) | 2;
  *(uint *)(*(int *)(unaff_r4 + 0xc) + 4) =
       *(uint *)(*(int *)(unaff_r4 + 0xc) + 4) & 0xff000000 | unaff_r5 & 0xffffff;
  return *(undefined4 *)(unaff_r4 + 0xc);
}


