// FUN_0c1c3106 @ 0xc1c3106  (thumb)

undefined4 FUN_0c1c3106(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int unaff_r4;
  uint unaff_r5;
  undefined4 *puVar3;
  
  *(undefined4 *)(unaff_r4 + 0xc) = param_1;
  uVar2 = (uint)(param_3 << 0x17) >> 0x1a;
  while( true ) {
    uVar2 = uVar2 - 1;
    if (uVar2 == 0) break;
    puVar3 = (undefined4 *)(*(int *)(unaff_r4 + 0xc) + uVar2 * 8);
    *puVar3 = puVar3[-2];
    puVar3[1] = puVar3[-1];
  }
  FUN_0c066740(*(int *)(unaff_r4 + 0xc),8);
  puVar3 = *(undefined4 **)(unaff_r4 + 0xc);
  uVar1 = FUN_0c071170(8);
  *puVar3 = uVar1;
  FUN_0c1d920c(**(undefined4 **)(unaff_r4 + 0xc));
  *(byte *)(*(int *)(unaff_r4 + 0xc) + 7) = *(byte *)(*(int *)(unaff_r4 + 0xc) + 7) | 2;
  *(uint *)(*(int *)(unaff_r4 + 0xc) + 4) =
       *(uint *)(*(int *)(unaff_r4 + 0xc) + 4) & 0xff000000 | unaff_r5 & 0xffffff;
  return *(undefined4 *)(unaff_r4 + 0xc);
}


