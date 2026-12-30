// FUN_0c2dfd2c @ 0xc2dfd2c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c2dfd2c(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  
  puVar9 = *(undefined4 **)(param_1 + 0x208);
  puVar1 = (undefined4 *)FUN_0c689664(0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c2e8c44(0,5,0,0x2ccbbf4c,0x2cb51e80);
    FUN_0c2dc774(0x2cb51e80);
  }
  else {
    uVar5 = puVar9[1];
    uVar7 = puVar9[2];
    uVar8 = puVar9[3];
    *puVar1 = *puVar9;
    puVar1[1] = uVar5;
    puVar1[2] = uVar7;
    puVar1[3] = uVar8;
    uVar5 = puVar9[5];
    uVar7 = puVar9[6];
    puVar1[4] = puVar9[4];
    puVar1[5] = uVar5;
    puVar1[6] = uVar7;
  }
  iRam20103ac4 = iRam20103ac4 + 1;
  iVar2 = FUN_0c689664(0x21c);
  if (iVar2 != 0) {
    FUN_0c2dcd4c(iVar2,param_1,puVar1);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x1fc);
  puVar9 = *(undefined4 **)(param_1 + 0x200);
  iVar13 = (int)puVar9 - (int)puVar1;
  *(undefined4 *)(iVar2 + 0x1f8) = 0;
  if (iVar13 == 0) {
    piVar4 = (int *)0x0;
    piVar3 = (int *)0x0;
    piVar14 = (int *)0x0;
    piVar6 = piVar3;
    piVar12 = (int *)0x0;
    if (puVar9 != puVar1) goto LAB_0c2dfda8;
LAB_0c2dfe9a:
    piVar14 = piVar12;
    iVar13 = *(int *)(iVar2 + 0x1fc);
    goto LAB_0c2dfe9e;
  }
  if (iVar13 < 0) goto LAB_0c2dff84;
  piVar3 = (int *)FUN_0c689664(iVar13);
  puVar9 = *(undefined4 **)(param_1 + 0x200);
  puVar1 = *(undefined4 **)(param_1 + 0x1fc);
  piVar14 = (int *)(iVar13 + (int)piVar3);
  piVar4 = piVar3;
  piVar6 = piVar3;
  piVar12 = piVar14;
  if (puVar9 == puVar1) goto LAB_0c2dfe9a;
