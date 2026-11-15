/* Ntildesmall @ 0xc7cb92a */

int Ntildesmall(int param_1)

{
  code *pcVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int *unaff_r4;
  int *unaff_r5;
  uint uVar10;
  uint unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  uint uVar11;
  int *unaff_r10;
  uint uVar12;
  uint unaff_r11;
  bool bVar13;
  undefined4 in_cr2;
  undefined8 uVar14;
  
code_r0x0c7cb92a:
  unaff_r7[0x12] = unaff_r11 | 1;
  unaff_r7[0x13] = unaff_r6;
  unaff_r7[0x14] = param_1;
code_r0x0c7cb84e:
  func_0x0c4c7dd4(param_1,unaff_r4,unaff_r6 + 1);
  do {
    bVar2 = *(byte *)(unaff_r7 + 0xf);
    unaff_r4 = *(int **)(unaff_r8 + 0x10);
    if ((bVar2 & 1) == 0) {
      uVar11 = (uint)(bVar2 >> 1);
      uVar10 = uVar11 + 1;
    }
    else {
      uVar11 = unaff_r7[0x10];
      uVar10 = uVar11 + 1;
      if (0xffffffef < uVar10) goto code_r0x0c7cb94e;
    }
    if (uVar10 < 0xb) {
      iVar8 = 0;
      unaff_r7[9] = 0;
      unaff_r7[10] = 0;
      unaff_r7[0xb] = 0;
      *(char *)(unaff_r7 + 9) = (char)((uVar10 & 0x7f) << 1);
    }
    else {
      uVar12 = uVar11 + 0x11 & 0xfffffff0;
      iVar8 = func_0x0c6896b8(uVar12);
      unaff_r7[9] = uVar12 | 1;
      bVar2 = *(byte *)(unaff_r7 + 0xf);
      unaff_r7[10] = uVar10;
      unaff_r7[0xb] = iVar8;
    }
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f)) {
      iVar8 = (int)unaff_r7 + 0x25;
    }
    if ((bVar2 & 1) == 0) {
      iVar5 = (int)unaff_r7 + 0x3d;
    }
    else {
      iVar5 = unaff_r7[0x11];
    }
    if (uVar11 != 0) {
      iVar8 = func_0x0c4c7dd4(iVar8,iVar5,uVar11);
    }
    *(undefined1 *)(iVar8 + uVar11) = 0x3a;
    *(undefined1 *)(iVar8 + uVar10) = 0;
    if ((int)((uint)*(byte *)(unaff_r7 + 0x12) << 0x1f) < 0) {
      uVar10 = unaff_r7[0x13];
      iVar8 = unaff_r7[0x14];
    }
    else {
      uVar10 = (uint)(*(byte *)(unaff_r7 + 0x12) >> 1);
      iVar8 = (int)unaff_r7 + 0x49;
    }
    puVar4 = (undefined4 *)func_0x0c15d214(unaff_r7 + 9,iVar8,uVar10);
    uVar6 = puVar4[1];
    uVar7 = puVar4[2];
    unaff_r7[0xc] = *puVar4;
    unaff_r7[0xd] = uVar6;
    unaff_r7[0xe] = uVar7;
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
      iVar8 = unaff_r7[0xe];
    }
    else {
      iVar8 = (int)unaff_r7 + 0x31;
    }
    func_0x0c227158(unaff_r4,iVar8);
    if ((int)((uint)*(byte *)(unaff_r7 + 0xc) << 0x1f) < 0) {
      func_0x0c6888b8(unaff_r7[0xe],unaff_r7[0xc] & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 9) << 0x1f) < 0) {
      func_0x0c6888b8(unaff_r7[0xb],unaff_r7[9] & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0x12) << 0x1f) < 0) {
      func_0x0c6888b8(unaff_r7[0x14],unaff_r7[0x12] & 0xfffffffe);
    }
    if ((int)((uint)*(byte *)(unaff_r7 + 0xf) << 0x1f) < 0) {
      func_0x0c6888b8(unaff_r7[0x11],unaff_r7[0xf] & 0xfffffffe);
    }
    piVar9 = (int *)unaff_r5[1];
    if ((int *)unaff_r5[1] == (int *)0x0) {
      do {
        piVar9 = (int *)unaff_r5[2];
        bVar13 = unaff_r5 == (int *)*piVar9;
        unaff_r5 = piVar9;
        if (bVar13) break;
        unaff_r5 = (int *)piVar9[2];
      } while (piVar9 != (int *)*unaff_r5);
    }
    else {
      do {
        unaff_r5 = piVar9;
        piVar9 = (int *)*unaff_r5;
      } while (piVar9 != (int *)0x0);
    }
    if (unaff_r5 == unaff_r10) {
      puVar4 = (undefined4 *)*unaff_r7;
      uVar6 = unaff_r7[2];
      func_0x0c13904c(unaff_r7[1]);
      func_0x0c7a1124(uVar6,extraout_r1,unaff_r7[4],unaff_r7[5]);
      func_0x0c22717c(*(undefined4 *)(unaff_r8 + 0x10));
      uVar6 = *(undefined4 *)(unaff_r8 + 0x10);
      uVar14 = func_0x0c85a88c();
      func_0x0c85a874(uVar6,uRam0c7cb630,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
      func_0x0c227018(*puVar4,*(undefined4 *)(unaff_r8 + 0x10),uRam0c7cb634);
      iVar8 = unaff_r8 + 0x28;
      *(int *)(unaff_r8 + 0x28) = iVar8;
      *(int *)(unaff_r8 + 0x2c) = iVar8;
      *(undefined4 *)(unaff_r8 + 0x28) = puVar4[1];
      *(undefined4 **)(unaff_r8 + 0x2c) = puVar4 + 1;
      *(int *)(puVar4[1] + 4) = iVar8;
      puVar4[1] = iVar8;
      puVar4 = (undefined4 *)func_0x0c7d41d8();
      func_0x0c4c89d4(unaff_r7 + 0xf,0,100);
      uVar7 = func_0x0c1316b8(0);
      func_0x0c12c154();
      uVar3 = func_0x0c12c134();
      uVar6 = uRam0c7cb63c;
      *piRam0c7cb638 = *piRam0c7cb638 + 1;
      func_0x0c12a890(unaff_r7 + 0xf,uVar6,uVar7,uVar3);
      uVar6 = func_0x0c130708(unaff_r7 + 0xf);
      *(undefined4 *)(unaff_r8 + 0x1c) = uVar6;
      iVar8 = func_0x0c4c8604();
      uVar6 = func_0x0c7a1cac(iVar8 + 1,0x36);
      func_0x0c4c7f64(uVar6,*(undefined4 *)(unaff_r8 + 0x1c));
      iVar8 = unaff_r7[0x32];
      *puVar4 = uVar6;
      iVar8 = func_0x0c7a20f4(unaff_r7[3],*(undefined4 *)(iVar8 + 0x14),puVar4);
      if (iVar8 == 0) {
        func_0x0c7c9a40(3,uRam0c7cb960,uRam0c7cb954,0x1e8);
      }
      iVar8 = func_0x0c7a20f4(unaff_r7[3],*(undefined4 *)(unaff_r7[0x32] + 0x1c));
      if (iVar8 == 0) {
        func_0x0c7c9a40(3,uRam0c7cb95c,uRam0c7cb954,0x1e9);
      }
      uVar6 = unaff_r7[3];
      func_0x0c7a21b8(uVar6,*(undefined4 *)(unaff_r7[0x32] + 0x14));
      func_0x0c7a21b8(uVar6,*(undefined4 *)(unaff_r7[0x32] + 0x18));
      func_0x0c7a21b8(uVar6,*(undefined4 *)(unaff_r7[0x32] + 0x1c));
      func_0x0c7a1d18(puVar4);
      iVar8 = unaff_r7[7];
      if (iVar8 != 0) {
        iVar8 = func_0x0c7c9d6c();
      }
      return iVar8;
    }
    unaff_r4 = unaff_r5 + 4;
    if ((int)((uint)*(byte *)(unaff_r5 + 4) << 0x1f) < 0) {
      uVar10 = unaff_r5[5];
      iVar8 = unaff_r5[6];
      if (uVar10 < 0xb) {
        *(char *)(unaff_r7 + 0xf) = (char)(uVar10 << 1);
        iVar5 = (int)unaff_r7 + 0x3d;
      }
      else {
        if (0xffffffef < uVar10) goto code_r0x0c7cb94e;
        uVar11 = uVar10 + 0x10 & 0xfffffff0;
        iVar5 = func_0x0c6896b8(uVar11);
        unaff_r7[0xf] = uVar11 | 1;
        unaff_r7[0x10] = uVar10;
        unaff_r7[0x11] = iVar5;
      }
      func_0x0c4c7dd4(iVar5,iVar8,uVar10 + 1);
    }
    else {
      iVar8 = unaff_r5[5];
      iVar5 = unaff_r5[6];
      unaff_r7[0xf] = *unaff_r4;
      unaff_r7[0x10] = iVar8;
      unaff_r7[0x11] = iVar5;
    }
    if ((int)((uint)*(byte *)(unaff_r5 + 7) << 0x1f) < 0) break;
    iVar8 = unaff_r5[8];
    iVar5 = unaff_r5[9];
    unaff_r7[0x12] = unaff_r5[7];
    unaff_r7[0x13] = iVar8;
    unaff_r7[0x14] = iVar5;
  } while( true );
  unaff_r6 = unaff_r5[8];
  unaff_r4 = (int *)unaff_r5[9];
  if (10 < unaff_r6) goto code_r0x0c7cb916;
  *(char *)(unaff_r7 + 0x12) = (char)(unaff_r6 << 1);
  param_1 = (int)unaff_r7 + 0x49;
  goto code_r0x0c7cb84e;
code_r0x0c7cb916:
  if (0xffffffef < unaff_r6) {
code_r0x0c7cb94e:
    iVar8 = func_0x0c12bd0c();
    if (!SBORROW4((int)unaff_r4,0xc9)) {
      if (-1 < (int)(unaff_r4 + -0x32)) {
        return iVar8 + -0xf8;
      }
      coprocessor_storelong(0xc,in_cr2,unaff_r4 + 0xb4);
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x88,0xc7cb978);
    (*pcVar1)();
  }
  unaff_r11 = unaff_r6 + 0x10 & 0xfffffff0;
  param_1 = func_0x0c6896b8(unaff_r11);
  goto code_r0x0c7cb92a;
}

