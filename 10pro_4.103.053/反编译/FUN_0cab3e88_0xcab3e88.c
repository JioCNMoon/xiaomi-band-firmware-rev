// FUN_0cab3e88 @ 0xcab3e88  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cab3c5c) */
/* WARNING: Removing unreachable block (ram,0x0cab3c60) */
/* WARNING: Removing unreachable block (ram,0x0cab3c64) */
/* WARNING: Removing unreachable block (ram,0x0cab3c6e) */
/* WARNING: Removing unreachable block (ram,0x0cab3c72) */
/* WARNING: Removing unreachable block (ram,0x0cab3c76) */
/* WARNING: Removing unreachable block (ram,0x0cab3c8a) */
/* WARNING: Removing unreachable block (ram,0x0cab3ca4) */
/* WARNING: Removing unreachable block (ram,0x0cab3ca6) */
/* WARNING: Removing unreachable block (ram,0x0cab3cc0) */
/* WARNING: Removing unreachable block (ram,0x0cab3cc6) */
/* WARNING: Removing unreachable block (ram,0x0cab3ca8) */
/* WARNING: Removing unreachable block (ram,0x0cab3cae) */
/* WARNING: Removing unreachable block (ram,0x0cab3cb6) */
/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

uint FUN_0cab3e88(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  code *extraout_r1;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  char *pcVar11;
  int unaff_r4;
  undefined4 *unaff_r6;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  
  uVar7 = FUN_0caaf2b4(0x2cd08c40);
  if (3 < uVar7) {
    uVar7 = FUN_0c1e805c(0x2cd08dd8,0x2ce46a98);
  }
  if (param_1 == (int *)0x0) {
    return uVar7;
  }
  *(undefined1 *)((int)param_1 + 0x1d) = 2;
  uVar7 = FUN_0caaf2b4(0x2cd08c40);
  if (3 < uVar7) {
    FUN_0c1e805c(0x2cd08dec,0x2ce46b3c,2);
  }
  uVar4 = *(undefined2 *)(*param_1 + 0xe);
  if ((char)param_1[0x10] != '\0') {
    uVar7 = FUN_0caaf2b4(0x2cd08c40);
    if (uVar7 < 4) {
      return uVar7;
    }
    uVar6 = 0x2cd08d14;
    goto code_r0x0c1e805c;
  }
  if (*(char *)((int)param_1 + 0x1e) != '\x02') {
    pcVar11 = (char *)0x200ef154;
    bVar14 = (char)param_1[7] == '\0';
    iVar8 = 2;
    if (bVar14) {
      pcVar11 = (char *)0x200ef194;
    }
    if (bVar14) {
      iVar8 = 3;
    }
    if (*(char *)((int)param_1 + 0x41) == '\0') {
      if (*pcVar11 != '\x02') {
        if (pcVar11[0x20] == '\x02') {
          pcVar11 = pcVar11 + 0x20;
        }
        else {
          if ((iVar8 != 3) || (pcVar11[0x40] != '\x02')) goto LAB_0cab3d74;
          pcVar11 = pcVar11 + 0x40;
        }
      }
    }
    else if (pcVar11[0x10] == '\x02') {
      pcVar11 = pcVar11 + 0x10;
    }
    else if (pcVar11[0x30] == '\x02') {
      pcVar11 = pcVar11 + 0x30;
    }
    else {
      if ((iVar8 != 3) || (pcVar11[0x50] != '\x02')) {
LAB_0cab3d74:
        iVar8 = FUN_0caaf2b4(0x2cd08c40);
        if (iVar8 == 0) {
          return 0;
        }
        uVar6 = 0x2cd08c68;
        goto code_r0x0c1e805c;
      }
      pcVar11 = pcVar11 + 0x50;
    }
    uVar13 = *(uint *)(pcVar11 + 2);
    uVar12 = *(uint *)(pcVar11 + 6);
    uVar7 = FUN_0caaf2b4(0x2cd08c40);
    if (3 < uVar7) {
      FUN_0c1e805c(0x2cd08d64,uVar13 & 0xffff,uVar13 >> 0x10,uVar12 & 0xffff,uVar12 >> 0x10);
    }
    iVar8 = FUN_0c1e725c(uVar4,uVar13);
    if (iVar8 == 0) {
      *(undefined1 *)((int)param_1 + 0x1f) = 2;
      *(undefined1 *)(param_1 + 0x10) = 1;
      iVar8 = FUN_0c1e8138();
      param_1[0x11] = iVar8;
      uVar4 = *(undefined2 *)(pcVar11 + 10);
      iVar8 = param_1[9];
      if (iVar8 == 0) {
        FUN_0ca4ef40(3,0,0x2cbcfeac,0x2cbcb8a4);
        return 5;
      }
      *(int **)(iVar8 + 0x68) = param_1;
      FUN_0c1d9534();
      FUN_0c2789f0();
      if (*(char *)(iVar8 + 0x60) == '\x01') {
        iVar8 = FUN_0c280bc0(iVar8,&UNK_0c1e7185,uVar4);
      }
      else {
        iVar8 = FUN_0c280bc0(iVar8,&UNK_0c1e7185,uVar4);
      }
      if (iVar8 != 0) {
        FUN_0ca4ef40(3,0,0x2cbcff20,0x2cbcb8a4);
        return 0x12;
      }
      return 0;
    }
    iVar8 = FUN_0caaf2b4(0x2cd08c40);
    if (iVar8 == 0) {
      return 0;
    }
    uVar6 = 0x2cd08da0;
code_r0x0c1e805c:
    uVar7 = FUN_0ca4ef74(6,uVar6);
    return uVar7;
  }
  uVar7 = FUN_0caaf2b4(0x2cd08c40);
  if (3 < uVar7) {
    FUN_0c1e805c(0x2cd08d34,uVar4);
  }
  FUN_0c1e80b8(param_1[2]);
  piVar3 = (int *)((int *)param_1[6])[1];
  piVar2 = (int *)param_1[6];
  while (piVar1 = piVar3, piVar2 != param_1 + 5) {
    if ((char)piVar2[4] == '\0') {
      if ((code *)piVar2[5] != (code *)0x0) {
        (*(code *)piVar2[5])(*(undefined2 *)(*param_1 + 0xe),piVar2[3],0);
      }
      if (piVar2[3] != 0) {
        FUN_0c914ef4();
      }
      iVar8 = *piVar2;
      *(int *)piVar2[1] = iVar8;
      *(int *)(iVar8 + 4) = piVar2[1];
      *piVar2 = 0;
      piVar2[1] = 0;
      FUN_0c914ef4(piVar2);
    }
    piVar3 = (int *)piVar1[1];
    piVar2 = piVar1;
  }
  puVar5 = (undefined4 *)param_1[2];
  if (puVar5 == (undefined4 *)0x0) {
    uVar7 = FUN_0ca4ef40(3,0,0x2cbd0254,0x2cbcb8a4);
    return uVar7;
  }
  if (puVar5 == (undefined4 *)0x0) {
    uVar4 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
    *(undefined2 *)(unaff_r4 + 2) = uVar4;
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
  if ((puVar5[2] & 0x7fffffff) == 0x7fffffff) {
    return 1;
  }
  uVar7 = puVar5[2] & 0x7fffffff;
  if (uVar7 == 0x7fffffff) {
    uVar7 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar7) {
    return 1;
  }
  if (puVar5 == (undefined4 *)0x0) {
    puVar9 = puVar5;
    puVar5 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122);
LAB_0ca456ce:
    puVar9[0x12] = *puVar5;
  }
  else {
    if ((1 < (uint)puVar5[6]) || (-1 < (int)((uint)*(byte *)(puVar5 + 1) << 0x1f)))
    goto LAB_0ca456b8;
    puVar9 = *(undefined4 **)(iRam200b8060 + 0x74);
    puVar10 = (undefined4 *)puVar9[0x12];
    if (puVar10 == (undefined4 *)0x0) {
LAB_0ca456a6:
      puVar9 = (undefined4 *)0x0;
      puVar5 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71);
    }
    else {
      if (puVar10 == puVar5) goto LAB_0ca456ce;
      do {
        puVar9 = puVar10;
        puVar10 = (undefined4 *)*puVar9;
        if (puVar10 == (undefined4 *)0x0) goto LAB_0ca456a6;
      } while (puVar5 != puVar10);
    }
    *puVar9 = *puVar5;
  }
  *puVar5 = 0;
LAB_0ca456b8:
  iVar8 = FUN_0ca42720(puVar5 + 2);
  return -iVar8;
}


