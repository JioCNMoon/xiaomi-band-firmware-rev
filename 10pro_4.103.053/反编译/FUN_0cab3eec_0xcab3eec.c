// FUN_0cab3eec @ 0xcab3eec  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

uint FUN_0cab3eec(int *param_1)

{
  byte bVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  code *extraout_r1;
  undefined4 *puVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  int *piVar10;
  int unaff_r4;
  int *piVar11;
  undefined4 *unaff_r6;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  
  uVar6 = FUN_0caaf2b4(0x2cd08c40);
  if (3 < uVar6) {
    uVar6 = FUN_0c1e805c(0x2cd08dd8,0x2ce46a70);
  }
  if (param_1 == (int *)0x0) {
    return uVar6;
  }
  param_1[0xf] = param_1[0xf] + 1;
  if (*(char *)((int)param_1 + 0x1e) == *(char *)((int)param_1 + 0x1d)) {
    uVar6 = FUN_0caaf2b4(0x2cd08c40);
    if (3 < uVar6) {
      uVar6 = FUN_0c1e805c(0x2cd08e08);
    }
    param_1[0xf] = 0;
    *(undefined1 *)((int)param_1 + 0x41) = 0;
    return uVar6;
  }
  if ((char)param_1[8] == *(char *)((int)param_1 + 0x1d)) {
    uVar6 = FUN_0caaf2b4(0x2cd08c40);
    if (3 < uVar6) goto LAB_0cab3f80;
LAB_0cab3f1c:
    bVar1 = *(byte *)((int)param_1 + 0x1d);
    uVar6 = FUN_0caaf2b4(0x2cd08c40);
  }
  else {
    uVar6 = FUN_0caaf2b4(0x2cd08c40);
    if (3 < uVar6) {
      FUN_0c1e805c(0x2cd08e34);
    }
    param_1[0xf] = 0;
    *(undefined1 *)((int)param_1 + 0x41) = 0;
    uVar6 = FUN_0caaf2b4(0x2cd08c40);
    if (uVar6 < 4) goto LAB_0cab3f1c;
LAB_0cab3f80:
    FUN_0c1e805c(0x2cd08e60,0x2ce46a70,param_1[0xf]);
    bVar1 = *(byte *)((int)param_1 + 0x1d);
    uVar6 = FUN_0caaf2b4(0x2cd08c40);
  }
  uVar13 = (uint)bVar1;
  if (3 < uVar6) {
    uVar6 = FUN_0c1e805c(0x2cd08dec,0x2ce46b3c,uVar13);
  }
  if (uVar13 == 3) {
    return uVar6;
  }
  uVar2 = *(undefined2 *)(*param_1 + 0xe);
  if ((char)param_1[0x10] != '\0') {
    uVar6 = FUN_0caaf2b4(0x2cd08c40);
    if (uVar6 < 4) {
      return uVar6;
    }
    uVar5 = 0x2cd08d14;
    goto code_r0x0c1e805c;
  }
  if (*(byte *)((int)param_1 + 0x1e) != uVar13) {
    pbVar9 = (byte *)0x200ef154;
    bVar15 = (char)param_1[7] != '\0';
    if (bVar15) {
      uVar6 = 2;
    }
    else {
      pbVar9 = (byte *)0x200ef194;
      uVar6 = uVar13;
    }
    if (!bVar15) {
      uVar6 = 3;
    }
    if (*(char *)((int)param_1 + 0x41) == '\0') {
      if (*pbVar9 != uVar13) {
        if (pbVar9[0x20] == uVar13) {
          pbVar9 = pbVar9 + 0x20;
        }
        else {
          if ((uVar6 != 3) || (pbVar9[0x40] != uVar13)) goto LAB_0cab3d74;
          pbVar9 = pbVar9 + 0x40;
        }
      }
    }
    else if (pbVar9[0x10] == uVar13) {
      pbVar9 = pbVar9 + 0x10;
    }
    else if (pbVar9[0x30] == uVar13) {
      pbVar9 = pbVar9 + 0x30;
    }
    else {
      if ((uVar6 != 3) || (pbVar9[0x50] != uVar13)) {
LAB_0cab3d74:
        iVar4 = FUN_0caaf2b4(0x2cd08c40);
        if (iVar4 == 0) {
          return 0;
        }
        uVar5 = 0x2cd08c68;
        goto code_r0x0c1e805c;
      }
      pbVar9 = pbVar9 + 0x50;
    }
    uVar14 = *(uint *)(pbVar9 + 2);
    uVar13 = *(uint *)(pbVar9 + 6);
    uVar6 = FUN_0caaf2b4(0x2cd08c40);
    if (3 < uVar6) {
      FUN_0c1e805c(0x2cd08d64,uVar14 & 0xffff,uVar14 >> 0x10,uVar13 & 0xffff,uVar13 >> 0x10);
    }
    iVar4 = FUN_0c1e725c(uVar2,uVar14);
    if (iVar4 == 0) {
      *(byte *)((int)param_1 + 0x1f) = bVar1;
      *(undefined1 *)(param_1 + 0x10) = 1;
      iVar4 = FUN_0c1e8138();
      param_1[0x11] = iVar4;
      uVar2 = *(undefined2 *)(pbVar9 + 10);
      iVar4 = param_1[9];
      if (iVar4 == 0) {
        FUN_0ca4ef40(3,0,0x2cbcfeac,0x2cbcb8a4);
        return 5;
      }
      *(int **)(iVar4 + 0x68) = param_1;
      FUN_0c1d9534();
      FUN_0c2789f0();
      if (*(char *)(iVar4 + 0x60) == '\x01') {
        iVar4 = FUN_0c280bc0(iVar4,&UNK_0c1e7185,uVar2);
      }
      else {
        iVar4 = FUN_0c280bc0(iVar4,&UNK_0c1e7185,uVar2);
      }
      if (iVar4 != 0) {
        FUN_0ca4ef40(3,0,0x2cbcff20,0x2cbcb8a4);
        return 0x12;
      }
      return 0;
    }
    iVar4 = FUN_0caaf2b4(0x2cd08c40);
    if (iVar4 == 0) {
      return 0;
    }
    uVar5 = 0x2cd08da0;
code_r0x0c1e805c:
    uVar6 = FUN_0ca4ef74(6,uVar5);
    return uVar6;
  }
  uVar6 = FUN_0caaf2b4(0x2cd08c40);
  if (3 < uVar6) {
    FUN_0c1e805c(0x2cd08d34,uVar2);
  }
  FUN_0c1e80b8(param_1[2]);
  piVar10 = (int *)param_1[6];
  piVar12 = param_1 + 5;
  piVar11 = (int *)piVar10[1];
  if (piVar10 != piVar12) {
    if (uVar13 == 0) {
      do {
        if ((char)piVar10[4] != '\0') {
          if ((code *)piVar10[5] != (code *)0x0) {
            (*(code *)piVar10[5])(*(undefined2 *)(*param_1 + 0xe),piVar10[3],1);
          }
          if (piVar10[3] != 0) {
            FUN_0c914ef4();
          }
          iVar4 = *piVar10;
          *(int *)piVar10[1] = iVar4;
          *(int *)(iVar4 + 4) = piVar10[1];
          *piVar10 = 0;
          piVar10[1] = 0;
          FUN_0c914ef4(piVar10);
        }
        bVar15 = piVar11 != piVar12;
        piVar10 = piVar11;
        piVar11 = (int *)piVar11[1];
      } while (bVar15);
    }
    else if (uVar13 - 1 < 2) {
      do {
        if ((char)param_1[7] == '\0') {
          if ((char)piVar10[4] == '\0') {
LAB_0cab3cec:
            if ((code *)piVar10[5] != (code *)0x0) {
              (*(code *)piVar10[5])(*(undefined2 *)(*param_1 + 0xe),piVar10[3],0);
            }
            if (piVar10[3] != 0) {
              FUN_0c914ef4();
            }
            iVar4 = *piVar10;
            *(int *)piVar10[1] = iVar4;
            *(int *)(iVar4 + 4) = piVar10[1];
            *piVar10 = 0;
            piVar10[1] = 0;
            FUN_0c914ef4(piVar10);
          }
        }
        else if (((char)piVar10[4] == '\0') && (uVar13 == 2)) goto LAB_0cab3cec;
        bVar15 = piVar12 != piVar11;
        piVar10 = piVar11;
        piVar11 = (int *)piVar11[1];
      } while (bVar15);
    }
    else {
      do {
        if ((char)param_1[7] == '\0') {
          piVar10 = (int *)piVar11[1];
          if (piVar12 != piVar11) goto LAB_0cab3cae;
          break;
        }
        bVar15 = piVar12 != piVar11;
        piVar11 = (int *)piVar11[1];
      } while (bVar15);
    }
  }
  puVar3 = (undefined4 *)param_1[2];
FUN_0c1e80ec:
  if (puVar3 == (undefined4 *)0x0) {
    uVar6 = FUN_0ca4ef40(3,0,0x2cbd0254,0x2cbcb8a4);
    return uVar6;
  }
  if (puVar3 == (undefined4 *)0x0) {
    uVar2 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
    *(undefined2 *)(unaff_r4 + 2) = uVar2;
    if (extraout_r1 == (code *)0x0) {
      return 0x16;
    }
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
  if ((puVar3[2] & 0x7fffffff) == 0x7fffffff) {
    return 1;
  }
  uVar6 = puVar3[2] & 0x7fffffff;
  if (uVar6 == 0x7fffffff) {
    uVar6 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar6) {
    return 1;
  }
  if (puVar3 == (undefined4 *)0x0) {
    puVar7 = puVar3;
    puVar3 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122);
LAB_0ca456ce:
    puVar7[0x12] = *puVar3;
  }
  else {
    if ((1 < (uint)puVar3[6]) || (-1 < (int)((uint)*(byte *)(puVar3 + 1) << 0x1f)))
    goto LAB_0ca456b8;
    puVar7 = *(undefined4 **)(iRam200b8060 + 0x74);
    puVar8 = (undefined4 *)puVar7[0x12];
    if (puVar8 == (undefined4 *)0x0) {
LAB_0ca456a6:
      puVar7 = (undefined4 *)0x0;
      puVar3 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71);
    }
    else {
      if (puVar8 == puVar3) goto LAB_0ca456ce;
      do {
        puVar7 = puVar8;
        puVar8 = (undefined4 *)*puVar7;
        if (puVar8 == (undefined4 *)0x0) goto LAB_0ca456a6;
      } while (puVar3 != puVar8);
    }
    *puVar7 = *puVar3;
  }
  *puVar3 = 0;
LAB_0ca456b8:
  iVar4 = FUN_0ca42720(puVar3 + 2);
  return -iVar4;
LAB_0cab3cae:
  do {
    bVar15 = piVar12 != piVar10;
    piVar10 = (int *)piVar10[1];
  } while (bVar15);
  puVar3 = (undefined4 *)param_1[2];
  goto FUN_0c1e80ec;
}


