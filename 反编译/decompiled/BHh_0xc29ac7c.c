/* BHh @ 0xc29ac7c */

void BHh(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  int iVar5;
  int iVar6;
  int unaff_r6;
  int unaff_r7;
  int iVar7;
  int unaff_r8;
  int iVar8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  int in_r12;
  
  do {
    iVar2 = param_2 >> 1;
    iVar8 = unaff_r9 >> 1;
    iVar4 = param_4 >> 2;
    iVar5 = unaff_r5 >> 2;
    *(int *)(unaff_r4 + 0x30) = unaff_r10;
    *(int *)(unaff_r4 + 0x34) = unaff_r11;
    *(int *)(unaff_r4 + 0x28) = iVar2;
    *(int *)(unaff_r4 + 0x2c) = iVar8;
    *(int *)(unaff_r4 + 0x10) = in_r12 >> 2;
    *(int *)(unaff_r4 + 0x20) = iVar4;
    *(int *)(unaff_r4 + 0x18) = unaff_r8 >> 3;
    *(int *)(unaff_r4 + 0x14) = param_3 >> 2;
    *(int *)(unaff_r4 + 0x24) = iVar5;
    *(int *)(unaff_r4 + 0x1c) = unaff_r6 >> 3;
    unaff_r4 = unaff_r4 + 0x18;
    iVar1 = unaff_r6 >> 3;
    iVar3 = unaff_r8 >> 3;
    while( true ) {
      iVar7 = iVar3;
      iVar6 = iVar1;
      iVar1 = iVar4 * -3 + iVar7 * 2 + unaff_r10;
      *(int *)(unaff_r7 + 0x14) = iVar5 * -3 + iVar6 * 2 + unaff_r11;
      if (iVar1 < 0) {
        iVar1 = -iVar1;
      }
      *(int *)(unaff_r7 + 0x10) = *(int *)(unaff_r7 + 0xc) + iVar2 * -3 + iVar7;
      param_2 = iVar2 + unaff_r10;
      if (0x80 < iVar1) break;
      iVar1 = *(int *)(unaff_r7 + 0x14);
      if (iVar1 < 0) {
        iVar1 = -iVar1;
      }
      iVar3 = iVar8 * -3 + iVar6 + *(int *)(unaff_r7 + 8);
      if (0x80 < iVar1) break;
      iVar1 = *(int *)(unaff_r7 + 0x10);
      if (iVar1 < 0) {
        iVar1 = -iVar1;
      }
      if (0x80 < iVar1) break;
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      if (0x80 < iVar3) break;
      func_0x0c29a88c(*(undefined4 *)(unaff_r7 + 4),iVar7,iVar6);
      if (unaff_r4 == unaff_r7 + 0x18) {
        return;
      }
      iVar4 = *(int *)(unaff_r4 + -0x10);
      iVar5 = *(int *)(unaff_r4 + -0xc);
      iVar2 = *(int *)(unaff_r4 + -8);
      iVar8 = *(int *)(unaff_r4 + -4);
      iVar3 = *(int *)(unaff_r4 + -0x18);
      iVar1 = *(int *)(unaff_r4 + -0x14);
      *(int *)(unaff_r7 + 8) = iVar6 << 1;
      unaff_r4 = unaff_r4 + -0x18;
      *(int *)(unaff_r7 + 0xc) = iVar7 << 1;
      unaff_r10 = iVar7;
      unaff_r11 = iVar6;
    }
    unaff_r9 = iVar8 + unaff_r11;
    param_4 = iVar4 + iVar2 + param_2;
    unaff_r5 = iVar5 + iVar8 + unaff_r9;
    in_r12 = iVar4 + iVar2 + iVar7 + iVar4;
    param_3 = iVar5 + iVar8 + iVar6 + iVar5;
    *(int *)(unaff_r4 + 0xc) = iVar6 + iVar5 >> 1;
    unaff_r8 = param_4 + in_r12;
    unaff_r6 = unaff_r5 + param_3;
    *(int *)(unaff_r4 + 8) = iVar7 + iVar4 >> 1;
  } while( true );
}

