//  @ 0xc3baa9c  (thumb)

void FUN_0c3baa9c(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  short sVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined2 *puVar13;
  int unaff_r4;
  short *psVar14;
  undefined4 *unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  undefined4 *puVar15;
  char in_ZR;
  
  if (in_ZR != '\0') {
    func_0x0c1be980();
    FUN_0c3ba898();
    return;
  }
  if (unaff_r8 != 0x19) {
    if (0x19 < unaff_r8) {
      if (unaff_r8 != 0x2e) {
        return;
      }
      puVar13 = *(undefined2 **)(unaff_r9 + 0x10);
      *puVar13 = *(undefined2 *)(unaff_r4 + 0x7a);
      puVar13[1] = *(undefined2 *)(unaff_r4 + 0x7c);
      return;
    }
    if (unaff_r8 == 0x14) {
      psVar14 = *(short **)(unaff_r9 + 0x10);
      iVar8 = (int)(short)((*(short *)(unaff_r4 + 0x18) + 1) - *(short *)(unaff_r4 + 0x14));
      iVar9 = (int)(short)((*(short *)(unaff_r4 + 0x1a) + 1) - *(short *)(unaff_r4 + 0x16));
      func_0x0c1c1b86(unaff_r7 + 0xe,iVar8,iVar9,(int)*(short *)(unaff_r4 + 0x7e));
      uVar11 = func_0x0c3b2c1c();
      unaff_r7[0xc] = uVar11;
      func_0x0c1d7a1e(unaff_r7 + 0xe,(int)(short)-(short)uVar11,
                      (int)(short)-(short)((uint)uVar11 >> 0x10));
      iVar7 = (int)*psVar14;
      iVar6 = -(int)*(short *)(unaff_r7 + 0xe);
      if (-(int)*(short *)(unaff_r7 + 0xe) < iVar7) {
        iVar6 = iVar7;
      }
      iVar7 = (int)(short)iVar6;
      iVar6 = -(int)*(short *)((int)unaff_r7 + 0x3a);
      if (iVar7 + *(short *)((int)unaff_r7 + 0x3a) < 0 != SBORROW4(iVar7,iVar6)) {
        iVar7 = iVar6;
      }
      iVar8 = *(short *)(unaff_r7 + 0xf) - iVar8;
      iVar6 = (int)(short)iVar7;
      if ((short)iVar7 < iVar8) {
        iVar6 = iVar8;
      }
      sVar10 = (short)iVar6;
      iVar9 = *(short *)((int)unaff_r7 + 0x3e) - iVar9;
      if (sVar10 < iVar9) {
        sVar10 = (short)iVar9;
      }
      *psVar14 = sVar10;
      return;
    }
    if (unaff_r8 != 0x16) {
      return;
    }
  }
  uVar5 = func_0x0c3b2c1c();
  uVar11 = *(undefined4 *)(unaff_r4 + 0x14);
  unaff_r7[4] = (int)*(short *)(unaff_r4 + 0x16);
  puVar15 = unaff_r7 + 10;
  uVar12 = *(undefined4 *)(unaff_r4 + 0x18);
  unaff_r7[6] = uVar5;
  unaff_r7[3] = uVar11;
  unaff_r7[5] = uVar12;
  sVar10 = *(short *)(unaff_r4 + 0x14);
  FUN_0c3b3c54();
  uVar11 = unaff_r7[0xb];
  *(undefined4 *)(unaff_r4 + 0x14) = *puVar15;
  *(undefined4 *)(unaff_r4 + 0x18) = uVar11;
  iVar6 = func_0x0c1c098c(0x2c74d2fc);
  uVar11 = unaff_r7[5];
  *(undefined4 *)(unaff_r4 + 0x14) = unaff_r7[3];
  *(undefined4 *)(unaff_r4 + 0x18) = uVar11;
  if ((((iVar6 == 1) && (unaff_r8 == 0x16)) && (*(short *)(unaff_r4 + 0x7c) != 0)) &&
     (*(short *)(unaff_r4 + 0x7a) != 0)) {
    iVar6 = func_0x0c1c12d0();
    unaff_r7[5] = *(undefined4 *)(iVar6 + 0xc);
    uVar11 = func_0x0c1c96b0();
    unaff_r7[2] = uVar11;
    sVar3 = func_0x0c1ba6ac();
    uVar11 = func_0x0c1ba2b8();
    *unaff_r7 = uVar11;
    uVar11 = func_0x0c1ba18c();
    unaff_r7[3] = uVar11;
    uVar11 = func_0x0c1ba2c6();
    unaff_r7[1] = uVar11;
    sVar4 = func_0x0c1ba19a();
    *(short *)(unaff_r7 + 10) = (short)*unaff_r7 + sVar3 + *(short *)(unaff_r7 + 10);
    *(short *)((int)unaff_r7 + 0x2a) = (short)unaff_r7[3] + sVar3 + *(short *)((int)unaff_r7 + 0x2a)
    ;
    *(short *)(unaff_r7 + 0xb) = *(short *)(unaff_r7 + 0xb) - ((short)unaff_r7[1] + sVar3);
    *(short *)((int)unaff_r7 + 0x2e) = *(short *)((int)unaff_r7 + 0x2e) - (sVar4 + sVar3);
    iVar7 = func_0x0c1d7a44(puVar15,puVar15,unaff_r7[5]);
    if (iVar7 != 0) {
      unaff_r7[3] = uVar5 & 0xffff;
      *(short *)(unaff_r7 + 7) = sVar10 + (short)uVar5;
      uVar11 = *(undefined4 *)(unaff_r4 + 0x24);
      sVar3 = (short)(uVar5 >> 0x10);
      *(short *)((int)unaff_r7 + 0x1e) = (short)unaff_r7[4] + sVar3;
      uVar11 = func_0x0c434888(uVar11);
      unaff_r7[1] = uVar11;
      for (iVar7 = 0; iVar7 < (int)unaff_r7[1]; iVar7 = iVar7 + 1) {
        iVar8 = FUN_0c3b385c();
        if (iVar8 == 0) {
          sVar10 = sVar10 + *(short *)(unaff_r4 + 0x7c) / 2;
        }
        else {
          uVar5 = func_0x0c1c1780();
          if (uVar5 < 2) {
            iVar9 = func_0x0c1c4020(iVar8,unaff_r7 + 9);
            if (iVar9 == 1) {
              uVar1 = *(undefined2 *)(unaff_r4 + 0x84);
              uVar2 = *(undefined2 *)(unaff_r4 + 0x7e);
              *(short *)((int)unaff_r7 + 0x22) = (short)unaff_r7[4];
              *(short *)(unaff_r7 + 8) = sVar10;
              func_0x0c1d8058(unaff_r7 + 8,uVar2,uVar1,unaff_r7 + 7);
              sVar4 = *(short *)(unaff_r7 + 8) - (short)unaff_r7[3];
              *(short *)(unaff_r7 + 0xc) = sVar4;
              *(ushort *)(unaff_r7 + 0xd) =
                   sVar4 + ((ushort)((uint)(unaff_r7[9] << 0xb) >> 0x15) - 1);
              sVar4 = *(short *)((int)unaff_r7 + 0x22) - sVar3;
              *(short *)((int)unaff_r7 + 0x32) = sVar4;
              *(ushort *)((int)unaff_r7 + 0x36) =
                   sVar4 + ((*(ushort *)((int)unaff_r7 + 0x26) >> 5) - 1);
              func_0x0c1c3df4(unaff_r7 + 0xe);
              func_0x0c1bab84();
              *(undefined2 *)(unaff_r7 + 0xe) = *(undefined2 *)(unaff_r4 + 0x7e);
              *(undefined2 *)((int)unaff_r7 + 0x3a) = *(undefined2 *)(unaff_r4 + 0x84);
              unaff_r7[0xf] = 0;
              *(undefined4 **)(iVar6 + 0xc) = unaff_r7 + 10;
              func_0x0c1c6378(iVar6,unaff_r7 + 0xe,unaff_r7 + 0xc,iVar8);
              sVar10 = sVar10 + (ushort)((uint)(unaff_r7[9] << 0xb) >> 0x15) + (short)unaff_r7[2];
            }
            else {
              sVar10 = sVar10 + *(short *)(unaff_r4 + 0x7c) / 2;
            }
          }
        }
      }
      *(undefined4 *)(iVar6 + 0xc) = unaff_r7[5];
    }
  }
  return;
}


