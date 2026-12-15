// FUN_0c489774 @ 0xc489774  (thumb)

undefined4 * FUN_0c489774(undefined4 *param_1,uint param_2)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  code *pcVar9;
  undefined4 uVar10;
  int *unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 uVar11;
  undefined4 unaff_r8;
  int unaff_r9;
  undefined4 unaff_r10;
  uint uVar12;
  uint uVar13;
  undefined *puVar14;
  bool bVar15;
  bool bVar16;
  
  bVar16 = (int)uRam20103c8c < 0;
  bVar15 = false;
  if (uRam20103c8c != 0) {
    uVar12 = uRam20103c8c - 1;
    uVar6 = uRam20103c8c & uVar12;
    bVar16 = (int)uVar6 < 0;
    if (uVar6 == 0) {
      uVar13 = param_2 & uVar12;
    }
    else {
      bVar15 = SBORROW4(uRam20103c8c,param_2);
      bVar16 = (int)(uRam20103c8c - param_2) < 0;
      uVar13 = param_2;
      if (uRam20103c8c <= param_2) {
        uVar13 = param_2 - uRam20103c8c * (param_2 / uRam20103c8c);
      }
    }
    piVar8 = *(int **)(iRam20103c88 + uVar13 * 4);
    if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
      if (uVar6 == 0) {
        do {
          uVar6 = uVar12 & piVar8[1];
          if (param_2 == piVar8[1]) {
            bVar15 = SBORROW4(piVar8[2],param_2);
            if (piVar8[2] == param_2) goto LAB_0c4897d2;
          }
          else {
            bVar15 = SBORROW4(uVar13,uVar6);
            bVar16 = (int)(uVar13 - uVar6) < 0;
            if (uVar13 != uVar6) break;
          }
          piVar8 = (int *)*piVar8;
          bVar16 = (int)piVar8 < 0;
          bVar15 = false;
        } while (piVar8 != (int *)0x0);
      }
      else {
        uVar6 = piVar8[1];
        if (param_2 == uVar6) goto LAB_0c4897c8;
        while( true ) {
          if (uRam20103c8c <= uVar6) {
            uVar6 = uVar6 - uRam20103c8c * (uVar6 / uRam20103c8c);
          }
          bVar16 = (int)(uVar13 - uVar6) < 0;
          bVar15 = SBORROW4(uVar13,uVar6);
          if (uVar13 != uVar6) break;
          while( true ) {
            piVar8 = (int *)*piVar8;
            if (piVar8 == (int *)0x0) goto LAB_0c4897fe;
            uVar6 = piVar8[1];
            if (param_2 != uVar6) break;
LAB_0c4897c8:
            uVar6 = piVar8[2];
            bVar15 = SBORROW4(param_2,uVar6);
            bVar16 = (int)(param_2 - uVar6) < 0;
            if (param_2 == uVar6) goto LAB_0c4897d2;
          }
        }
      }
    }
  }
