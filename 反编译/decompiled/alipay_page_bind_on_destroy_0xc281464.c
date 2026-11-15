/* alipay_page_bind_on_destroy @ 0xc281464 */

int alipay_page_bind_on_destroy(undefined4 *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *unaff_r4;
  uint uVar4;
  int iVar5;
  int *unaff_r6;
  int unaff_r7;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  uVar4 = param_2[2];
  iVar1 = *(int *)(param_3 + 8);
  if ((int)uVar4 < 0) {
    iVar8 = -1;
  }
  else {
    iVar8 = 1;
  }
  if (iVar1 < 0) {
    iVar7 = -1;
  }
  else {
    iVar7 = 1;
  }
  if (param_2[3] == 0) {
    iVar1 = unaff_r4[1];
    iVar5 = unaff_r4[2];
    iVar6 = unaff_r4[3];
    *unaff_r6 = *unaff_r4;
    unaff_r6[1] = iVar1;
    unaff_r6[2] = iVar5;
    unaff_r6[3] = iVar6;
    iVar1 = unaff_r4[5];
    unaff_r6[4] = unaff_r4[4];
    unaff_r6[5] = iVar1;
    if (iVar8 != iVar7) {
      unaff_r6[2] = -uVar4;
    }
    return 0;
  }
  iVar6 = (uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f);
  iVar5 = unaff_r6[3];
  iVar9 = *param_2 * iVar6;
  if (iVar5 == 0) {
    iVar5 = func_0x0c280e28(*param_1,iVar9,unaff_r7 + 4);
  }
  else {
    if (iVar1 < 0) {
      iVar1 = -iVar1;
    }
    if (iVar9 - *unaff_r6 * iVar1 == 0) goto code_r0x0c2814ac;
    iVar5 = func_0x0c2812a8(*param_1,1,*unaff_r6 * iVar1,iVar9);
  }
  iVar1 = *(int *)(unaff_r7 + 4);
  unaff_r6[3] = iVar5;
  if (iVar1 != 0) {
    return iVar1;
  }
code_r0x0c2814ac:
  iVar1 = unaff_r4[1];
  iVar2 = unaff_r4[2];
  iVar3 = unaff_r4[3];
  *unaff_r6 = *unaff_r4;
  unaff_r6[1] = iVar1;
  unaff_r6[2] = iVar2;
  unaff_r6[3] = iVar3;
  iVar1 = unaff_r4[5];
  unaff_r6[4] = unaff_r4[4];
  unaff_r6[5] = iVar1;
  unaff_r6[3] = iVar5;
  if (iVar8 == iVar7) {
    func_0x0c4c8e04(iVar5,unaff_r4[3],iVar9);
    iVar1 = *(int *)(unaff_r7 + 4);
  }
  else {
    iVar1 = *unaff_r6;
    iVar8 = unaff_r4[3];
    iVar7 = iVar1 + -1;
    iVar5 = iVar6 * iVar7 + iVar5;
    if (iVar1 != 0) {
      while( true ) {
        iVar5 = func_0x0c4c8e04(iVar5,iVar8,iVar6);
        iVar8 = iVar8 + iVar6;
        iVar5 = iVar5 - iVar6;
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
      }
      iVar1 = *(int *)(unaff_r7 + 4);
    }
  }
  return iVar1;
}

