/* Eth @ 0xc7b3dfe */

/* WARNING: Possible PIC construction at 0x0c7b3efc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7b3f00) */

void Eth(int *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  undefined4 uVar11;
  uint uVar12;
  int unaff_r10;
  undefined2 *unaff_r11;
  int in_lr;
  char cVar13;
  bool bVar14;
  undefined8 uVar15;
  
  if (unaff_r4 == (int *)0xc8) {
LAB_0c7b3dcc:
    uVar3 = func_0x0c1349e4(param_1);
    func_0x0c130fe8(unaff_r7 + 0x15,100,uRam0c7b3e08,uVar3);
    piVar7 = unaff_r7 + 0x15;
code_r0x0c7b3bd4:
    iVar6 = func_0x0c30a60c(unaff_r11,piVar7);
    if ((iVar6 == 0) && (iVar6 = func_0x0c30a7e0(unaff_r11,uRam0c7b3df8,piVar7), iVar6 == 0)) {
      func_0x0c7b21fc(3,uRam0c7b3e00,uRam0c7b3dfc,0x202);
      goto code_r0x0c7b360e;
    }
    func_0x0c15d9c8(unaff_r8,iVar6);
    func_0x0c13904c(iVar6);
    iVar6 = unaff_r4[1];
  }
  else {
    piVar7 = unaff_r4;
    if (unaff_r4 == (int *)0xc8) goto LAB_0c7b3d28;
    if ((unaff_r4 != (int *)0xc8) || (unaff_r5 == param_1)) {
      iVar6 = param_1[1];
      *param_3 = iVar6;
      if (iVar6 != 0) {
        *(int **)(iVar6 + 8) = param_3;
        param_4 = (int *)param_3[2];
      }
      param_1[2] = (int)param_4;
      piVar7 = (int *)*param_4;
      if (param_3 == piVar7) {
        *param_4 = (int)param_1;
      }
      if (param_3 != piVar7) {
        param_4[1] = (int)param_1;
      }
      param_1[1] = (int)param_3;
      param_3[2] = (int)param_1;
      param_4 = (int *)param_1[2];
      param_3 = param_1;
    }
    *(undefined1 *)(param_3 + 3) = 1;
    piVar7 = (int *)param_4[1];
    *(undefined1 *)(param_4 + 3) = 0;
    iVar6 = *piVar7;
    param_4[1] = iVar6;
    if (iVar6 != 0) {
      *(int **)(iVar6 + 8) = param_4;
    }
    puVar4 = (undefined4 *)param_4[2];
    piVar7[2] = (int)puVar4;
    piVar9 = (int *)*puVar4;
    if (piVar9 == param_4) {
      *puVar4 = piVar7;
    }
    if (piVar9 != param_4) {
      puVar4[1] = piVar7;
    }
    *piVar7 = (int)param_4;
    param_4[2] = (int)piVar7;
    uVar3 = uRam0c7b3de4;
    unaff_r7[7] = unaff_r7[7] + 1;
    func_0x0c15d9c8(in_lr + 0xc,uVar3);
    if (unaff_r7[1] != 0) {
      func_0x0c6888b8();
    }
    unaff_r11 = *(undefined2 **)(unaff_r7[2] + 4);
    unaff_r4 = (int *)func_0x0c6896b8(0x34);
    cVar13 = unaff_r4 == (int *)0x0;
    if ((bool)cVar13) {
      func_0x0c1241d4(uRam0c7b3e4c,0x1e7);
      piVar7 = (int *)0x0;
code_r0x0c7b3e44:
      uVar15 = func_0x0c12bd0c();
      if (cVar13 != '\0') {
        if ((int)uVar15 != 0) {
          func_0x0c7a21b8(unaff_r5,unaff_r6);
          func_0x0c7a1d18(piVar7);
          return;
        }
        uVar15 = CONCAT44(uRam0c7b3f0c,3);
      }
      func_0x0c130d4c(*(undefined4 *)(iRam0c7b3e78 + (int)uVar15 * 4),
                      (int)((ulonglong)uVar15 >> 0x20));
      return;
    }
    unaff_r8 = unaff_r4 + 3;
    unaff_r4[3] = 0;
    unaff_r4[4] = 0;
    unaff_r4[5] = 0;
    *unaff_r4 = unaff_r10;
    iVar6 = func_0x0c7a2928();
    uVar3 = uRam0c7b39fc;
    unaff_r4[2] = unaff_r7[0x38];
    iVar10 = unaff_r7[0x39];
    unaff_r4[1] = iVar6;
    uVar11 = *(undefined4 *)(iVar10 + 0x10);
    iVar10 = func_0x0c4c956c(uVar11,uVar3);
    if (iVar10 == 0) {
      uVar2 = 4;
    }
    else {
      iVar10 = func_0x0c4c956c(uVar11,uRam0c7b3a00);
      if (iVar10 == 0) {
        *(undefined1 *)(unaff_r4 + 7) = 3;
        puVar4 = (undefined4 *)unaff_r7[0x39];
        unaff_r4[6] = 1;
        unaff_r7[3] = 0;
        piVar7 = (int *)func_0x0c12533c(*puVar4);
        iVar6 = func_0x0c4c8604();
        iVar10 = func_0x0c4c8604(*(undefined4 *)unaff_r7[0x39]);
        if (iVar6 == iVar10) {
          uVar15 = func_0x0c1316b8(unaff_r7[3]);
          *(undefined8 *)(unaff_r7 + 0xe) = uVar15;
          param_1 = unaff_r7 + 0xe;
          goto LAB_0c7b3dcc;
        }
        goto code_r0x0c7b3bd4;
      }
      iVar10 = func_0x0c4c956c(uVar11,uRam0c7b3a04);
      if (iVar10 == 0) {
        uVar2 = 2;
      }
      else {
        iVar10 = func_0x0c4c956c(uVar11,uRam0c7b3a08);
        uVar2 = iVar10 == 0;
      }
    }
    *(undefined1 *)(unaff_r4 + 7) = uVar2;
    unaff_r4[6] = 0;
  }
  unaff_r4[0xb] = unaff_r6;
  unaff_r4[10] = 0;
  unaff_r4[0xc] = 0;
  puVar4 = (undefined4 *)func_0x0c30a814(iVar6);
  iVar6 = func_0x0c226c14(unaff_r4 + 10);
  if (iVar6 != 0) {
code_r0x0c7b360e:
    func_0x0c7a2260();
    piVar7 = (int *)unaff_r7[6];
    if (piVar7 != (int *)0x0) {
      if (*piVar7 != 0) {
        func_0x0c7b2384();
      }
      if (piVar7[1] != 0) {
        func_0x0c7b2384();
      }
      if ((int)((uint)*(byte *)(piVar7 + 7) << 0x1f) < 0) {
        func_0x0c6888b8(piVar7[9],piVar7[7] & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(piVar7 + 4) << 0x1f) < 0) {
        func_0x0c6888b8(piVar7[6],piVar7[4] & 0xfffffffe);
      }
      func_0x0c6888b8(piVar7,0x28);
    }
    return;
  }
  uVar3 = func_0x0c30aa88(*(undefined4 *)unaff_r7[0x39]);
  uVar11 = *(undefined4 *)unaff_r7[0x39];
  iVar6 = func_0x0c4c956c(uVar3,uVar11);
  if (iVar6 == 0) {
    iVar6 = func_0x0c30a9f8(uVar3);
  }
  else {
    iVar6 = func_0x0c130708(uVar11);
  }
  unaff_r4[0xc] = iVar6;
  func_0x0c13904c(uVar3);
  func_0x0c226d1c(unaff_r4[10],unaff_r4[0xc]);
  if (*unaff_r7 != 0) {
    func_0x0c226c40(unaff_r4[10],*(undefined4 *)(iRam0c7b3df0 + *unaff_r7 * 4));
  }
  iVar6 = unaff_r4[0xb];
  if ((int)((uint)*(byte *)(iVar6 + 4) << 0x1f) < 0) {
    if (*(int *)(iVar6 + 8) != 0) {
      iVar10 = *(int *)(iVar6 + 0xc);
      goto code_r0x0c7b385c;
    }
  }
  else if (*(byte *)(iVar6 + 4) >> 1 != 0) {
    iVar10 = iVar6 + 5;
    goto code_r0x0c7b385c;
  }
  iVar10 = *(int *)(iVar6 + 0x10);
code_r0x0c7b385c:
  func_0x0c227128(unaff_r4[10],iVar10,*(undefined4 *)(iVar6 + 0x14));
  unaff_r11 = puRam0c7b3a14;
  unaff_r5 = (int *)unaff_r7[5];
  if (unaff_r5 != unaff_r7 + 6) {
    unaff_r6 = 0;
    unaff_r7[1] = (int)puVar4;
    do {
      piVar7 = unaff_r5 + 4;
      unaff_r9 = unaff_r4;
      if ((int)((uint)*(byte *)(unaff_r5 + 4) << 0x1f) < 0) {
        unaff_r8 = (int *)unaff_r5[5];
        unaff_r10 = unaff_r5[6];
        if (unaff_r8 < (int *)0xb) {
          *(char *)(unaff_r7 + 0xe) = (char)((int)unaff_r8 << 1);
          iVar6 = (int)unaff_r7 + 0x39;
        }
        else {
          cVar13 = unaff_r8 == (int *)0xffffffef;
          if ((int *)0xffffffef < unaff_r8) goto code_r0x0c7b3e44;
          param_4 = (int *)((uint)(unaff_r8 + 4) & 0xfffffff0);
LAB_0c7b3d28:
          unaff_r7[3] = (int)param_4;
          iVar6 = func_0x0c6896b8(param_4);
          unaff_r7[0x10] = iVar6;
          unaff_r7[0xe] = unaff_r7[3] | 1;
          unaff_r7[0xf] = (int)unaff_r8;
        }
        func_0x0c4c7dd4(iVar6,unaff_r10);
        if (-1 < (int)((uint)*(byte *)(piVar7 + 3) << 0x1f)) goto code_r0x0c7b389a;
code_r0x0c7b3cbe:
        uVar8 = piVar7[4];
        iVar6 = piVar7[5];
        if (uVar8 < 0xb) {
          *(char *)(unaff_r7 + 0x11) = (char)(uVar8 << 1);
          iVar10 = (int)unaff_r7 + 0x45;
        }
        else {
          cVar13 = uVar8 == 0xffffffef;
          if (0xffffffef < uVar8) goto code_r0x0c7b3e44;
          uVar12 = uVar8 + 0x10 & 0xfffffff0;
          iVar10 = func_0x0c6896b8(uVar12);
          unaff_r7[0x11] = uVar12 | 1;
          unaff_r7[0x12] = uVar8;
          unaff_r7[0x13] = iVar10;
        }
        func_0x0c4c7dd4(iVar10,iVar6,uVar8 + 1);
        unaff_r4 = unaff_r9;
      }
      else {
        iVar6 = unaff_r5[5];
        iVar10 = unaff_r5[6];
        unaff_r7[0xe] = *piVar7;
        unaff_r7[0xf] = iVar6;
        unaff_r7[0x10] = iVar10;
        if ((int)((uint)*(byte *)(unaff_r5 + 7) << 0x1f) < 0) goto code_r0x0c7b3cbe;
code_r0x0c7b389a:
        iVar6 = piVar7[4];
        iVar10 = piVar7[5];
        unaff_r7[0x11] = piVar7[3];
        unaff_r7[0x12] = iVar6;
        unaff_r7[0x13] = iVar10;
        unaff_r4 = unaff_r9;
      }
      bVar1 = *(byte *)(unaff_r7 + 0xe);
      iVar6 = unaff_r4[10];
      if ((bVar1 & 1) == 0) {
        uVar8 = (uint)(bVar1 >> 1);
        piVar7 = (int *)(uVar8 + 2);
        if (piVar7 < (int *)0xb) goto code_r0x0c7b38ca;
code_r0x0c7b3c6a:
        uVar12 = uVar8 + 0x12 & 0xfffffff0;
        unaff_r7[3] = uVar8;
        iVar10 = func_0x0c6896b8(uVar12);
        unaff_r7[8] = uVar12 | 1;
        bVar1 = *(byte *)(unaff_r7 + 0xe);
        uVar8 = unaff_r7[3];
        unaff_r7[9] = (int)piVar7;
        unaff_r7[10] = iVar10;
      }
      else {
        uVar8 = unaff_r7[0xf];
        piVar7 = (int *)(uVar8 + 2);
        cVar13 = piVar7 == (int *)0xffffffef;
        if ((int *)0xffffffef < piVar7) goto code_r0x0c7b3e44;
        if ((int *)0xa < piVar7) goto code_r0x0c7b3c6a;
code_r0x0c7b38ca:
        iVar10 = 0;
        unaff_r7[8] = unaff_r6;
        unaff_r7[9] = unaff_r6;
        unaff_r7[10] = unaff_r6;
        *(char *)(unaff_r7 + 8) = (char)(((uint)piVar7 & 0x7f) << 1);
      }
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 8) << 0x1f)) {
        iVar10 = (int)unaff_r7 + 0x21;
      }
      if ((bVar1 & 1) == 0) {
        iVar5 = (int)unaff_r7 + 0x39;
      }
      else {
        iVar5 = unaff_r7[0x10];
      }
      if (uVar8 != 0) {
        unaff_r7[3] = uVar8;
        iVar10 = func_0x0c4c7dd4(iVar10,iVar5);
        uVar8 = unaff_r7[3];
      }
      *(undefined2 *)(iVar10 + uVar8) = *unaff_r11;
      *(char *)(iVar10 + (int)piVar7) = (char)unaff_r6;
      if ((int)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f) < 0) {
        uVar8 = unaff_r7[0x12];
        iVar10 = unaff_r7[0x13];
      }
      else {
        uVar8 = (uint)(*(byte *)(unaff_r7 + 0x11) >> 1);
        iVar10 = (int)unaff_r7 + 0x45;
      }
      piVar7 = (int *)func_0x0c15d214(unaff_r7 + 8,iVar10,uVar8);
      iVar10 = piVar7[1];
      iVar5 = piVar7[2];
      unaff_r7[0xb] = *piVar7;
      unaff_r7[0xc] = iVar10;
      unaff_r7[0xd] = iVar5;
      *piVar7 = unaff_r6;
      piVar7[1] = unaff_r6;
      piVar7[2] = unaff_r6;
      if ((int)((uint)*(byte *)(unaff_r7 + 0xb) << 0x1f) < 0) {
        iVar10 = unaff_r7[0xd];
      }
      else {
        iVar10 = (int)unaff_r7 + 0x2d;
      }
      func_0x0c227158(iVar6,iVar10);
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
      piVar7 = (int *)unaff_r5[1];
      if ((int *)unaff_r5[1] == (int *)0x0) {
        do {
          piVar7 = (int *)unaff_r5[2];
          bVar14 = unaff_r5 == (int *)*piVar7;
          unaff_r5 = piVar7;
          if (bVar14) break;
          unaff_r5 = (int *)piVar7[2];
        } while (piVar7 != (int *)*unaff_r5);
      }
      else {
        do {
          unaff_r5 = piVar7;
          piVar7 = (int *)*unaff_r5;
        } while (piVar7 != (int *)0x0);
      }
    } while (unaff_r5 != unaff_r7 + 6);
    puVar4 = (undefined4 *)unaff_r7[1];
  }
  if (*(int *)(unaff_r7[0x39] + 0x14) != 0) {
    func_0x0c226e38(unaff_r4[10]);
  }
  func_0x0c226e50(unaff_r4[10],unaff_r4[6]);
  func_0x0c22717c(unaff_r4[10],unaff_r4);
  iVar6 = unaff_r4[10];
  uVar3 = *(undefined4 *)(iRam0c7b3a0c + *unaff_r7 * 4);
  uVar15 = func_0x0c85a88c();
  func_0x0c85a874(iVar6,uVar3,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
  func_0x0c227018(*puVar4,unaff_r4[10],uRam0c7b3a10);
  iVar6 = unaff_r7[2];
  piVar7 = unaff_r4 + 8;
  unaff_r4[8] = (int)piVar7;
  unaff_r4[9] = (int)piVar7;
  unaff_r4[8] = *(int *)(iVar6 + 8);
  unaff_r4[9] = iVar6 + 8;
  *(int **)(*(int *)(iVar6 + 8) + 4) = piVar7;
  iVar10 = unaff_r7[6];
  *(int **)(iVar6 + 8) = piVar7;
  if (iVar10 == 0) {
    return;
  }
  func_0x0c7b2384();
  return;
}

