// FUN_0cab3fc8 @ 0xcab3fc8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

uint FUN_0cab3fc8(int *param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  code *extraout_r1;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  int *piVar9;
  int unaff_r4;
  byte bVar10;
  int *piVar11;
  uint uVar12;
  undefined4 *unaff_r6;
  int *piVar13;
  uint uVar14;
  bool bVar15;
  
  uVar4 = FUN_0caaf2b4(0x2cd08c40);
  if (3 < uVar4) {
    uVar4 = FUN_0c1e805c(0x2cd08dd8,0x2ce46a84);
  }
  if (param_1 == (int *)0x0) {
    return uVar4;
  }
  if (*(char *)((int)param_1 + 0x1e) != '\0') {
    uVar4 = FUN_0caaf2b4(0x2cd08c40);
    if (uVar4 < 4) {
      return uVar4;
    }
    uVar3 = 0x2cd08e7c;
    goto code_r0x0c1e805c;
  }
  piVar9 = (int *)param_1[4];
  iVar6 = 0;
  if (param_1 + 3 != piVar9) {
    do {
      piVar9 = (int *)piVar9[1];
      iVar6 = iVar6 + 1;
    } while (param_1 + 3 != piVar9);
    if (iVar6 != 0) {
      uVar4 = FUN_0caaf2b4(0x2cd08c40);
      if (uVar4 < 4) {
        return uVar4;
      }
      uVar3 = 0x2cd08ea4;
      goto code_r0x0c1e805c;
    }
  }
  bVar10 = (char)param_1[7] + 1;
  uVar12 = (uint)bVar10;
  *(byte *)((int)param_1 + 0x1d) = bVar10;
  uVar4 = FUN_0caaf2b4(0x2cd08c40);
  if (3 < uVar4) {
    FUN_0c1e805c(0x2cd08dec,0x2ce46b3c,uVar12);
  }
  uVar1 = *(undefined2 *)(*param_1 + 0xe);
  if ((char)param_1[0x10] != '\0') {
    uVar4 = FUN_0caaf2b4(0x2cd08c40);
    if (uVar4 < 4) {
      return uVar4;
    }
    uVar3 = 0x2cd08d14;
    goto code_r0x0c1e805c;
  }
  if (*(byte *)((int)param_1 + 0x1e) != uVar12) {
    pbVar8 = (byte *)0x200ef154;
    bVar15 = (char)param_1[7] != '\0';
    if (bVar15) {
      uVar4 = 2;
    }
    else {
      pbVar8 = (byte *)0x200ef194;
      uVar4 = uVar12;
    }
    if (!bVar15) {
      uVar4 = 3;
    }
    if (*(char *)((int)param_1 + 0x41) == '\0') {
      if (*pbVar8 != uVar12) {
        if (pbVar8[0x20] == uVar12) {
          pbVar8 = pbVar8 + 0x20;
        }
        else {
          if ((uVar4 != 3) || (pbVar8[0x40] != uVar12)) goto LAB_0cab3d74;
          pbVar8 = pbVar8 + 0x40;
        }
      }
    }
    else if (pbVar8[0x10] == uVar12) {
      pbVar8 = pbVar8 + 0x10;
    }
    else if (pbVar8[0x30] == uVar12) {
      pbVar8 = pbVar8 + 0x30;
    }
    else {
      if ((uVar4 != 3) || (pbVar8[0x50] != uVar12)) {
LAB_0cab3d74:
        iVar6 = FUN_0caaf2b4(0x2cd08c40);
        if (iVar6 == 0) {
          return 0;
        }
        uVar3 = 0x2cd08c68;
        goto code_r0x0c1e805c;
      }
      pbVar8 = pbVar8 + 0x50;
    }
    uVar14 = *(uint *)(pbVar8 + 2);
    uVar12 = *(uint *)(pbVar8 + 6);
    uVar4 = FUN_0caaf2b4(0x2cd08c40);
    if (3 < uVar4) {
      FUN_0c1e805c(0x2cd08d64,uVar14 & 0xffff,uVar14 >> 0x10,uVar12 & 0xffff,uVar12 >> 0x10);
    }
    iVar6 = FUN_0c1e725c(uVar1,uVar14);
    if (iVar6 == 0) {
      *(byte *)((int)param_1 + 0x1f) = bVar10;
      *(undefined1 *)(param_1 + 0x10) = 1;
      iVar6 = FUN_0c1e8138();
      param_1[0x11] = iVar6;
      uVar1 = *(undefined2 *)(pbVar8 + 10);
      iVar6 = param_1[9];
      if (iVar6 == 0) {
        FUN_0ca4ef40(3,0,0x2cbcfeac,0x2cbcb8a4);
        return 5;
      }
      *(int **)(iVar6 + 0x68) = param_1;
      FUN_0c1d9534();
      FUN_0c2789f0();
      if (*(char *)(iVar6 + 0x60) == '\x01') {
        iVar6 = FUN_0c280bc0(iVar6,&UNK_0c1e7185,uVar1);
      }
      else {
        iVar6 = FUN_0c280bc0(iVar6,&UNK_0c1e7185,uVar1);
      }
      if (iVar6 == 0) {
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2cbcff20,0x2cbcb8a4);
      return 0x12;
    }
    iVar6 = FUN_0caaf2b4(0x2cd08c40);
    if (iVar6 == 0) {
      return 0;
    }
    uVar3 = 0x2cd08da0;
code_r0x0c1e805c:
    uVar4 = FUN_0ca4ef74(6,uVar3);
    return uVar4;
  }
  uVar4 = FUN_0caaf2b4(0x2cd08c40);
  if (3 < uVar4) {
    FUN_0c1e805c(0x2cd08d34,uVar1);
  }
  FUN_0c1e80b8(param_1[2]);
  piVar9 = (int *)param_1[6];
  piVar13 = param_1 + 5;
  piVar11 = (int *)piVar9[1];
  if (piVar9 != piVar13) {
    if (uVar12 == 0) {
      do {
        if ((char)piVar9[4] != '\0') {
          if ((code *)piVar9[5] != (code *)0x0) {
            (*(code *)piVar9[5])(*(undefined2 *)(*param_1 + 0xe),piVar9[3],1);
          }
          if (piVar9[3] != 0) {
            FUN_0c914ef4();
          }
          iVar6 = *piVar9;
          *(int *)piVar9[1] = iVar6;
          *(int *)(iVar6 + 4) = piVar9[1];
          *piVar9 = 0;
          piVar9[1] = 0;
          FUN_0c914ef4(piVar9);
        }
        bVar15 = piVar11 != piVar13;
        piVar9 = piVar11;
        piVar11 = (int *)piVar11[1];
      } while (bVar15);
    }
    else if (uVar12 - 1 < 2) {
      do {
        if ((char)param_1[7] == '\0') {
          if ((char)piVar9[4] == '\0') {
LAB_0cab3cec:
            if ((code *)piVar9[5] != (code *)0x0) {
              (*(code *)piVar9[5])(*(undefined2 *)(*param_1 + 0xe),piVar9[3],0);
            }
            if (piVar9[3] != 0) {
              FUN_0c914ef4();
            }
            iVar6 = *piVar9;
            *(int *)piVar9[1] = iVar6;
            *(int *)(iVar6 + 4) = piVar9[1];
            *piVar9 = 0;
            piVar9[1] = 0;
            FUN_0c914ef4(piVar9);
          }
        }
        else if (((char)piVar9[4] == '\0') && (uVar12 == 2)) goto LAB_0cab3cec;
        bVar15 = piVar13 != piVar11;
        piVar9 = piVar11;
        piVar11 = (int *)piVar11[1];
      } while (bVar15);
    }
    else {
      do {
        if ((char)param_1[7] == '\0') {
          piVar9 = (int *)piVar11[1];
          if (piVar13 != piVar11) goto LAB_0cab3cae;
          break;
        }
        bVar15 = piVar13 != piVar11;
        piVar11 = (int *)piVar11[1];
      } while (bVar15);
    }
  }
  puVar2 = (undefined4 *)param_1[2];
FUN_0c1e80ec:
  if (puVar2 == (undefined4 *)0x0) {
    uVar4 = FUN_0ca4ef40(3,0,0x2cbd0254,0x2cbcb8a4);
    return uVar4;
  }
  if (puVar2 == (undefined4 *)0x0) {
    uVar1 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
    *(undefined2 *)(unaff_r4 + 2) = uVar1;
    if (extraout_r1 != (code *)0x0) {
      if (cRam0000000b == '\0') {
        FUN_0ca4584c(0xf,extraout_r1,*unaff_r6);
        if (cRam0000000b == '\0') {
          (*extraout_r1)();
          cRam0000000b = '\x01';
        }
        FUN_0ca458a8(0xf);
      }
      return 0;
    }
    return 0x16;
  }
  if ((puVar2[2] & 0x7fffffff) == 0x7fffffff) {
    return 1;
  }
  uVar4 = puVar2[2] & 0x7fffffff;
  if (uVar4 == 0x7fffffff) {
    uVar4 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar4) {
    return 1;
  }
  if (puVar2 == (undefined4 *)0x0) {
    puVar5 = puVar2;
    puVar2 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122);
LAB_0ca456ce:
    puVar5[0x12] = *puVar2;
  }
  else {
    if ((1 < (uint)puVar2[6]) || (-1 < (int)((uint)*(byte *)(puVar2 + 1) << 0x1f)))
    goto LAB_0ca456b8;
    puVar5 = *(undefined4 **)(iRam200b8060 + 0x74);
    puVar7 = (undefined4 *)puVar5[0x12];
    if (puVar7 == (undefined4 *)0x0) {
LAB_0ca456a6:
      puVar5 = (undefined4 *)0x0;
      puVar2 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71);
    }
    else {
      if (puVar7 == puVar2) goto LAB_0ca456ce;
      do {
        puVar5 = puVar7;
        puVar7 = (undefined4 *)*puVar5;
        if (puVar7 == (undefined4 *)0x0) goto LAB_0ca456a6;
      } while (puVar2 != puVar7);
    }
    *puVar5 = *puVar2;
  }
  *puVar2 = 0;
LAB_0ca456b8:
  iVar6 = FUN_0ca42720(puVar2 + 2);
  return -iVar6;
LAB_0cab3cae:
  do {
    bVar15 = piVar13 != piVar9;
    piVar9 = (int *)piVar9[1];
  } while (bVar15);
  puVar2 = (undefined4 *)param_1[2];
  goto FUN_0c1e80ec;
}