LAB_0c4897fe:
  if (bVar16) {
    bVar16 = -1 < (int)((uint)&stack0x00000000 >> 0x12);
  }
  if (bVar15) {
    unaff_r10 = *(undefined4 *)(unaff_r9 + -4);
    unaff_r9 = *(int *)(unaff_r9 + -8);
  }
  if (bVar16 == bVar15) {
    software_interrupt(0x4606);
  }
  iVar7 = unaff_r5[0x12];
  iVar5 = unaff_r5[0x13];
  *(int *)(iVar7 + 0x4c) = iVar5;
  piVar8 = unaff_r5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 0x48) = iVar7;
  }
  do {
    if ((code *)piVar8[0xf] != (code *)0x0) {
      param_1 = (undefined4 *)(*(code *)piVar8[0xf])(unaff_r5,2,0);
      break;
    }
    piVar8 = (int *)*piVar8;
  } while (piVar8 != (int *)0x0);
  iVar7 = iRam20116f1c;
  uVar10 = *unaff_r7;
  iVar5 = unaff_r7[1];
  uVar11 = unaff_r7[2];
  if (iRam20116f1c < 1) {
    unaff_r7[3] = unaff_r7[3];
    puVar4 = unaff_r7 + 2;
    *puVar4 = uVar11;
    puVar14 = &UNK_0c8aac51;
    FUN_0ca3dfe4(0x2ccc517c,0x2f,0);
    uVar10 = *(undefined4 *)(iVar7 + 0x70);
    *(undefined4 *)((int)puVar4 + iVar5) = uVar10;
    unaff_r7[1] = puVar14;
    *unaff_r7 = puVar4;
    unaff_r7[-1] = uVar10;
    unaff_r7[-2] = iVar7;
    if ((((iRam00000011 != 0) && (iRam00000015 != 0)) && (iRam0000001d != 0)) &&
       ((iRam00000021 != 0 &&
        (piVar8 = (int *)func_0x0c5971d0(0x200eb28c), iVar3 = iRam0000001d, iVar5 = iRam00000019,
        iVar7 = iRam00000015, piVar8 != (int *)0x0)))) {
      *piVar8 = iRam00000011;
      piVar8[1] = iVar7;
      piVar8[2] = iVar5;
      piVar8[3] = iVar3;
      iVar3 = iRam0000002d;
      iVar5 = iRam00000029;
      iVar7 = iRam00000025;
      piVar8[4] = iRam00000021;
      piVar8[5] = iVar7;
      piVar8[6] = iVar5;
      piVar8[7] = iVar3;
      piVar8[8] = iRam00000031;
      return (undefined4 *)0x1;
    }
    return (undefined4 *)0x0;
  }
  iRam20116f1c = iRam20116f1c + -1;
  if ((iRam20116f1c != 0) || (cRam20116f18 == '\0')) {
    return param_1;
  }
  iRam20116f1c = 1;
  unaff_r7[3] = unaff_r7[3];
  unaff_r7[2] = unaff_r10;
  unaff_r7[1] = unaff_r9;
  *unaff_r7 = unaff_r8;
  unaff_r7[-1] = uVar11;
  unaff_r7[-2] = unaff_r6;
  unaff_r7[-3] = iVar5;
  unaff_r7[-4] = uVar10;
  do {
    cRam20116f18 = '\0';
    if ((cRam20116f20 == '\0') &&
       (piVar8 = (int *)func_0x0c5961e0(0x200eb28c), piVar8 != (int *)0x0)) {
      uVar6 = 1;
      do {
        while( true ) {
          bVar2 = *(byte *)((int)piVar8 + 0x1d);
          if ((-1 < (int)((uint)bVar2 << 0x1f)) || (uVar6 == 0)) break;
          if (((bVar2 & 2) == 0) && ((code *)piVar8[2] != (code *)0x0)) {
            (*(code *)piVar8[2])(*piVar8,1);
            *(byte *)((int)piVar8 + 0x1d) = *(byte *)((int)piVar8 + 0x1d) | 2;
          }
          iVar7 = *piVar8;
          if ((code *)piVar8[6] != (code *)0x0) {
            (*(code *)piVar8[6])(iVar7,0);
            iVar7 = *piVar8;
            if (((code *)piVar8[5] != (code *)0x0) && (iVar7 != 0)) {
              iVar7 = (*(code *)piVar8[5])();
              if (((int)((uint)*(byte *)((int)piVar8 + 0x1d) << 0x1d) < 0) || (iVar7 != piVar8[8]))
              {
                *(byte *)((int)piVar8 + 0x1d) = *(byte *)((int)piVar8 + 0x1d) & 0xfb;
                piVar8[8] = iVar7;
                FUN_0c8f7474(0x72,piVar8,1);
              }
              iVar7 = *piVar8;
            }
          }
          uVar6 = (*(code *)piVar8[1])(iVar7);
          if (uVar6 == 0) {
            uVar6 = ~(uint)*(byte *)((int)piVar8 + 0x1d) & 1;
          }
code_r0x0c8aab26:
          piVar8 = (int *)func_0x0c596278(0x200eb28c,piVar8);
          if (piVar8 == (int *)0x0) goto code_r0x0c8aaba0;
        }
        if (((bVar2 & 2) != 0) && ((code *)piVar8[2] != (code *)0x0)) {
          (*(code *)piVar8[2])(*piVar8,0);
          *(byte *)((int)piVar8 + 0x1d) = *(byte *)((int)piVar8 + 0x1d) & 0xfd;
        }
        if ((code *)piVar8[6] == (code *)0x0) goto code_r0x0c8aab26;
        (*(code *)piVar8[6])(*piVar8,1);
        if ((((code *)piVar8[5] == (code *)0x0) || (*piVar8 == 0)) ||
           ((iVar7 = (*(code *)piVar8[5])(), (int)((uint)*(byte *)((int)piVar8 + 0x1d) << 0x1d) < 0
            && (iVar7 == piVar8[8])))) goto code_r0x0c8aab26;
        *(byte *)((int)piVar8 + 0x1d) = *(byte *)((int)piVar8 + 0x1d) | 4;
        piVar8[8] = iVar7;
        FUN_0c8f7474(0x72,piVar8,1);
        piVar8 = (int *)func_0x0c596278(0x200eb28c,piVar8);
      } while (piVar8 != (int *)0x0);
    }
code_r0x0c8aaba0:
    puVar4 = (undefined4 *)func_0x0c5961e0(0x200eb28c);
    bVar15 = true;
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      do {
        while( true ) {
          if (((int)((uint)*(byte *)((int)puVar4 + 0x1d) << 0x1f) < 0) && (bVar15)) break;
          (*(code *)puVar4[3])(*puVar4,0);
          puVar4 = (undefined4 *)func_0x0c596278(0x200eb28c,puVar4);
          if (puVar4 == (undefined4 *)0x0) goto code_r0x0c8aabe6;
        }
        (*(code *)puVar4[3])(*puVar4,1);
        puVar4 = (undefined4 *)func_0x0c596278(0x200eb28c,puVar4);
        bVar15 = false;
      } while (puVar4 != (undefined4 *)0x0);
    }
code_r0x0c8aabe6:
    if (cRam20116f18 == '\0') {
      iRam20116f1c = iRam20116f1c + -1;
      return puVar4;
    }
  } while( true );
LAB_0c4897d2:
  bVar16 = (int)((uint)*(byte *)(piVar8 + 7) << 0x1f) < 0;
  bVar1 = !bVar16;
  if (bVar1) {
    uVar6 = (uint)(*(byte *)(piVar8 + 7) >> 1);
  }
  else {
    uVar6 = piVar8[8];
  }
  bVar16 = !bVar1 && bVar16;
  if (uVar6 != 0) {
    pcVar9 = (code *)piVar8[3];
    iVar7 = piVar8[4] >> 1;
    if (piVar8[4] << 0x1f < 0) {
      pcVar9 = *(code **)(pcVar9 + *(int *)((int)param_1 + iVar7));
    }
    if ((int)((uint)*(byte *)(piVar8 + 7) << 0x1f) < 0) {
      iVar5 = piVar8[9];
    }
    else {
      iVar5 = (int)piVar8 + 0x1d;
    }
    (*pcVar9)((int)param_1 + iVar7,iVar5);
    return (undefined4 *)0x0;
  }
  goto LAB_0c4897fe;
}


