/* AZLch @ 0xc21c404 */

void AZLch(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int *unaff_r4;
  int in_lr;
  int iVar8;
  char cVar9;
  undefined1 uVar10;
  bool bVar11;
  char cVar12;
  undefined8 uVar13;
  
  uVar13 = CONCAT44(param_2,param_1);
  do {
    piVar6 = param_4;
    if (param_4 == (int *)((int)unaff_r4 + in_lr)) {
      return;
    }
    while( true ) {
      while( true ) {
        piVar1 = (int *)((ulonglong)uVar13 >> 0x20);
        iVar8 = (int)uVar13;
        param_4 = (int *)*piVar6;
        piVar4 = piVar6 + -5;
        cVar12 = SBORROW4((int)piVar1,(int)piVar4);
        cVar9 = (int)piVar1 - (int)piVar4 < 0;
        uVar10 = piVar1 == piVar4;
        if ((bool)uVar10) break;
        piVar6 = param_4;
        if (param_4 == (int *)((int)unaff_r4 + in_lr)) {
          return;
        }
      }
      unaff_r4 = (int *)piVar6[1];
      *unaff_r4 = (int)param_4;
      param_4[1] = piVar6[1];
      if (*(int *)(iVar8 + 0x40) != 0) break;
      func_0x0c1241d4(uRam0c21c454,0x3ce);
      in_lr = 0xc21c453;
      uVar13 = func_0x0c1241d4(uRam0c21c454,0x3ba,unaff_r4);
      piVar1 = (int *)((ulonglong)uVar13 >> 0x20);
      iVar8 = (int)uVar13;
      piVar6 = param_4;
      if ((bool)uVar10 || cVar9 != cVar12) {
        piVar6 = (int *)piVar1[9];
        if (piVar6 == (int *)0xffffffff) goto code_r0x0c21c4d8;
        cVar9 = '\0';
        if ((int)piVar6 < 0) goto code_r0x0c21c512;
        if (*(int **)(iVar8 + 0x3c) <= piVar6) goto code_r0x0c21c4d8;
        uVar7 = piVar1[7];
        piVar6 = (int *)piVar1[3];
        piVar1[7] = uVar7 & 0xffffffe8;
        if ((uVar7 & 0xffffffe8) != 0) {
          if (piVar6 == piVar1 + 3) {
            piVar1[3] = iVar8 + 0x30;
            piVar4 = *(int **)(iVar8 + 0x34);
            piVar1[4] = (int)piVar4;
            *piVar4 = (int)piVar6;
            *(int **)(iVar8 + 0x34) = piVar6;
          }
          goto code_r0x0c21c4d8;
        }
        *(int **)piVar1[4] = piVar6;
        piVar6[1] = piVar1[4];
        piVar1[3] = (int)(piVar1 + 3);
        piVar1[4] = (int)(piVar1 + 3);
        piVar1[8] = 0;
        iVar3 = piVar1[9];
        unaff_r4 = *(int **)(iVar8 + 0x38);
        iVar8 = iVar3 << 3;
        piVar4 = (int *)unaff_r4[iVar3 * 2];
        piVar6 = (int *)*piVar4;
        if (unaff_r4 + iVar3 * 2 != piVar4) goto code_r0x0c21c4b0;
        goto code_r0x0c21c4d8;
      }
    }
    *(int *)(iVar8 + 0x40) = *(int *)(iVar8 + 0x40) + -1;
    unaff_r4 = *(int **)(iVar8 + 0x38);
    in_lr = piVar1[9] << 3;
  } while( true );
code_r0x0c21c4b0:
  piVar1 = (int *)((ulonglong)uVar13 >> 0x20);
  iVar3 = (int)uVar13;
  cVar9 = SBORROW4((int)piVar1,(int)(piVar4 + -5));
  if (piVar1 == piVar4 + -5) {
    unaff_r4 = (int *)piVar4[1];
    *unaff_r4 = (int)piVar6;
    piVar6[1] = piVar4[1];
    if (*(int *)(iVar3 + 0x40) != 0) {
      *(int *)(iVar3 + 0x40) = *(int *)(iVar3 + 0x40) + -1;
      unaff_r4 = *(int **)(iVar3 + 0x38);
      iVar8 = piVar1[9] * 8;
      piVar5 = unaff_r4 + piVar1[9] * 2;
      goto joined_r0x0c21c4aa;
    }
    func_0x0c1241d4(uRam0c21c520,0x3ce);
code_r0x0c21c512:
    bVar11 = true;
    cVar12 = '\0';
    iVar8 = 0xc21c51f;
    uVar13 = func_0x0c1241d4(uRam0c21c520,0x3ba);
    iVar2 = (int)((ulonglong)uVar13 >> 0x20);
    iVar3 = (int)uVar13;
    piVar4 = piVar6;
    if (bVar11 || cVar12 != cVar9) {
      iVar8 = iVar2 + 4;
      if (iVar8 == *(int *)(iVar2 + 4)) {
        *(int *)(iVar2 + 4) = iVar3 + 0x28;
        piVar6 = *(int **)(iVar3 + 0x2c);
        *(int **)(iVar2 + 8) = piVar6;
        *piVar6 = iVar8;
        *(int *)(iVar3 + 0x2c) = iVar8;
        return;
      }
      return;
    }
  }
  else {
    piVar5 = (int *)((int)unaff_r4 + iVar8);
joined_r0x0c21c4aa:
    piVar4 = piVar6;
    if (piVar6 == piVar5) {
code_r0x0c21c4d8:
      iVar8 = piVar1[1];
      *(int *)piVar1[2] = iVar8;
      *(int *)(iVar8 + 4) = piVar1[2];
      if (piVar1[9] != -1) {
        func_0x0c21d6d0();
        return;
      }
      return;
    }
  }
  piVar6 = (int *)*piVar4;
  goto code_r0x0c21c4b0;
}

