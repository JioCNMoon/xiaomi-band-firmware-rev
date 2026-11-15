// draw_alipay_page @ 0xc16a4e0  (thumb)

void draw_alipay_page(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint in_r3;
  int *unaff_r4;
  int unaff_r6;
  
  while( true ) {
    if ((uint)unaff_r4[1] <= in_r3) break;
    uVar2 = *(int *)(*unaff_r4 + in_r3 * 8) * 0xc5b & unaff_r4[4] - 1U;
    *(undefined4 *)(*unaff_r4 + in_r3 * 8 + 4) = *(undefined4 *)(unaff_r4[3] + uVar2 * 4);
    *(uint *)(unaff_r4[3] + uVar2 * 4) = in_r3;
    in_r3 = in_r3 + 1;
  }
  iVar1 = *unaff_r4;
  iVar3 = unaff_r4[1];
  unaff_r4[1] = iVar3 + 1;
  iVar4 = unaff_r4[4];
  *(int *)(iVar1 + iVar3 * 8) = unaff_r6;
  uVar2 = iVar4 - 1U & unaff_r6 * 0xc5b;
  *(undefined4 *)(iVar1 + iVar3 * 8 + 4) = *(undefined4 *)(unaff_r4[3] + uVar2 * 4);
  *(int *)(unaff_r4[3] + uVar2 * 4) = unaff_r4[1] + -1;
  return;
}


