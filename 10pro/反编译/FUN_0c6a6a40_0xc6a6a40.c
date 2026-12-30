// FUN_0c6a6a40 @ 0xc6a6a40  (thumb)

undefined4 FUN_0c6a6a40(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  float *pfVar2;
  undefined4 *puVar3;
  uint uVar4;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  float in_s14;
  
  while( true ) {
    pfVar2 = (float *)(param_3 + param_4 * 4);
    param_4 = param_4 + 1;
    *pfVar2 = *pfVar2 * in_s14;
    if (unaff_r5 < (param_4 & 0xff)) break;
    param_3 = *(int *)(unaff_r4 + 8);
  }
  if (unaff_r5 == unaff_r6) {
    *(undefined4 *)(unaff_r4 + 0x10) = **(undefined4 **)(unaff_r4 + 8);
    uVar4 = 0;
    do {
      pfVar2 = (float *)(*(int *)(unaff_r4 + 8) + uVar4 * 4);
      iVar1 = uVar4 * 4;
      uVar4 = uVar4 + 1;
      *pfVar2 = *pfVar2 + -*(float *)(unaff_r4 + 0x10) * *(float *)(*(int *)(unaff_r4 + 4) + iVar1);
    } while ((uVar4 & 0xff) <= unaff_r5);
    for (uVar4 = 0; (uVar4 & 0xff) < unaff_r5; uVar4 = uVar4 + 1) {
      puVar3 = (undefined4 *)(*(int *)(unaff_r4 + 8) + uVar4 * 4);
      *puVar3 = puVar3[1];
    }
    *(char *)(unaff_r4 + 1) = *(char *)(unaff_r4 + 1) + -1;
  }
  return 0;
}


