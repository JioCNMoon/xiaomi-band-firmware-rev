// FUN_0c0cb7e6 @ 0xc0cb7e6  (thumb)

void FUN_0c0cb7e6(int param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iStack_1a8;
  int iStack_1a4;
  int iStack_1a0;
  int iStack_19c;
  int iStack_198;
  int iStack_194;
  undefined4 uStack_190;
  int iStack_18c;
  
  iStack_1a0 = *param_3 << 2;
  iStack_198 = *param_2 << 2;
  uStack_190 = *(undefined4 *)(param_1 + 0x90);
  iVar2 = *(int *)(param_1 + 0x78);
  iStack_1a4 = param_4[1] << 2;
  iStack_1a8 = *param_4 << 2;
  iStack_19c = param_3[1] << 2;
  iStack_194 = param_2[1] << 2;
  iStack_18c = *(int *)(param_1 + 0x94);
  iVar3 = (param_3[1] << 2) >> 8;
  iVar7 = (param_2[1] << 2) >> 8;
  iVar1 = *(int *)(param_1 + 0x94) >> 8;
  if (((((iVar2 <= iStack_1a4 >> 8) && (iVar2 <= iVar3)) && (iVar2 <= iVar7)) && (iVar2 <= iVar1))
     || (((iVar2 = *(int *)(param_1 + 0x74), piVar6 = &iStack_1a8, iStack_1a4 >> 8 < iVar2 &&
          (piVar6 = &iStack_1a8, iVar3 < iVar2)) &&
         ((piVar6 = &iStack_1a8, iVar7 < iVar2 && (piVar6 = &iStack_1a8, iVar1 < iVar2)))))) {
    *(int *)(param_1 + 0x90) = *param_4 << 2;
    *(int *)(param_1 + 0x94) = iStack_1a4;
    return;
  }
  do {
    while( true ) {
      iVar8 = piVar6[4];
      iVar2 = piVar6[5];
      iVar10 = piVar6[2];
      iVar3 = *piVar6;
      iVar1 = piVar6[6];
      iVar7 = iVar10 * -3 + iVar3 * 2 + iVar1;
      if (iVar7 < 0) {
        iVar7 = -iVar7;
      }
      iVar4 = piVar6[1];
      iVar9 = piVar6[3];
      iVar5 = piVar6[7];
      if (iVar7 < 0x81) break;
LAB_0c0cb8e6:
      piVar6[0xc] = iVar1;
      iVar7 = iVar1 + iVar8 + iVar10 + iVar8;
      piVar6[10] = iVar1 + iVar8 >> 1;
      piVar6[8] = iVar7 >> 2;
      iVar1 = iVar3 + iVar10 + iVar10 + iVar8;
      piVar6[0xd] = iVar5;
      piVar6[6] = iVar7 + iVar1 >> 3;
      iVar8 = iVar5 + iVar2 + iVar9 + iVar2;
      piVar6[0xb] = iVar5 + iVar2 >> 1;
      piVar6[9] = iVar8 >> 2;
      iVar7 = iVar4 + iVar9 + iVar9 + iVar2;
      piVar6[2] = iVar3 + iVar10 >> 1;
      piVar6[4] = iVar1 >> 2;
      piVar6[3] = iVar4 + iVar9 >> 1;
      piVar6[5] = iVar7 >> 2;
      piVar6[7] = iVar8 + iVar7 >> 3;
      piVar6 = piVar6 + 6;
    }
    iVar7 = iVar9 * -3 + iVar4 * 2 + iVar5;
    if (iVar7 < 0) {
      iVar7 = -iVar7;
    }
    if (0x80 < iVar7) goto LAB_0c0cb8e6;
    iVar7 = iVar8 * -3 + iVar3 + iVar1 * 2;
    if (iVar7 < 0) {
      iVar7 = -iVar7;
    }
    if (0x80 < iVar7) goto LAB_0c0cb8e6;
    iVar7 = iVar2 * -3 + iVar4 + iVar5 * 2;
    if (iVar7 < 0) {
      iVar7 = -iVar7;
    }
    if (0x80 < iVar7) goto LAB_0c0cb8e6;
    FUN_0c0cb500(param_1);
    if (piVar6 == &iStack_1a8) {
      return;
    }
    piVar6 = piVar6 + -6;
  } while( true );
}


