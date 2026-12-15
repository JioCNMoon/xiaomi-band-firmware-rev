// FUN_0c538338 @ 0xc538338  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca4591a) */

int FUN_0c538338(int param_1,int *param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  code *extraout_r1;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  int unaff_r4;
  int *piVar10;
  undefined4 *unaff_r6;
  int iVar11;
  undefined4 unaff_r7;
  undefined4 *puVar12;
  int iVar13;
  int *piVar14;
  undefined4 in_lr;
  undefined4 uVar15;
  
  if (*(char *)(param_1 + 4) == '\0') {
    return param_1;
  }
  puVar12 = (undefined4 *)(param_1 + 0x58);
  FUN_0c9c1db4(puVar12);
  uVar3 = *(uint *)(param_1 + 0x50);
  if (uVar3 < *(uint *)(param_1 + 0x54)) {
    iVar13 = uVar3 + 0x18;
    if (uVar3 != 0) {
      piVar7 = (int *)param_2[4];
      if (piVar7 == (int *)0x0) {
        *(undefined4 *)(uVar3 + 0x10) = 0;
      }
      else if (piVar7 == param_2) {
        *(uint *)(uVar3 + 0x10) = uVar3;
        (**(code **)(*piVar7 + 0xc))();
      }
      else {
        *(int **)(uVar3 + 0x10) = piVar7;
        param_2[4] = 0;
      }
    }
    *(int *)(param_1 + 0x50) = iVar13;
  }
  else {
    iVar13 = uVar3 - *(int *)(param_1 + 0x4c);
    uVar3 = (iVar13 >> 3) * -0x55555555 + 1;
    if (0xaaaaaaa < uVar3) {
      FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar6 = *(uint *)(param_1 + 0x54) - *(int *)(param_1 + 0x4c);
    iVar4 = (int)uVar6 >> 3;
    if (uVar6 < 0x7fffffe1) {
      if ((uint)(iVar4 * 0x55555556) < uVar3) {
        iVar4 = iVar13 + 0x18;
        goto LAB_0c538398;
      }
      if (iVar4 * 0x55555556 != 0) {
        iVar4 = iVar4 << 4;
        goto LAB_0c538398;
      }
      iVar2 = 0;
      iVar4 = 0;
    }
    else {
      iVar4 = -0x10;
LAB_0c538398:
      iVar2 = FUN_0c9c1e5c(iVar4);
      iVar4 = iVar4 + iVar2;
    }
    iVar2 = iVar2 + iVar13;
    if (iVar2 != 0) {
      piVar7 = (int *)param_2[4];
      if (piVar7 == (int *)0x0) {
        *(undefined4 *)(iVar2 + 0x10) = 0;
      }
      else if (piVar7 == param_2) {
        *(int *)(iVar2 + 0x10) = iVar2;
        (**(code **)(*param_2 + 0xc))(param_2,iVar2);
      }
      else {
        *(int **)(iVar2 + 0x10) = piVar7;
        param_2[4] = 0;
      }
    }
    iVar13 = iVar2 + 0x18;
    piVar14 = *(int **)(param_1 + 0x4c);
    piVar7 = *(int **)(param_1 + 0x50);
    if (piVar7 == piVar14) {
      *(int *)(param_1 + 0x4c) = iVar2;
      iVar2 = *(int *)(param_1 + 0x54);
      *(int *)(param_1 + 0x50) = iVar13;
      *(int *)(param_1 + 0x54) = iVar4;
LAB_0c5384ac:
      if (piVar14 != (int *)0x0) goto LAB_0c538424;
    }
    else {
      do {
        while( true ) {
          piVar8 = (int *)piVar7[-2];
          iVar11 = iVar2 + -0x18;
          piVar10 = piVar7 + -6;
          if (piVar8 != (int *)0x0) break;
          *(undefined4 *)(iVar2 + -8) = 0;
          piVar7 = piVar10;
          iVar2 = iVar11;
          if (piVar14 == piVar10) goto LAB_0c5383ea;
        }
        if (piVar8 == piVar10) {
          *(int *)(iVar2 + -8) = iVar11;
          (**(code **)(*piVar10 + 0xc))(piVar10,iVar11);
        }
        else {
          *(int **)(iVar2 + -8) = piVar8;
          piVar7[-2] = 0;
        }
        piVar7 = piVar10;
        iVar2 = iVar11;
      } while (piVar14 != piVar10);
LAB_0c5383ea:
      piVar14 = *(int **)(param_1 + 0x4c);
      piVar7 = *(int **)(param_1 + 0x50);
      *(int *)(param_1 + 0x4c) = iVar11;
      *(int *)(param_1 + 0x50) = iVar13;
      iVar2 = *(int *)(param_1 + 0x54);
      *(int *)(param_1 + 0x54) = iVar4;
      if (piVar14 == piVar7) goto LAB_0c5384ac;
      do {
        while( true ) {
          piVar8 = (int *)piVar7[-2];
          piVar7 = piVar7 + -6;
          if (piVar7 != piVar8) break;
          (**(code **)(*piVar7 + 0x10))(piVar7);
          if (piVar7 == piVar14) goto LAB_0c538424;
        }
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 0x14))();
        }
      } while (piVar7 != piVar14);
LAB_0c538424:
      FUN_0c9c1eac(piVar14,iVar2 - (int)piVar14);
    }
    iVar13 = *(int *)(param_1 + 0x50);
  }
  iVar4 = *(int *)(param_1 + 0x4c);
  if (iVar13 - iVar4 == 0x18) {
    FUN_0c27ea2c(param_1 + 8);
  }
  if (puVar12 == (undefined4 *)0x0) {
    uVar15 = 0xca458e3;
    uVar1 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
    *(undefined2 *)(unaff_r4 + 2) = uVar1;
    if (extraout_r1 == (code *)0x0) {
      return 0x16;
    }
    if (cRam0000000b == '\0') {
      FUN_0ca4584c(0xf,extraout_r1,*unaff_r6,0,iVar4,unaff_r6[1],unaff_r6[2],unaff_r6 + 4,
                   unaff_r6[3],uVar15,unaff_r7,in_lr);
      if (cRam0000000b == '\0') {
        (*extraout_r1)();
        cRam0000000b = '\x01';
      }
      FUN_0ca458a8(0xf);
    }
    return 0;
  }
  if ((*(uint *)(param_1 + 0x60) & 0x7fffffff) == 0x7fffffff) {
    return 1;
  }
  uVar3 = *(uint *)(param_1 + 0x60) & 0x7fffffff;
  if (uVar3 == 0x7fffffff) {
    uVar3 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar3) {
    return 1;
  }
  if (puVar12 == (undefined4 *)0x0) {
    puVar5 = puVar12;
    puVar12 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x122,0,uVar3,unaff_r7,in_lr);
LAB_0ca456ce:
    puVar5[0x12] = *puVar12;
  }
  else {
    if ((1 < *(uint *)(param_1 + 0x70)) || (-1 < (int)((uint)*(byte *)(param_1 + 0x5c) << 0x1f)))
    goto LAB_0ca456b8;
    puVar5 = *(undefined4 **)(iRam200b8060 + 0x74);
    puVar9 = (undefined4 *)puVar5[0x12];
    if (puVar9 == (undefined4 *)0x0) {
LAB_0ca456a6:
      puVar5 = (undefined4 *)0x0;
      puVar12 = (undefined4 *)FUN_0ca3dfe4(0x2ccfce14,0x71,0,puVar9,unaff_r7,in_lr);
    }
    else {
      if (puVar9 == puVar12) goto LAB_0ca456ce;
      do {
        puVar5 = puVar9;
        puVar9 = (undefined4 *)*puVar5;
        if (puVar9 == (undefined4 *)0x0) goto LAB_0ca456a6;
      } while (puVar12 != puVar9);
    }
    *puVar5 = *puVar12;
  }
  *puVar12 = 0;
LAB_0ca456b8:
  iVar13 = FUN_0ca42720(puVar12 + 2);
  return -iVar13;
}


