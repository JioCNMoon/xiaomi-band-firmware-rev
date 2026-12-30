// FUN_0c3e6510 @ 0xc3e6510  (thumb)

void FUN_0c3e6510(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  undefined4 *puVar4;
  int unaff_r6;
  int in_r12;
  
  for (; param_4 < (int)(param_3 & 0x3f); param_4 = param_4 + 1) {
    if (unaff_r5 == in_r12 * param_4 + *(int *)(param_2 + 0xc)) goto LAB_0c3e6526;
  }
LAB_0c3e6554:
  *(undefined4 *)(unaff_r4 + 4) = 0;
  return;
LAB_0c3e6526:
  while( true ) {
    iVar1 = *(int *)(unaff_r6 + 8);
    uVar3 = *(byte *)(iVar1 + 0x1a) & 0x3f;
    if ((int)(uVar3 - 1) <= param_4) break;
    puVar4 = (undefined4 *)(param_4 * 0xc + *(int *)(iVar1 + 0xc));
    param_4 = param_4 + 1;
    *puVar4 = puVar4[3];
    puVar4[1] = puVar4[4];
    puVar4[2] = puVar4[5];
  }
  *(byte *)(iVar1 + 0x1a) = *(byte *)(iVar1 + 0x1a) & 0xc0 | (char)uVar3 + 0x3fU & 0x3f;
  iVar1 = *(int *)(unaff_r6 + 8);
  uVar2 = FUN_0c1d998c(*(undefined4 *)(iVar1 + 0xc),(*(byte *)(iVar1 + 0x1a) & 0x3f) * 0xc);
  *(undefined4 *)(iVar1 + 0xc) = uVar2;
  goto LAB_0c3e6554;
}


