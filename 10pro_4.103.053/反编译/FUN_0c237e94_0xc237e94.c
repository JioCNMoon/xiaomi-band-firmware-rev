// FUN_0c237e94 @ 0xc237e94  (thumb)

ulonglong FUN_0c237e94(int param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5,
                      undefined4 *param_6)

{
  char cVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  short sVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int iVar11;
  char *pcVar12;
  code *pcVar13;
  int iVar14;
  char cVar15;
  int *piVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  undefined8 uVar22;
  char *pcStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  if (param_4 - 2U < 2) {
    uVar20 = FUN_0c22687c(param_1,0x2cbe2424);
  }
  else {
    uVar20 = FUN_0c21a550();
  }
  iVar5 = (int)(uVar20 >> 0x20);
  piVar16 = (int *)uVar20;
  if (iVar5 == 6) {
    return uVar20;
  }
  uVar21 = FUN_0c21a550(param_1,iVar5,piVar16,iVar5,0);
  iVar4 = (int)(uVar21 >> 0x20);
  piVar2 = (int *)uVar21;
  if (iVar4 == 6) {
    if (uVar20 < 0xfffffff500000000) {
      return 0x600000000;
    }
    iVar4 = *piVar16 + -1;
    *piVar16 = iVar4;
    uVar10 = 6;
joined_r0x0c2381be:
    if (iVar4 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar10,piVar16,iVar5);
    }
    return 0x600000000;
  }
  uVar17 = piVar2[1] & 0x7fffffff;
  uVar8 = uVar17;
  if (uVar17 == 0) {
    uVar8 = 1;
  }
  uVar22 = (*(code *)**(undefined4 **)(param_1 + 0x10))
                     (*(undefined4 **)(param_1 + 0x10) + 4,uVar8 << 2);
  iVar9 = (int)((ulonglong)uVar22 >> 0x20);
  iVar14 = (int)uVar22;
  if (iVar14 == 0) {
    iVar14 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar14 + 0x88) == '\0') {
      *(undefined1 *)(iVar14 + 0x88) = 1;
      FUN_0c22c384(param_1,0x2cbf6e20);
      pcVar13 = *(code **)(iVar14 + 0xdc);
      *(undefined1 *)(iVar14 + 0x88) = 0;
      iVar9 = extraout_r1_01;
      if (pcVar13 != (code *)0x0) {
        (*pcVar13)(param_1,extraout_r1_01,pcVar13,iVar4);
        iVar9 = extraout_r1_02;
      }
    }
    FUN_0c214a60(param_1,iVar9,piVar2,iVar4);
    if (uVar20 < 0xfffffff500000000) {
      return 0x600000000;
    }
    iVar4 = *piVar16 + -1;
    *piVar16 = iVar4;
    uVar10 = extraout_r1_00;
    goto joined_r0x0c2381be;
  }
  if (uVar17 == 0) {
    iVar4 = 0;
  }
  else {
    puVar3 = (uint *)(iVar14 + -4);
    iVar11 = 0;
    iVar18 = 0;
    do {
      while (iVar4 = iVar11, iVar9 = iVar18 + 1, -1 < *(char *)((int)piVar2 + 7)) {
        uVar8 = (uint)*(byte *)((int)piVar2 + iVar18 + 0x10);
LAB_0c237f08:
        puVar3 = puVar3 + 1;
        *puVar3 = uVar8;
        iVar11 = iVar4 + 1;
        iVar18 = iVar9;
        if ((int)uVar17 <= iVar9) goto LAB_0c237f78;
      }
      uVar8 = (uint)*(ushort *)((int)piVar2 + iVar18 * 2 + 0x10);
      if ((0x3ff < uVar8 - 0xd800) || ((int)(piVar2[1] & 0x7fffffffU) <= iVar9)) goto LAB_0c237f08;
      uVar19 = (uint)*(ushort *)((int)piVar2 + iVar18 * 2 + 0x12);
      iVar18 = iVar18 + 2;
      if (0x3ff < uVar19 - 0xdc00) goto LAB_0c237f08;
      puVar3 = puVar3 + 1;
      *puVar3 = ((uVar8 & 0x3ff) << 10 | uVar19 & 0x3ff) + 0x10000;
      iVar11 = iVar4 + 1;
    } while (iVar18 < (int)uVar17);
LAB_0c237f78:
    iVar4 = iVar4 + 1;
  }
  if ((0xfffffff4ffffffff < uVar21) && (iVar11 = *piVar2, *piVar2 = iVar11 + -1, iVar11 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar9,piVar2);
    iVar9 = extraout_r1;
  }
  if ((0xfffffff4ffffffff < uVar20) && (iVar11 = *piVar16, *piVar16 = iVar11 + -1, iVar11 + -1 < 1))
  {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar9,piVar16,iVar5);
  }
  if (param_5 != 0) {
    if (param_6[1] != 3) {
      uVar22 = FUN_0c230ba0(param_1,&pcStack_48,*param_6,param_6[1],0);
      uVar10 = (undefined4)((ulonglong)uVar22 >> 0x20);
      pcVar6 = (char *)uVar22;
      if (pcVar6 == (char *)0x0) goto LAB_0c238158;
      if ((*pcVar6 == 'N') && (pcVar6[1] == 'F')) {
        cVar1 = pcVar6[2];
        if (cVar1 == 'K') {
          cVar15 = '\x02';
          cVar1 = pcVar6[3];
          pcVar12 = pcVar6 + 3;
        }
        else {
          cVar15 = '\0';
          pcVar12 = pcVar6 + 2;
        }
        if (((byte)(cVar1 + 0xbdU) < 2) && (pcVar12 + (1 - (int)pcVar6) == pcStack_48)) {
          iVar5 = *(int *)(pcVar6 + -0x10);
          *(int *)(pcVar6 + -0x10) = iVar5 + -1;
          if (iVar5 + -1 < 1) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar10,pcVar6 + -0x10,0xfffffff9);
          }
          param_5 = (uint)(byte)(cVar1 + 0xbdU + cVar15);
          goto LAB_0c237fa4;
        }
      }
      iVar5 = *(int *)(pcVar6 + -0x10);
      *(int *)(pcVar6 + -0x10) = iVar5 + -1;
      if (iVar5 + -1 < 1) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar10,pcVar6 + -0x10,0xfffffff9);
      }
      FUN_0c22b8a0(param_1,0x2cbe28dc);
