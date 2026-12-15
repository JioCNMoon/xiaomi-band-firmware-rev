// FUN_0cab3d18 @ 0xcab3d18  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

uint FUN_0cab3d18(int *param_1,uint param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  code *extraout_r1;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  int *piVar9;
  int unaff_r4;
  int *piVar10;
  undefined4 *unaff_r6;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  
  uVar1 = *(undefined2 *)(*param_1 + 0xe);
  if ((char)param_1[0x10] != '\0') {
    uVar5 = FUN_0caaf2b4(0x2cd08c40);
    if (uVar5 < 4) {
      return uVar5;
    }
    uVar4 = 0x2cd08d14;
    goto code_r0x0c1e805c;
  }
  if (*(byte *)((int)param_1 + 0x1e) != param_2) {
    pbVar8 = (byte *)0x200ef154;
    bVar14 = (char)param_1[7] != '\0';
    if (bVar14) {
      uVar5 = 2;
    }
    else {
      pbVar8 = (byte *)0x200ef194;
      uVar5 = param_2;
    }
    if (!bVar14) {
      uVar5 = 3;
    }
    if (*(char *)((int)param_1 + 0x41) == '\0') {
      if (*pbVar8 != param_2) {
        if (pbVar8[0x20] == param_2) {
          pbVar8 = pbVar8 + 0x20;
        }
        else {
          if ((uVar5 != 3) || (pbVar8[0x40] != param_2)) goto LAB_0cab3d74;
          pbVar8 = pbVar8 + 0x40;
        }
      }
    }
    else if (pbVar8[0x10] == param_2) {
      pbVar8 = pbVar8 + 0x10;
    }
    else if (pbVar8[0x30] == param_2) {
      pbVar8 = pbVar8 + 0x30;
    }
    else {
      if ((uVar5 != 3) || (pbVar8[0x50] != param_2)) {
LAB_0cab3d74:
        iVar3 = FUN_0caaf2b4(0x2cd08c40);
        if (iVar3 == 0) {
          return 0;
        }
        uVar4 = 0x2cd08c68;
        goto code_r0x0c1e805c;
      }
      pbVar8 = pbVar8 + 0x50;
    }
    uVar13 = *(uint *)(pbVar8 + 2);
    uVar12 = *(uint *)(pbVar8 + 6);
    uVar5 = FUN_0caaf2b4(0x2cd08c40);
    if (3 < uVar5) {
      FUN_0c1e805c(0x2cd08d64,uVar13 & 0xffff,uVar13 >> 0x10,uVar12 & 0xffff,uVar12 >> 0x10);
    }
    iVar3 = FUN_0c1e725c(uVar1,uVar13);
    if (iVar3 == 0) {
      *(char *)((int)param_1 + 0x1f) = (char)param_2;
      *(undefined1 *)(param_1 + 0x10) = 1;
      iVar3 = FUN_0c1e8138();
      param_1[0x11] = iVar3;
      uVar1 = *(undefined2 *)(pbVar8 + 10);
      iVar3 = param_1[9];
      if (iVar3 == 0) {
        FUN_0ca4ef40(3,0,0x2cbcfeac,0x2cbcb8a4);
        return 5;
      }
      *(int **)(iVar3 + 0x68) = param_1;
      FUN_0c1d9534();
      FUN_0c2789f0();
      if (*(char *)(iVar3 + 0x60) == '\x01') {
        iVar3 = FUN_0c280bc0(iVar3,&UNK_0c1e7185,uVar1);
      }
      else {
        iVar3 = FUN_0c280bc0(iVar3,&UNK_0c1e7185,uVar1);
      }
      if (iVar3 == 0) {
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2cbcff20,0x2cbcb8a4);
      return 0x12;
    }
    iVar3 = FUN_0caaf2b4(0x2cd08c40);
    if (iVar3 == 0) {
      return 0;
    }
    uVar4 = 0x2cd08da0;
code_r0x0c1e805c:
    uVar5 = FUN_0ca4ef74(6,uVar4);
    return uVar5;
  }
  uVar5 = FUN_0caaf2b4(0x2cd08c40);
  if (3 < uVar5) {
    FUN_0c1e805c(0x2cd08d34,uVar1);
  }
  FUN_0c1e80b8(param_1[2]);
  piVar9 = (int *)param_1[6];
  piVar11 = param_1 + 5;
  piVar10 = (int *)piVar9[1];
  if (piVar9 != piVar11) {
    if (param_2 == 0) {
      do {
        if ((char)piVar9[4] != '\0') {
          if ((code *)piVar9[5] != (code *)0x0) {
            (*(code *)piVar9[5])(*(undefined2 *)(*param_1 + 0xe),piVar9[3],1);
          }
          if (piVar9[3] != 0) {
            FUN_0c914ef4();
          }
          iVar3 = *piVar9;
          *(int *)piVar9[1] = iVar3;
          *(int *)(iVar3 + 4) = piVar9[1];
          *piVar9 = 0;
          piVar9[1] = 0;
          FUN_0c914ef4(piVar9);
        }
        bVar14 = piVar10 != piVar11;
        piVar9 = piVar10;
        piVar10 = (int *)piVar10[1];
      } while (bVar14);
    }
    else if (param_2 - 1 < 2) {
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
            iVar3 = *piVar9;
            *(int *)piVar9[1] = iVar3;
            *(int *)(iVar3 + 4) = piVar9[1];
            *piVar9 = 0;
            piVar9[1] = 0;
            FUN_0c914ef4(piVar9);
          }
        }
        else if (((char)piVar9[4] == '\0') && (param_2 == 2)) goto LAB_0cab3cec;
        bVar14 = piVar11 != piVar10;
        piVar9 = piVar10;
        piVar10 = (int *)piVar10[1];
      } while (bVar14);
    }
    else {
      do {
        if ((char)param_1[7] == '\0') {
          piVar9 = (int *)piVar10[1];
          if (piVar11 != piVar10) goto LAB_0cab3cae;
          break;
        }
        bVar14 = piVar11 != piVar10;
        piVar10 = (int *)piVar10[1];
      } while (bVar14);
    }
  }
  puVar2 = (undefined4 *)param_1[2];
  goto FUN_0c1e80ec;
