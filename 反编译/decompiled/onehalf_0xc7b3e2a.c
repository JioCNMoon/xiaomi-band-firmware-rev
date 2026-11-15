/* onehalf @ 0xc7b3e2a */

/* WARNING: Possible PIC construction at 0x0c7b3efc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7b3f00) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void onehalf(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  undefined2 *puVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int *unaff_r5;
  undefined4 uVar12;
  undefined4 unaff_r6;
  int *unaff_r7;
  undefined4 uVar13;
  uint uVar14;
  undefined4 unaff_r10;
  undefined4 uVar15;
  int in_lr;
  char cVar16;
  bool bVar17;
  undefined8 uVar18;
  
  *(undefined1 *)(param_3 + 0xc) = 1;
  piVar9 = *(int **)(param_4 + 4);
  *(undefined1 *)(param_4 + 0xc) = 0;
  iVar11 = *piVar9;
  *(int *)(param_4 + 4) = iVar11;
  if (iVar11 != 0) {
    *(int *)(iVar11 + 8) = param_4;
  }
  piVar7 = *(int **)(param_4 + 8);
  piVar9[2] = (int)piVar7;
  iVar11 = *piVar7;
  if (iVar11 == param_4) {
    *piVar7 = (int)piVar9;
  }
  if (iVar11 != param_4) {
    piVar7[1] = (int)piVar9;
  }
  *piVar9 = param_4;
  *(int **)(param_4 + 8) = piVar9;
  uVar15 = uRam0c7b3de4;
  unaff_r7[7] = unaff_r7[7] + 1;
  func_0x0c15d9c8(in_lr + 0xc,uVar15);
  if (unaff_r7[1] != 0) {
    func_0x0c6888b8();
  }
  uVar15 = *(undefined4 *)(unaff_r7[2] + 4);
  puVar4 = (undefined4 *)func_0x0c6896b8(0x34);
  cVar16 = puVar4 == (undefined4 *)0x0;
  if ((bool)cVar16) {
    func_0x0c1241d4(uRam0c7b3e4c,0x1e7);
    piVar9 = (int *)0x0;
code_r0x0c7b3e44:
    uVar18 = func_0x0c12bd0c();
    if (cVar16 != '\0') {
      if ((int)uVar18 != 0) {
        func_0x0c7a21b8(unaff_r5,unaff_r6);
        func_0x0c7a1d18(piVar9);
        return;
      }
      uVar18 = CONCAT44(uRam0c7b3f0c,3);
    }
    func_0x0c130d4c(*(undefined4 *)(iRam0c7b3e78 + (int)uVar18 * 4),(int)((ulonglong)uVar18 >> 0x20)
                   );
    return;
  }
  puVar4[3] = 0;
  puVar4[4] = 0;
  puVar4[5] = 0;
  *puVar4 = unaff_r10;
  uVar5 = func_0x0c7a2928();
  uVar12 = uRam0c7b39fc;
  puVar4[2] = unaff_r7[0x38];
  iVar11 = unaff_r7[0x39];
  puVar4[1] = uVar5;
  uVar13 = *(undefined4 *)(iVar11 + 0x10);
  iVar11 = func_0x0c4c956c(uVar13,uVar12);
  if (iVar11 == 0) {
    uVar3 = 4;
code_r0x0c7b37e6:
    *(undefined1 *)(puVar4 + 7) = uVar3;
    puVar4[6] = 0;
  }
  else {
    iVar11 = func_0x0c4c956c(uVar13,uRam0c7b3a00);
    if (iVar11 != 0) {
      iVar11 = func_0x0c4c956c(uVar13,uRam0c7b3a04);
      if (iVar11 == 0) {
        uVar3 = 2;
      }
      else {
        iVar11 = func_0x0c4c956c(uVar13,uRam0c7b3a08);
        uVar3 = iVar11 == 0;
      }
      goto code_r0x0c7b37e6;
    }
    *(undefined1 *)(puVar4 + 7) = 3;
    puVar6 = (undefined4 *)unaff_r7[0x39];
    puVar4[6] = 1;
    unaff_r7[3] = 0;
    piVar9 = (int *)func_0x0c12533c(*puVar6);
    iVar11 = func_0x0c4c8604();
    iVar8 = func_0x0c4c8604(*(undefined4 *)unaff_r7[0x39]);
    if (iVar11 == iVar8) {
      uVar18 = func_0x0c1316b8(unaff_r7[3]);
      *(undefined8 *)(unaff_r7 + 0xe) = uVar18;
      uVar12 = func_0x0c1349e4(unaff_r7 + 0xe);
      func_0x0c130fe8(unaff_r7 + 0x15,100,uRam0c7b3e08,uVar12);
      piVar9 = unaff_r7 + 0x15;
    }
    iVar11 = func_0x0c30a60c(uVar15,piVar9);
    if ((iVar11 == 0) && (iVar11 = func_0x0c30a7e0(uVar15,uRam0c7b3df8,piVar9), iVar11 == 0)) {
      func_0x0c7b21fc(3,Eth,uRam0c7b3dfc,0x202);
      goto code_r0x0c7b360e;
    }
    func_0x0c15d9c8(puVar4 + 3,iVar11);
    func_0x0c13904c(iVar11);
    uVar5 = puVar4[1];
  }
  puVar4[0xb] = unaff_r6;
  puVar4[10] = 0;
  puVar4[0xc] = 0;
  puVar6 = (undefined4 *)func_0x0c30a814(uVar5);
  iVar11 = func_0x0c226c14(puVar4 + 10);
  if (iVar11 != 0) {
code_r0x0c7b360e:
    func_0x0c7a2260();
    piVar9 = (int *)unaff_r7[6];
    if (piVar9 != (int *)0x0) {
      if (*piVar9 != 0) {
        func_0x0c7b2384();
      }
      if (piVar9[1] != 0) {
        func_0x0c7b2384();
      }
      if ((int)((uint)*(byte *)(piVar9 + 7) << 0x1f) < 0) {
        func_0x0c6888b8(piVar9[9],piVar9[7] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(piVar9 + 4) << 0x1f) < 0) {
        func_0x0c6888b8(piVar9[6],piVar9[4] & 0xfffffffe);
      }
      func_0x0c6888b8(piVar9,0x28);
    }
    return;
  }
  uVar15 = func_0x0c30aa88(*(undefined4 *)unaff_r7[0x39]);
  uVar12 = *(undefined4 *)unaff_r7[0x39];
  iVar11 = func_0x0c4c956c(uVar15,uVar12);
  if (iVar11 == 0) {
    uVar12 = func_0x0c30a9f8(uVar15);
  }
  else {
    uVar12 = func_0x0c130708(uVar12);
  }
  puVar4[0xc] = uVar12;
  func_0x0c13904c(uVar15);
  func_0x0c226d1c(puVar4[10],puVar4[0xc]);
  if (*unaff_r7 != 0) {
    func_0x0c226c40(puVar4[10],*(undefined4 *)(iRam0c7b3df0 + *unaff_r7 * 4));
  }
  iVar11 = puVar4[0xb];
  if ((int)((uint)*(byte *)(iVar11 + 4) << 0x1f) < 0) {
    if (*(int *)(iVar11 + 8) != 0) {
      iVar8 = *(int *)(iVar11 + 0xc);
      goto code_r0x0c7b385c;
    }
  }
  else if (*(byte *)(iVar11 + 4) >> 1 != 0) {
    iVar8 = iVar11 + 5;
    goto code_r0x0c7b385c;
  }
  iVar8 = *(int *)(iVar11 + 0x10);
code_r0x0c7b385c:
  func_0x0c227128(puVar4[10],iVar8,*(undefined4 *)(iVar11 + 0x14));
  puVar2 = puRam0c7b3a14;
  unaff_r5 = (int *)unaff_r7[5];
  if (unaff_r5 != unaff_r7 + 6) {
    unaff_r6 = 0;
    unaff_r7[1] = (int)puVar6;
    do {
      piVar9 = unaff_r5 + 4;
      if ((int)((uint)*(byte *)(unaff_r5 + 4) << 0x1f) < 0) {
        uVar10 = unaff_r5[5];
        iVar11 = unaff_r5[6];
        if (uVar10 < 0xb) {
          *(char *)(unaff_r7 + 0xe) = (char)(uVar10 << 1);
          iVar8 = (int)unaff_r7 + 0x39;
        }
        else {
          cVar16 = uVar10 == 0xffffffef;
          if (0xffffffef < uVar10) goto code_r0x0c7b3e44;
          uVar14 = uVar10 + 0x10 & 0xfffffff0;
          unaff_r7[3] = uVar14;
          iVar8 = func_0x0c6896b8(uVar14);
          unaff_r7[0x10] = iVar8;
          unaff_r7[0xe] = unaff_r7[3] | 1;
          unaff_r7[0xf] = uVar10;
        }
        func_0x0c4c7dd4(iVar8,iVar11);
        if (-1 < (int)((uint)*(byte *)(unaff_r5 + 7) << 0x1f)) goto code_r0x0c7b389a;
code_r0x0c7b3cbe:
        uVar10 = unaff_r5[8];
        iVar11 = unaff_r5[9];
        if (uVar10 < 0xb) {
          *(char *)(unaff_r7 + 0x11) = (char)(uVar10 << 1);
          iVar8 = (int)unaff_r7 + 0x45;
        }
        else {
          cVar16 = uVar10 == 0xffffffef;
          if (0xffffffef < uVar10) goto code_r0x0c7b3e44;
          uVar14 = uVar10 + 0x10 & 0xfffffff0;
          iVar8 = func_0x0c6896b8(uVar14);
          unaff_r7[0x11] = uVar14 | 1;
          unaff_r7[0x12] = uVar10;
          unaff_r7[0x13] = iVar8;
        }
        func_0x0c4c7dd4(iVar8,iVar11,uVar10 + 1);
      }
      else {
        iVar11 = unaff_r5[5];
        iVar8 = unaff_r5[6];
        unaff_r7[0xe] = *piVar9;
        unaff_r7[0xf] = iVar11;
        unaff_r7[0x10] = iVar8;
        if ((int)((uint)*(byte *)(unaff_r5 + 7) << 0x1f) < 0) goto code_r0x0c7b3cbe;
code_r0x0c7b389a:
        iVar11 = unaff_r5[8];
        iVar8 = unaff_r5[9];
        unaff_r7[0x11] = unaff_r5[7];
        unaff_r7[0x12] = iVar11;
        unaff_r7[0x13] = iVar8;
      }
      bVar1 = *(byte *)(unaff_r7 + 0xe);
      uVar15 = puVar4[10];
      if ((bVar1 & 1) == 0) {
        uVar10 = (uint)(bVar1 >> 1);
        piVar9 = (int *)(uVar10 + 2);
        if (piVar9 < (int *)0xb) goto code_r0x0c7b38ca;
code_r0x0c7b3c6a:
        uVar14 = uVar10 + 0x12 & 0xfffffff0;
        unaff_r7[3] = uVar10;
        iVar11 = func_0x0c6896b8(uVar14);
        unaff_r7[8] = uVar14 | 1;
        bVar1 = *(byte *)(unaff_r7 + 0xe);
        uVar10 = unaff_r7[3];
        unaff_r7[9] = (int)piVar9;
        unaff_r7[10] = iVar11;
      }
      else {
        uVar10 = unaff_r7[0xf];
        piVar9 = (int *)(uVar10 + 2);
        cVar16 = piVar9 == (int *)0xffffffef;
        if ((int *)0xffffffef < piVar9) goto code_r0x0c7b3e44;
        if ((int *)0xa < piVar9) goto code_r0x0c7b3c6a;
code_r0x0c7b38ca:
        iVar11 = 0;
        unaff_r7[8] = 0;
        unaff_r7[9] = 0;
        unaff_r7[10] = 0;
        *(char *)(unaff_r7 + 8) = (char)(((uint)piVar9 & 0x7f) << 1);
      }
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 8) << 0x1f)) {
        iVar11 = (int)unaff_r7 + 0x21;
      }
      if ((bVar1 & 1) == 0) {
        iVar8 = (int)unaff_r7 + 0x39;
      }
      else {
        iVar8 = unaff_r7[0x10];
      }
      if (uVar10 != 0) {
        unaff_r7[3] = uVar10;
        iVar11 = func_0x0c4c7dd4(iVar11,iVar8);
        uVar10 = unaff_r7[3];
      }
      *(undefined2 *)(iVar11 + uVar10) = *puVar2;
      *(undefined1 *)(iVar11 + (int)piVar9) = 0;
      if ((int)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f) < 0) {
        uVar10 = unaff_r7[0x12];
        iVar11 = unaff_r7[0x13];
      }
      else {
        uVar10 = (uint)(*(byte *)(unaff_r7 + 0x11) >> 1);
        iVar11 = (int)unaff_r7 + 0x45;
      }
      piVar9 = (int *)func_0x0c15d214(unaff_r7 + 8,iVar11,uVar10);
      iVar11 = piVar9[1];
      iVar8 = piVar9[2];
      unaff_r7[0xb] = *piVar9;
      unaff_r7[0xc] = iVar11;
      unaff_r7[0xd] = iVar8;
      *piVar9 = 0;
      piVar9[1] = 0;
      piVar9[2] = 0;
      if ((int)((uint)*(byte *)(unaff_r7 + 0xb) << 0x1f) < 0) {
        iVar11 = unaff_r7[0xd];
      }
      else {
        iVar11 = (int)unaff_r7 + 0x2d;
      }
      func_0x0c227158(uVar15,iVar11);
      if ((int)((uint)*(byte *)(unaff_r7 + 0xb) << 0x1f) < 0) {
        func_0x0c6888b8(unaff_r7[0xd],unaff_r7[0xb] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 8) << 0x1f) < 0) {
        func_0x0c6888b8(unaff_r7[10],unaff_r7[8] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f) < 0) {
        func_0x0c6888b8(unaff_r7[0x13],unaff_r7[0x11] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0xe) << 0x1f) < 0) {
        func_0x0c6888b8(unaff_r7[0x10],unaff_r7[0xe] & 0xfffffffe);
      }
      piVar9 = (int *)unaff_r5[1];
      if ((int *)unaff_r5[1] == (int *)0x0) {
        do {
          piVar9 = (int *)unaff_r5[2];
          bVar17 = unaff_r5 == (int *)*piVar9;
          unaff_r5 = piVar9;
          if (bVar17) break;
          unaff_r5 = (int *)piVar9[2];
        } while (piVar9 != (int *)*unaff_r5);
      }
      else {
        do {
          unaff_r5 = piVar9;
          piVar9 = (int *)*unaff_r5;
        } while (piVar9 != (int *)0x0);
      }
    } while (unaff_r5 != unaff_r7 + 6);
    puVar6 = (undefined4 *)unaff_r7[1];
  }
  if (*(int *)(unaff_r7[0x39] + 0x14) != 0) {
    func_0x0c226e38(puVar4[10]);
  }
  func_0x0c226e50(puVar4[10],puVar4[6]);
  func_0x0c22717c(puVar4[10],puVar4);
  uVar15 = puVar4[10];
  uVar12 = *(undefined4 *)(iRam0c7b3a0c + *unaff_r7 * 4);
  uVar18 = func_0x0c85a88c();
  func_0x0c85a874(uVar15,uVar12,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
  func_0x0c227018(*puVar6,puVar4[10],uRam0c7b3a10);
  iVar11 = unaff_r7[2];
  puVar6 = puVar4 + 8;
  puVar4[8] = puVar6;
  puVar4[9] = puVar6;
  puVar4[8] = *(undefined4 *)(iVar11 + 8);
  puVar4[9] = (undefined4 *)(iVar11 + 8);
  *(undefined4 **)(*(int *)(iVar11 + 8) + 4) = puVar6;
  iVar8 = unaff_r7[6];
  *(undefined4 **)(iVar11 + 8) = puVar6;
  if (iVar8 == 0) {
    return;
  }
  func_0x0c7b2384();
  return;
}

