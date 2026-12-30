// FUN_0c16a51c @ 0xc16a51c  (thumb)

void FUN_0c16a51c(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *unaff_r4;
  int unaff_r6;
  
  for (; param_4 < (uint)unaff_r4[4]; param_4 = param_4 + 1) {
    *(undefined4 *)(unaff_r4[3] + param_4 * 4) = param_2;
  }
  uVar5 = 0;
  while( true ) {
    if ((uint)unaff_r4[1] <= uVar5) break;
    uVar2 = *(int *)(*unaff_r4 + uVar5 * 8) * 0xc5b & unaff_r4[4] - 1U;
    *(undefined4 *)(*unaff_r4 + uVar5 * 8 + 4) = *(undefined4 *)(unaff_r4[3] + uVar2 * 4);
    *(uint *)(unaff_r4[3] + uVar2 * 4) = uVar5;
    uVar5 = uVar5 + 1;
  }
  iVar1 = *unaff_r4;
  iVar3 = unaff_r4[1];
  unaff_r4[1] = iVar3 + 1;
  iVar4 = unaff_r4[4];
  *(int *)(iVar1 + iVar3 * 8) = unaff_r6;
  uVar5 = iVar4 - 1U & unaff_r6 * 0xc5b;
  *(undefined4 *)(iVar1 + iVar3 * 8 + 4) = *(undefined4 *)(unaff_r4[3] + uVar5 * 4);
  *(int *)(unaff_r4[3] + uVar5 * 4) = unaff_r4[1] + -1;
  return;
}