LAB_0cab3cae:
  do {
    bVar14 = piVar11 != piVar9;
    piVar9 = (int *)piVar9[1];
  } while (bVar14);
  puVar2 = (undefined4 *)param_1[2];
FUN_0c1e80ec:
  if (puVar2 == (undefined4 *)0x0) {
    uVar5 = FUN_0ca4ef40(3,0,0x2cbd0254,0x2cbcb8a4);
    return uVar5;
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
  uVar5 = puVar2[2] & 0x7fffffff;
  if (uVar5 == 0x7fffffff) {
    uVar5 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar5) {
    return 1;
  }
  if (puVar2 == (undefined4 *)0x0) {
    puVar6 = puVar2;
    puVar2 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122);
LAB_0ca456ce:
    puVar6[0x12] = *puVar2;
  }
  else {
    if ((1 < (uint)puVar2[6]) || (-1 < (int)((uint)*(byte *)(puVar2 + 1) << 0x1f)))
    goto LAB_0ca456b8;
    puVar6 = *(undefined4 **)(iRam200b8060 + 0x74);
    puVar7 = (undefined4 *)puVar6[0x12];
    if (puVar7 == (undefined4 *)0x0) {
LAB_0ca456a6:
      puVar6 = (undefined4 *)0x0;
      puVar2 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71);
    }
    else {
      if (puVar7 == puVar2) goto LAB_0ca456ce;
      do {
        puVar6 = puVar7;
        puVar7 = (undefined4 *)*puVar6;
        if (puVar7 == (undefined4 *)0x0) goto LAB_0ca456a6;
      } while (puVar2 != puVar7);
    }
    *puVar6 = *puVar2;
  }
  *puVar2 = 0;
LAB_0ca456b8:
  iVar3 = FUN_0ca42720(puVar2 + 2);
  return -iVar3;
}


