// FUN_0c8fbec4 @ 0xc8fbec4  (thumb)

void FUN_0c8fbec4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *unaff_r4;
  int unaff_r5;
  int iVar6;
  int *unaff_r7;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  
  unaff_r7[7] = param_4 - param_3;
  if (0 < unaff_r7[3]) {
    uVar5 = 0;
    iVar13 = 0;
    unaff_r7[4] = 0;
    do {
      iVar7 = *(int *)(unaff_r5 + 0x268);
      uVar2 = uVar5 + 1;
      iVar6 = *(int *)(iVar7 + uVar5 * 4);
      iVar1 = *(int *)(iVar6 + 0xc0) + *(int *)(iVar6 + 0x7c) + *(int *)(iVar6 + 0x80);
      iVar3 = unaff_r7[2];
      uVar12 = iVar3 + uVar5;
      if (iVar3 < 2) {
        if (iVar3 == 1) goto LAB_0c8fbf34;
      }
      else {
        piVar8 = (int *)(iVar7 + uVar5 * 4);
        uVar5 = uVar2;
        do {
          uVar4 = uVar5 + 1;
          if ((uint)(*(int *)(unaff_r5 + 0x26c) - iVar7 >> 2) <= uVar5) break;
          piVar8 = piVar8 + 1;
          iVar3 = *piVar8;
          iVar3 = *(int *)(iVar3 + 0xc0) + *(int *)(iVar3 + 0x7c) + *(int *)(iVar3 + 0x80);
          if (iVar1 < iVar3) {
            iVar1 = iVar3;
          }
          uVar5 = uVar4;
        } while ((int)uVar4 < (int)uVar12);
LAB_0c8fbf34:
        iVar11 = *unaff_r7;
        iVar10 = unaff_r7[1];
        iVar7 = 0;
        iVar3 = *unaff_r4;
        while( true ) {
          iVar9 = uVar2 * 0x10 + -0x10;
          *(int *)(iVar3 + iVar9) = *(int *)(iVar6 + 0x74) + iVar7;
          iVar9 = iVar9 + iVar3;
          *(int *)(iVar9 + 4) = *(int *)(iVar6 + 0x7c) + iVar13;
          iVar3 = *(int *)(iVar6 + 0xbc);
          if (iVar3 == 0) {
            iVar3 = unaff_r7[7];
          }
          *(int *)(iVar9 + 8) = iVar3;
          if (iVar11 == iVar1) {
            iVar3 = unaff_r7[5];
          }
          else {
            iVar3 = (iVar1 - *(int *)(iVar6 + 0x7c)) - *(int *)(iVar6 + 0x80);
          }
          *(int *)(iVar9 + 0xc) = iVar3;
          iVar3 = *unaff_r4;
          iVar7 = iVar7 + iVar10;
          uVar5 = uVar2;
          if (((uint)(unaff_r4[1] - iVar3 >> 4) <= uVar2) || (uVar2 == uVar12)) break;
          iVar6 = *(int *)(*(int *)(unaff_r5 + 0x268) + uVar2 * 4);
          uVar2 = uVar2 + 1;
        }
      }
      iVar3 = unaff_r7[4];
      unaff_r7[4] = iVar3 + 1;
      iVar13 = iVar13 + iVar1;
    } while (unaff_r7[3] != iVar3 + 1);
  }
  return;
}