LAB_0c2dfda8:
  do {
    puVar11 = puVar1 + 1;
    iVar13 = FUN_0c2dfd2c(*puVar1);
    *(int *)(iVar13 + 0x1f8) = iVar2;
    if (piVar3 == piVar14) {
      piVar12 = (int *)((int)piVar3 - (int)piVar6);
      uVar10 = (int)piVar12 >> 2;
      if (0x3fffffff < uVar10 + 1) goto LAB_0c2dff84;
      if (piVar12 < (int *)0x7ffffff9) {
        if (uVar10 * 2 < uVar10 + 1) {
          piVar14 = piVar12 + 1;
          goto LAB_0c2dfeb4;
        }
        if ((uVar10 & 0x7fffffff) != 0) {
          piVar14 = (int *)(uVar10 << 3);
          goto LAB_0c2dfeb4;
        }
        if (piVar12 != (int *)0x0) {
          *piVar12 = iVar13;
        }
        piVar14 = (int *)0x0;
      }
      else {
        piVar14 = (int *)0xfffffffc;
LAB_0c2dfeb4:
        iVar15 = FUN_0c689664(piVar14);
        if ((int *)(iVar15 + (int)piVar12) != (int *)0x0) {
          *(int *)(iVar15 + (int)piVar12) = iVar13;
        }
        piVar14 = (int *)((int)piVar14 + iVar15);
        piVar12 = (int *)(iVar15 + (int)piVar12);
      }
      piVar4 = piVar12;
      piVar16 = piVar3;
      if (piVar3 != piVar6) {
        do {
          piVar16 = piVar16 + -1;
          piVar4[-1] = *piVar16;
          piVar4 = piVar4 + -1;
        } while (piVar16 != piVar6);
        piVar4 = (int *)((int)piVar12 + ~((int)piVar3 + (-4 - (int)piVar6) & 0xfffffffcU ^ 3));
      }
      piVar3 = piVar12;
      if (piVar6 != (int *)0x0) {
        FUN_0c688864(piVar6);
      }
    }
    else {
      piVar4 = piVar6;
      if (piVar3 != (int *)0x0) {
        *piVar3 = iVar13;
      }
    }
    piVar3 = piVar3 + 1;
    piVar6 = piVar4;
    puVar1 = puVar11;
  } while (puVar9 != puVar11);
  iVar13 = *(int *)(iVar2 + 0x1fc);
  piVar12 = (int *)((int)piVar3 - (int)piVar4);
  piVar6 = (int *)(*(int *)(iVar2 + 0x204) - iVar13);
  if (piVar6 < piVar12) {
    if (iVar13 == 0) {
      if ((int)piVar12 < 0) goto LAB_0c2dff84;
      if (piVar6 < (int *)0x7ffffff9) {
        uVar10 = ((int)piVar6 >> 2) << 1;
        if (uVar10 < (uint)((int)piVar12 >> 2)) {
          uVar10 = (int)piVar12 >> 2;
        }
        piVar3 = (int *)(uVar10 << 2);
      }
      else {
        piVar3 = (int *)0xfffffffc;
      }
    }
    else {
      *(int *)(iVar2 + 0x200) = iVar13;
      FUN_0c688864(iVar13);
      if ((int)piVar12 >= 0) {
        piVar3 = piVar12;
      }
      *(undefined4 *)(iVar2 + 0x1fc) = 0;
      *(undefined4 *)(iVar2 + 0x200) = 0;
      *(undefined4 *)(iVar2 + 0x204) = 0;
      if ((int)piVar12 < 0) {
LAB_0c2dff84:
        heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    iVar13 = FUN_0c689664(piVar3);
    *(int *)(iVar2 + 0x204) = (int)piVar3 + iVar13;
    *(int *)(iVar2 + 0x1fc) = iVar13;
    func_0x0c4c8db0(iVar13,piVar4,piVar12);
    *(int *)(iVar2 + 0x200) = iVar13 + (int)piVar12;
    goto LAB_0c2dfe1e;
  }
  iVar15 = *(int *)(iVar2 + 0x200);
  piVar6 = (int *)(iVar15 - iVar13);
  if (piVar6 < piVar12) {
    piVar16 = (int *)((int)piVar4 + (int)piVar6);
    piVar12 = (int *)((int)piVar3 - (int)piVar16);
    if (piVar6 == (int *)0x0) {
      if (piVar12 != (int *)0x0) {
        func_0x0c4c7d80(iVar15,piVar16,piVar12);
      }
      iVar13 = iVar15 + (int)piVar12;
LAB_0c2dfe9e:
      *(int *)(iVar2 + 0x200) = iVar13;
      if (piVar4 == (int *)0x0) {
        return iVar2;
      }
      goto LAB_0c2dfe1e;
    }
    func_0x0c4c7d80(iVar13,piVar4);
    if (piVar12 == (int *)0x0) goto LAB_0c2dfe1e;
    iVar13 = *(int *)(iVar2 + 0x200);
  }
  else {
    piVar16 = piVar4;
    if (piVar12 == (int *)0x0) goto LAB_0c2dfe9e;
  }
  iVar13 = func_0x0c4c7d80(iVar13,piVar16,piVar12);
  *(int *)(iVar2 + 0x200) = iVar13 + (int)piVar12;
LAB_0c2dfe1e:
  FUN_0c688864(piVar4,(int)piVar14 - (int)piVar4);
  return iVar2;
}


