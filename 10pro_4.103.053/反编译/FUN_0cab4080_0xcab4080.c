// FUN_0cab4080 @ 0xcab4080  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

uint FUN_0cab4080(int *param_1)

{
  char cVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  code *extraout_r1;
  undefined4 *puVar8;
  undefined4 *puVar9;
  char *pcVar10;
  byte *pbVar11;
  int *piVar12;
  int unaff_r4;
  int *piVar13;
  uint uVar14;
  undefined4 *unaff_r6;
  int *piVar15;
  uint uVar16;
  bool bVar17;
  
  uVar7 = FUN_0caaf2b4(0x2cd08c40);
  if (3 < uVar7) {
    uVar7 = FUN_0c1e805c(0x2cd08dd8,0x2ce46a5c);
  }
  if (param_1 == (int *)0x0) {
    return uVar7;
  }
  *(undefined1 *)(param_1 + 0x10) = 0;
  if (*(char *)((int)param_1 + 0x1e) == *(char *)((int)param_1 + 0x1d)) {
    uVar7 = FUN_0caaf2b4(0x2cd08c40);
    if (uVar7 < 4) {
      return uVar7;
    }
    uVar6 = 0x2cd08ecc;
    goto code_r0x0c1e805c;
  }
  cVar1 = *(char *)((int)param_1 + 0x1f);
  if (cVar1 == *(char *)((int)param_1 + 0x1d)) {
    uVar7 = FUN_0caaf2b4(0x2cd08c40);
    if (3 < uVar7) {
      uVar7 = FUN_0c1e805c(0x2cd08c4c,0x2ce46ad4);
    }
    if (param_1 == (int *)0x0) {
      return uVar7;
    }
    if (cVar1 == '\x03') {
LAB_0cab3b58:
      iVar5 = FUN_0caaf2b4(0x2cd08c40);
      if (iVar5 == 0) {
        return 0;
      }
      uVar6 = 0x2cd08c68;
code_r0x0c1e805c:
      uVar7 = FUN_0ca4ef74(6,uVar6);
      return uVar7;
    }
    pcVar10 = (char *)0x200ef154;
    bVar17 = (char)param_1[7] != '\0';
    if (bVar17) {
      uVar7 = 2;
    }
    else {
      pcVar10 = (char *)0x200ef194;
    }
    if (!bVar17) {
      uVar7 = 3;
    }
    if (*(char *)((int)param_1 + 0x41) == '\0') {
      if (*pcVar10 != cVar1) {
        if (pcVar10[0x20] == cVar1) {
          pcVar10 = pcVar10 + 0x20;
        }
        else {
          if ((uVar7 != 3) || (pcVar10[0x40] != cVar1)) goto LAB_0cab3b58;
          pcVar10 = pcVar10 + 0x40;
        }
      }
      if ((int)(uint)*(ushort *)(pcVar10 + 0xe) <= param_1[0xf]) {
        param_1[0xf] = 0;
        *(undefined1 *)((int)param_1 + 0x41) = 1;
        uVar7 = FUN_0caaf2b4(0x2cd08c40);
        if (3 < uVar7) {
          FUN_0c1e805c(0x2cd08cc4);
        }
      }
    }
    else {
      if (pcVar10[0x10] == cVar1) {
        pcVar10 = pcVar10 + 0x10;
      }
      else if (pcVar10[0x30] == cVar1) {
        pcVar10 = pcVar10 + 0x30;
      }
      else {
        if ((uVar7 != 3) || (pcVar10[0x50] != cVar1)) goto LAB_0cab3b58;
        pcVar10 = pcVar10 + 0x50;
      }
      if ((int)(uint)*(ushort *)(pcVar10 + 0xe) <= param_1[0xf]) {
        param_1[0xf] = 0;
        *(undefined1 *)((int)param_1 + 0x41) = 0;
        iVar5 = FUN_0caaf2b4(0x2cd08c40);
        if (iVar5 == 0) {
          return 0;
        }
        uVar6 = 0x2cd08c94;
        goto code_r0x0c1e805c;
      }
    }
    uVar7 = FUN_0caaf2b4(0x2cd08c40);
    if (3 < uVar7) {
      FUN_0c1e805c(0x2cd08ce8,cVar1);
    }
    *(char *)(param_1 + 8) = cVar1;
    uVar3 = *(undefined2 *)(pcVar10 + 0xc);
    iVar5 = param_1[10];
FUN_0c1e73e0:
    if (iVar5 == 0) {
      FUN_0ca4ef40(3,0,0x2cbcfeac,0x2cbcb8a4);
      return 5;
    }
    *(int **)(iVar5 + 0x68) = param_1;
    FUN_0c1d9534();
    FUN_0c2789f0();
    if (*(char *)(iVar5 + 0x60) == '\x01') {
      iVar5 = FUN_0c280bc0(iVar5,&UNK_0c1e7185,uVar3);
    }
    else {
      iVar5 = FUN_0c280bc0(iVar5,&UNK_0c1e7185,uVar3);
    }
    if (iVar5 == 0) {
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2cbcff20,0x2cbcb8a4);
    return 0x12;
  }
  uVar7 = FUN_0caaf2b4(0x2cd08c40);
  if (3 < uVar7) {
    FUN_0c1e805c(0x2cd08f00);
  }
  param_1[0xf] = 0;
  *(undefined1 *)((int)param_1 + 0x41) = 0;
  bVar2 = *(byte *)((int)param_1 + 0x1d);
  uVar14 = (uint)bVar2;
  uVar7 = FUN_0caaf2b4(0x2cd08c40);
  if (3 < uVar7) {
    uVar7 = FUN_0c1e805c(0x2cd08dec,0x2ce46b3c,uVar14);
  }
  if (uVar14 == 3) {
    return uVar7;
  }
  uVar3 = *(undefined2 *)(*param_1 + 0xe);
  if ((char)param_1[0x10] != '\0') {
    uVar7 = FUN_0caaf2b4(0x2cd08c40);
    if (uVar7 < 4) {
      return uVar7;
    }
    uVar6 = 0x2cd08d14;
    goto code_r0x0c1e805c;
  }
  if (*(byte *)((int)param_1 + 0x1e) != uVar14) {
    pbVar11 = (byte *)0x200ef154;
    bVar17 = (char)param_1[7] != '\0';
    if (bVar17) {
      uVar7 = 2;
    }
    else {
      pbVar11 = (byte *)0x200ef194;
      uVar7 = uVar14;
    }
    if (!bVar17) {
      uVar7 = 3;
    }
    if (*(char *)((int)param_1 + 0x41) == '\0') {
      if (*pbVar11 != uVar14) {
        if (pbVar11[0x20] == uVar14) {
          pbVar11 = pbVar11 + 0x20;
        }
        else {
          if ((uVar7 != 3) || (pbVar11[0x40] != uVar14)) goto LAB_0cab3d74;
          pbVar11 = pbVar11 + 0x40;
        }
      }
    }
    else if (pbVar11[0x10] == uVar14) {
      pbVar11 = pbVar11 + 0x10;
    }
    else if (pbVar11[0x30] == uVar14) {
      pbVar11 = pbVar11 + 0x30;
    }
    else {
      if ((uVar7 != 3) || (pbVar11[0x50] != uVar14)) {
LAB_0cab3d74:
        iVar5 = FUN_0caaf2b4(0x2cd08c40);
        if (iVar5 == 0) {
          return 0;
        }
        uVar6 = 0x2cd08c68;
        goto code_r0x0c1e805c;
      }
      pbVar11 = pbVar11 + 0x50;
    }
    uVar16 = *(uint *)(pbVar11 + 2);
    uVar14 = *(uint *)(pbVar11 + 6);
    uVar7 = FUN_0caaf2b4(0x2cd08c40);
    if (3 < uVar7) {
      FUN_0c1e805c(0x2cd08d64,uVar16 & 0xffff,uVar16 >> 0x10,uVar14 & 0xffff,uVar14 >> 0x10);
    }
    iVar5 = FUN_0c1e725c(uVar3,uVar16);
    if (iVar5 == 0) {
      *(byte *)((int)param_1 + 0x1f) = bVar2;
      *(undefined1 *)(param_1 + 0x10) = 1;
      iVar5 = FUN_0c1e8138();
      param_1[0x11] = iVar5;
      uVar3 = *(undefined2 *)(pbVar11 + 10);
      iVar5 = param_1[9];
      goto FUN_0c1e73e0;
    }
    iVar5 = FUN_0caaf2b4(0x2cd08c40);
    if (iVar5 == 0) {
      return 0;
    }
    uVar6 = 0x2cd08da0;
    goto code_r0x0c1e805c;
  }
  uVar7 = FUN_0caaf2b4(0x2cd08c40);
  if (3 < uVar7) {
    FUN_0c1e805c(0x2cd08d34,uVar3);
  }
  FUN_0c1e80b8(param_1[2]);
  piVar12 = (int *)param_1[6];
  piVar15 = param_1 + 5;
  piVar13 = (int *)piVar12[1];
  if (piVar12 != piVar15) {
    if (uVar14 == 0) {
      do {
        if ((char)piVar12[4] != '\0') {
          if ((code *)piVar12[5] != (code *)0x0) {
            (*(code *)piVar12[5])(*(undefined2 *)(*param_1 + 0xe),piVar12[3],1);
          }
          if (piVar12[3] != 0) {
            FUN_0c914ef4();
          }
          iVar5 = *piVar12;
          *(int *)piVar12[1] = iVar5;
          *(int *)(iVar5 + 4) = piVar12[1];
          *piVar12 = 0;
          piVar12[1] = 0;
          FUN_0c914ef4(piVar12);
        }
        bVar17 = piVar13 != piVar15;
        piVar12 = piVar13;
        piVar13 = (int *)piVar13[1];
      } while (bVar17);
    }
    else if (uVar14 - 1 < 2) {
      do {
        if ((char)param_1[7] == '\0') {
          if ((char)piVar12[4] == '\0') {
LAB_0cab3cec:
            if ((code *)piVar12[5] != (code *)0x0) {
              (*(code *)piVar12[5])(*(undefined2 *)(*param_1 + 0xe),piVar12[3],0);
            }
            if (piVar12[3] != 0) {
              FUN_0c914ef4();
            }
            iVar5 = *piVar12;
            *(int *)piVar12[1] = iVar5;
            *(int *)(iVar5 + 4) = piVar12[1];
            *piVar12 = 0;
            piVar12[1] = 0;
            FUN_0c914ef4(piVar12);
          }
        }
        else if (((char)piVar12[4] == '\0') && (uVar14 == 2)) goto LAB_0cab3cec;
        bVar17 = piVar15 != piVar13;
        piVar12 = piVar13;
        piVar13 = (int *)piVar13[1];
      } while (bVar17);
    }
    else {
      do {
        if ((char)param_1[7] == '\0') {
          piVar12 = (int *)piVar13[1];
          if (piVar15 != piVar13) goto LAB_0cab3cae;
          break;
        }
        bVar17 = piVar15 != piVar13;
        piVar13 = (int *)piVar13[1];
      } while (bVar17);
    }
  }
  puVar4 = (undefined4 *)param_1[2];
FUN_0c1e80ec:
  if (puVar4 == (undefined4 *)0x0) {
    uVar7 = FUN_0ca4ef40(3,0,0x2cbd0254,0x2cbcb8a4);
    return uVar7;
  }
  if (puVar4 == (undefined4 *)0x0) {
    uVar3 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
    *(undefined2 *)(unaff_r4 + 2) = uVar3;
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
  if ((puVar4[2] & 0x7fffffff) == 0x7fffffff) {
    return 1;
  }
  uVar7 = puVar4[2] & 0x7fffffff;
  if (uVar7 == 0x7fffffff) {
    uVar7 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar7) {
    return 1;
  }
  if (puVar4 == (undefined4 *)0x0) {
    puVar8 = puVar4;
    puVar4 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122);
LAB_0ca456ce:
    puVar8[0x12] = *puVar4;
  }
  else {
    if ((1 < (uint)puVar4[6]) || (-1 < (int)((uint)*(byte *)(puVar4 + 1) << 0x1f)))
    goto LAB_0ca456b8;
    puVar8 = *(undefined4 **)(iRam200b8060 + 0x74);
    puVar9 = (undefined4 *)puVar8[0x12];
    if (puVar9 == (undefined4 *)0x0) {
LAB_0ca456a6:
      puVar8 = (undefined4 *)0x0;
      puVar4 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71);
    }
    else {
      if (puVar9 == puVar4) goto LAB_0ca456ce;
      do {
        puVar8 = puVar9;
        puVar9 = (undefined4 *)*puVar8;
        if (puVar9 == (undefined4 *)0x0) goto LAB_0ca456a6;
      } while (puVar4 != puVar9);
    }
    *puVar8 = *puVar4;
  }
  *puVar4 = 0;
LAB_0ca456b8:
  iVar5 = FUN_0ca42720(puVar4 + 2);
  return -iVar5;
LAB_0cab3cae:
  do {
    bVar17 = piVar15 != piVar12;
    piVar12 = (int *)piVar12[1];
  } while (bVar17);
  puVar4 = (undefined4 *)param_1[2];
  goto FUN_0c1e80ec;
}