LAB_0c238158:
      (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,iVar14);
      return 0x600000000;
    }
    param_5 = 0;
  }
LAB_0c237fa4:
  iVar4 = FUN_0c275fc4(&iStack_44,iVar14,iVar4,param_5,*(undefined4 *)(param_1 + 0x10),0xc20f5f5);
  (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,iVar14);
  iVar5 = iStack_44;
  if (iVar4 < 0) {
    return 0x600000000;
  }
  iVar9 = 0;
  iStack_38 = 0;
  iStack_30 = 0;
  uStack_2c = 0;
  iStack_40 = param_1;
  iStack_34 = iVar4;
  iStack_3c = FUN_0c230b48(param_1,iVar4);
  if (iStack_3c == 0) {
LAB_0c238058:
    uVar20 = 0x600000000;
  }
  else {
    if (iVar4 != 0) {
      puVar3 = (uint *)(iVar5 + -4);
      iVar5 = iVar4;
      iVar14 = 0;
      while( true ) {
        puVar3 = puVar3 + 1;
        uVar8 = *puVar3;
        if (0xffff < uVar8) break;
        if (iVar5 <= iVar14) goto LAB_0c238002;
        iVar18 = iVar14;
        if (iStack_30 == 0) {
          if (0xff < uVar8) goto LAB_0c238002;
          iStack_38 = iVar14 + 1;
          *(char *)(iStack_3c + iVar14 + 0x10) = (char)uVar8;
          goto LAB_0c23800a;
        }
LAB_0c238028:
        sVar7 = (short)uVar8;
LAB_0c23802a:
        iStack_38 = iVar18 + 1;
        *(short *)(iStack_3c + (iVar18 + 8) * 2) = sVar7;
        if (iVar4 == iVar9 + 1) goto LAB_0c23803c;
LAB_0c238010:
        iVar9 = iVar9 + 1;
        iVar5 = iStack_34;
        iVar14 = iStack_38;
      }
      iVar11 = (uVar8 - 0x10000 >> 10) + 0xd800;
      if ((iVar5 <= iVar14) || (iStack_30 == 0)) {
        iVar5 = FUN_0c22ea20(&iStack_40,iVar11);
        if (iVar5 == 0) {
          uVar8 = (uVar8 & 0x3ff) + 0xdc00;
          if ((iStack_38 < iStack_34) && (iVar18 = iStack_38, iStack_30 != 0)) goto LAB_0c238028;
          goto LAB_0c238002;
        }
LAB_0c23804c:
        (**(code **)(*(int *)(iStack_40 + 0x10) + 4))(*(int *)(iStack_40 + 0x10) + 0x10,iStack_3c);
        goto LAB_0c238058;
      }
      iVar18 = iVar14 + 1;
      *(short *)(iStack_3c + (iVar14 + 8) * 2) = (short)iVar11;
      sVar7 = ((ushort)uVar8 & 0x3ff) + 0xdc00;
      iStack_38 = iVar18;
      if (iVar18 < iVar5) goto LAB_0c23802a;
LAB_0c238002:
      iVar5 = FUN_0c22ea20(&iStack_40);
      if (iVar5 != 0) goto LAB_0c23804c;
LAB_0c23800a:
      if (iVar4 != iVar9 + 1) goto LAB_0c238010;
    }
LAB_0c23803c:
    uVar20 = FUN_0c212220(&iStack_40);
  }
  (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,iStack_44);
  return uVar20;
}


