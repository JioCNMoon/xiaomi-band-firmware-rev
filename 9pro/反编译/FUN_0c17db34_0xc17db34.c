// FUN_0c17db34 @ 0xc17db34  (thumb)

undefined8
FUN_0c17db34(undefined4 param_1,undefined4 param_2,int *param_3,uint param_4,int param_5,
            undefined4 *param_6)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined2 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
  uint uVar13;
  undefined1 *puVar14;
  undefined2 *puVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iVar3 = FUN_0c17be18();
  if (iVar3 < 0) {
    return 0x600000000;
  }
  if (*(ushort *)((int)param_3 + 6) == 0x15) {
    if (0xfffffff4 < (uint)param_6[1]) {
      *(int *)*param_6 = *(int *)*param_6 + 1;
    }
    iVar4 = FUN_0c152878(param_1,&iStack_30);
    if (iVar4 != 0) {
      return 0x600000000;
    }
    iVar4 = iStack_30 >> 0x1f;
    iVar5 = iStack_30;
  }
  else if (*(ushort *)((int)param_3 + 6) < 0x1c) {
    iVar4 = FUN_0c15285e();
    if (iVar4 != 0) {
      return 0x600000000;
    }
    iVar4 = 0;
    iVar5 = iStack_30;
  }
  else {
    iVar4 = FUN_0c153df4(param_1,&iStack_30);
    if (iVar4 != 0) {
      return 0x600000000;
    }
    iVar4 = iStack_2c;
    iVar5 = iStack_30;
    if (*(short *)((int)param_3 + 6) == 0x1c) {
      iVar5 = FUN_0c4866c8();
      iVar4 = 0;
    }
  }
  iStack_30 = 0;
  if ((1 < param_5) &&
     (iVar6 = nuttx_audio_encode_close(param_1,&iStack_30,param_6[2],param_6[3],iVar3,iVar3),
     iVar6 != 0)) {
    return 0x600000000;
  }
  iStack_34 = iVar3;
  if (2 < param_5) {
    if ((param_6[5] != 3) &&
       (iVar3 = nuttx_audio_encode_close(param_1,&iStack_34,param_6[4],param_6[5],iVar3,iVar3),
       iVar3 != 0)) {
      return 0x600000000;
    }
  }
  if (*(char *)(*(int *)(*(int *)(param_3[10] + 0xc) + 0x28) + 4) != '\0') {
    uVar18 = FUN_0c17afc4(param_1);
    return uVar18;
  }
  piVar12 = (int *)(uint)*(ushort *)((int)param_3 + 6);
  uVar13 = (uint)*(byte *)((int)piVar12 + 0x2c66107f);
  switch(uVar13) {
  case 0:
    if (iStack_30 < iStack_34) {
      func_0x0c4349c0(param_3[0xb] + iStack_30,iVar5,iStack_34 - iStack_30);
    }
    break;
  case 1:
    for (; iStack_30 < iStack_34; iStack_30 = iStack_30 + 1) {
      *(short *)(param_3[0xb] + iStack_30 * 2) = (short)iVar5;
    }
    break;
  case 2:
    for (; iStack_30 < iStack_34; iStack_30 = iStack_30 + 1) {
      *(int *)(param_3[0xb] + iStack_30 * 4) = iVar5;
    }
    break;
  case 3:
    for (; iStack_30 < iStack_34; iStack_30 = iStack_30 + 1) {
      iVar3 = param_3[0xb];
      *(int *)(iVar3 + iStack_30 * 8) = iVar5;
      *(int *)(iVar3 + iStack_30 * 8 + 4) = iVar4;
    }
    break;
  default:
    FUN_0c064b80();
    iVar3 = FUN_0c17be18();
    if (iVar3 < 0) {
LAB_0c17dd5c:
      piVar12 = (int *)0x0;
      uVar13 = 6;
    }
    else {
      if (iVar3 != 0) {
        switch(*(undefined1 *)(*(ushort *)((int)piVar12 + 6) + 0x2c66107f)) {
        case 0:
          puVar14 = (undefined1 *)piVar12[0xb];
          puVar7 = puVar14 + iVar3 + -1;
          for (; puVar14 < puVar7; puVar14 = puVar14 + 1) {
            uVar1 = *puVar14;
            *puVar14 = *puVar7;
            *puVar7 = uVar1;
            puVar7 = puVar7 + -1;
          }
          break;
        case 1:
          puVar15 = (undefined2 *)piVar12[0xb];
          puVar8 = puVar15 + iVar3 + 0x7fffffff;
          for (; puVar15 < puVar8; puVar15 = puVar15 + 1) {
            uVar2 = *puVar15;
            *puVar15 = *puVar8;
            *puVar8 = uVar2;
            puVar8 = puVar8 + -1;
          }
          break;
        case 2:
          puVar16 = (undefined4 *)piVar12[0xb];
          puVar9 = puVar16 + iVar3 + 0x3fffffff;
          for (; puVar16 < puVar9; puVar16 = puVar16 + 1) {
            uVar10 = *puVar16;
            *puVar16 = *puVar9;
            *puVar9 = uVar10;
            puVar9 = puVar9 + -1;
          }
          break;
        case 3:
          puVar16 = (undefined4 *)piVar12[0xb];
          puVar9 = puVar16 + (iVar3 + 0x1fffffff) * 2;
          for (; puVar16 < puVar9; puVar16 = puVar16 + 2) {
            uVar10 = *puVar16;
            uVar11 = puVar16[1];
            uVar17 = puVar9[1];
            *puVar16 = *puVar9;
            puVar16[1] = uVar17;
            *puVar9 = uVar10;
            puVar9[1] = uVar11;
            puVar9 = puVar9 + -2;
          }
          break;
        default:
          FUN_0c064b80();
          goto LAB_0c17dd5c;
        }
      }
      if (0xfffffff4 < uVar13) {
        *piVar12 = *piVar12 + 1;
      }
    }
    return CONCAT44(uVar13,piVar12);
  }
  if (0xfffffff4 < param_4) {
    *param_3 = *param_3 + 1;
    return CONCAT44(param_4,param_3);
  }
  return CONCAT44(param_4,param_3);
}


