// FUN_0c70ab34 @ 0xc70ab34  (thumb)

void FUN_0c70ab34(int param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  bool bVar13;
  bool bVar14;
  undefined1 auStack_1b8 [8];
  undefined1 auStack_1b0 [20];
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 *puStack_188;
  undefined4 *puStack_184;
  undefined4 *puStack_180;
  undefined4 *puStack_17c;
  undefined4 *puStack_178;
  undefined4 *puStack_174;
  undefined4 *puStack_170;
  undefined4 uStack_16c;
  undefined4 auStack_168 [7];
  undefined1 auStack_14c [12];
  char cStack_140;
  int iStack_13c;
  int iStack_138;
  undefined2 uStack_120;
  undefined1 auStack_11e [2];
  undefined4 auStack_11c [62];
  
  if (param_1 == 0) {
    uVar2 = 0x2cbdead4;
  }
  else {
    if (param_2 != (int *)0x0) {
      iVar8 = *param_2 / 0xc;
      iVar10 = *param_2 % 0xc;
      if (iVar10 == 0) {
        iVar10 = 0xc;
        iVar8 = iVar8 + 0x7d9;
      }
      else if (iVar10 < 0) {
        iVar10 = iVar10 + 0xc;
        iVar8 = iVar8 + 0x7d9;
      }
      else {
        iVar8 = iVar8 + 0x7da;
      }
      FUN_0ca61a5c(1,auStack_1b0);
      FUN_0ca52f8c(auStack_1b0,auStack_14c);
      uVar9 = iStack_138 + 0x76c;
      cVar1 = (char)iStack_13c;
      uVar2 = FUN_0c706b58(param_1,0);
      func_0x0c597338(0);
      func_0x0c596f60(uVar2,0);
      FUN_0c706dcc(uVar2,iVar8,iVar10);
      puVar12 = (undefined4 *)0x2cdc3fcc;
      auStack_168[0] = 0;
      auStack_168[1] = 0;
      auStack_168[2] = 0;
      auStack_168[3] = 0;
      auStack_168[4] = 0;
      auStack_168[5] = 0;
      auStack_168[6] = 0;
      puVar11 = &uStack_16c;
      do {
        puVar12 = puVar12 + 1;
        uVar3 = FUN_0ca41974(*puVar12);
        puVar11 = puVar11 + 1;
        *puVar11 = uVar3;
      } while (puVar12 != (undefined4 *)0x2cdc3fe8);
      FUN_0c706b80(uVar2,auStack_168);
      FUN_0c706c08(uVar2,uVar9 & 0xffff,(int)(char)(cVar1 + '\x01'),(int)cStack_140);
      func_0x0c596248(uVar2,0x148,0x141);
      func_0x0c597290(uVar2,9,0);
      func_0x0c595e50(uVar2,0xc70a661,7,0);
      uVar3 = FUN_0c707204(uVar2);
      func_0x0c597208(uVar3,0,0x50000);
      func_0x0c597110(uVar3,0,0x50000);
      FUN_0c909364(uVar3,0x20119f44,0xff,0);
      func_0x0c596f60(uVar3,0);
      func_0x0c596670(uVar3,0x141);
      func_0x0c597290(uVar3,9,0);
      if (puRam2010a00c == (undefined4 *)0x0) {
        puStack_170 = puRam2010a00c;
        puStack_188 = puRam2010a00c;
        puStack_184 = puRam2010a00c;
        puStack_180 = puRam2010a00c;
        puStack_17c = puRam2010a00c;
        puStack_178 = puRam2010a00c;
        puStack_174 = puRam2010a00c;
        FUN_0c707184(uVar2);
        iVar5 = FUN_0c8fd8bc();
      }
      else {
        piVar4 = (int *)func_0x0c595db0(*puRam2010a00c);
        puStack_188 = (undefined4 *)0x0;
        puStack_184 = (undefined4 *)0x0;
        puStack_180 = (undefined4 *)0x0;
        puStack_17c = (undefined4 *)0x0;
        puStack_178 = (undefined4 *)0x0;
        puStack_174 = (undefined4 *)0x0;
        puStack_170 = (undefined4 *)0x0;
        if (piVar4 != (int *)0x0) {
          if (&puStack_188 == (undefined4 **)(piVar4 + 1)) {
            puStack_188 = (undefined4 *)*piVar4;
            puStack_184 = (undefined4 *)piVar4[1];
            puStack_180 = (undefined4 *)piVar4[2];
            puStack_17c = (undefined4 *)piVar4[3];
            puStack_178 = (undefined4 *)piVar4[4];
            puStack_174 = (undefined4 *)piVar4[5];
            puStack_170 = (undefined4 *)piVar4[6];
          }
          else {
            puStack_188 = (undefined4 *)*piVar4;
            puStack_184 = (undefined4 *)piVar4[1];
            puStack_180 = (undefined4 *)piVar4[2];
            puStack_17c = (undefined4 *)piVar4[3];
            puStack_174 = (undefined4 *)piVar4[5];
            puStack_178 = (undefined4 *)piVar4[4];
            puStack_170 = (undefined4 *)piVar4[6];
          }
        }
        FUN_0c707184(uVar2);
        iVar5 = FUN_0c8fd8bc();
      }
      if (iVar5 == 1) {
        uVar9 = 0;
        func_0x0c596e18(&uStack_120,0,0xf8);
        iVar5 = 0;
LAB_0c70ad66:
        iVar6 = FUN_0c9090bc(iVar8,iVar10);
        if (iVar5 < iVar6) {
          while( true ) {
            iVar6 = FUN_0c8fd8bc();
            FUN_0ca4fa14(auStack_1b8);
            iVar7 = FUN_0ca52f6c(auStack_1b8);
            iVar5 = iVar5 + 1;
            if ((iVar6 != 1) || (iVar8 != *(int *)(iVar7 + 0x14) + 0x76c)) goto LAB_0c70ad66;
            uStack_19c = 0;
            uStack_198 = 0;
            uStack_194 = 0;
            uStack_190 = 0;
            uStack_18c = 0;
            FUN_0ca46938(&uStack_19c,0x14,0x2cc79bf8,iVar8,iVar10,iVar5);
            if ((puRam2010a010 == (undefined4 *)0x0) ||
               (puVar12 = (undefined4 *)func_0x0c595db0(*puRam2010a010),
               puVar12 == (undefined4 *)0x0)) break;
            iVar7 = FUN_0c908f48(*puVar12,puVar12[1],&uStack_19c);
            puVar11 = puRam2010a010;
            iVar6 = iVar7;
            FUN_0ca4ef40(3,0,0x2cc79c04,0x2cc797a8,0x2cdd5960,&uStack_19c,puRam2010a010,puVar12,
                         iVar7);
            if (iVar7 == -1) goto LAB_0c70ad66;
            if (iVar7 == 2) {
              FUN_0ca4ef40(3,0,0x2cc79c44,0x2cc797a8,0x2cdd5960,&uStack_19c,puVar11,puVar12,iVar6);
              iVar6 = uVar9 * 8;
              *(short *)(auStack_11e + iVar6 + -2) = (short)iVar8;
              auStack_11e[iVar6] = (char)iVar10;
              auStack_11e[iVar6 + 1] = (char)iVar5;
              auStack_11c[uVar9 * 2] = 0xfa4238;
              uVar9 = uVar9 + 1;
              goto LAB_0c70ad66;
            }
            if (iVar7 != 1) goto LAB_0c70ad66;
            FUN_0ca4ef40(3,0,0x2cc79c74,0x2cc797a8,0x2cdd5960,&uStack_19c,puVar11,puVar12,iVar6);
            iVar6 = uVar9 * 8;
            auStack_11c[uVar9 * 2] = 0x4788ff;
            *(short *)(auStack_11e + iVar6 + -2) = (short)iVar8;
            auStack_11e[iVar6] = (char)iVar10;
            auStack_11e[iVar6 + 1] = (char)iVar5;
            iVar6 = FUN_0c9090bc(iVar8,iVar10);
            uVar9 = uVar9 + 1;
            if (iVar6 <= iVar5) goto LAB_0c70ae52;
          }
          FUN_0ca4ef40(3,0,0x2cc79c04,0x2cc797a8,0x2cdd5960,&uStack_19c,puRam2010a010,0,0xffffffff);
          goto LAB_0c70ad66;
        }
LAB_0c70ae52:
        if (0 < (int)uVar9) {
          FUN_0c706cec(uVar2,&uStack_120,uVar9 & 0xffff);
        }
      }
      if ((iStack_13c + 1 == iVar10) && (iStack_138 + 0x76c == iVar8)) {
        FUN_0c7071f0(uVar2,1);
      }
      else {
        FUN_0c7071f0(uVar2,0);
      }
      iVar5 = iStack_13c + 2;
      bVar14 = SBORROW4(iVar5,0xc);
      bVar13 = iVar5 == 0xc;
      if (0xc < iVar5) {
        iVar5 = 1;
      }
      if (bVar13 || iStack_13c + -10 < 0 != bVar14) {
        iStack_138 = iStack_138 + 0x76c;
      }
      else {
        iStack_138 = iStack_138 + 0x76d;
      }
      if ((iVar10 == iVar5) && (iVar8 == iStack_138)) {
        FUN_0c7071f0(uVar2,2);
      }
      func_0x0c597338(1);
      return;
    }
    uVar2 = 0x2cc4db68;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc797a8,0x2cdd5974,uVar2);
  return;
}


