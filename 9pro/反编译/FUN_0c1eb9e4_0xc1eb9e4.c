//  @ 0xc1eb9e4  (thumb)

undefined4 FUN_0c1eb9e4(void)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined2 uVar8;
  uint uVar9;
  uint *puVar10;
  short *unaff_r4;
  char *unaff_r5;
  short *psVar11;
  uint *unaff_r7;
  int iVar12;
  int *piVar13;
  undefined4 uVar14;
  int unaff_r11;
  
  iVar5 = func_0x0c4a06c4(unaff_r7 + 0x23,3);
  if (iVar5 != 0) {
    FUN_0c1e7ef0();
    func_0x0c1d97ec(3,0x2c684ff4,0x349,0x2c689428);
  }
  func_0x0c4a1d46(unaff_r7 + 0xb);
  if (unaff_r4 != (short *)0x0) {
    func_0x0c4a1d68((float)(longlong)-(int)*unaff_r4,(float)(longlong)-(int)unaff_r4[1],
                    unaff_r7 + 0xb);
  }
  uVar14 = 0x1901;
  uVar9 = (uint)(byte)unaff_r5[2];
  if (unaff_r5[1] == '\x01') {
    uVar14 = 0x1900;
  }
  uVar7 = uVar9 - 1;
  if (2 < uVar7) {
    uVar9 = 0x1d00;
  }
  cVar4 = *unaff_r5;
  if (uVar7 < 3) {
    uVar9 = uVar9 + 0x1d00;
  }
  bVar1 = unaff_r5[8];
  *unaff_r7 = uVar9;
  if (cVar4 == '\0') {
    iVar5 = func_0x0c4a07c0(unaff_r7 + 0x35,unaff_r7 + 0x23,uVar14,unaff_r7 + 0xb);
    if (iVar5 != 0) {
      FUN_0c1e7ef0();
      func_0x0c1d97ec(3,0x2c684ff4,0x35e,0x2c689428);
    }
    cVar4 = FUN_0c1e7f48();
    if (cVar4 == '\0') goto LAB_0c1ebc9a;
    FUN_0c1e7ef0(cVar4);
    uVar14 = 0x360;
LAB_0c1ebb08:
    func_0x0c1d97ec(3,0x2c684ff4,uVar14,0x2c689428);
LAB_0c1ebc9a:
    *(uint *)(unaff_r7[5] + unaff_r11) = (uint)(byte)unaff_r7[4];
    func_0x0c1ba580(0x200c0880,unaff_r7 + 7);
    uVar14 = 1;
  }
  else {
    if (cVar4 == '\x01') {
      puVar10 = *(uint **)(unaff_r5 + 0xc);
      unaff_r7[2] = (uint)(byte)unaff_r7[4];
      if (puVar10 == (uint *)0x0) {
        *(uint *)(unaff_r7[5] + unaff_r11) = (uint)(byte)unaff_r7[4];
        uVar14 = 0x366;
      }
      else {
        uVar9 = puVar10[2];
        piVar13 = *(int **)(*puVar10 + 8);
        unaff_r7[1] = *puVar10;
        unaff_r7[3] = uVar9;
        if (uVar9 != 0) {
          if (*piVar13 == 0x7615600d) {
            puVar10 = (uint *)(piVar13 + 1);
            unaff_r7[2] = 0;
          }
          else {
            func_0x0c1d97ec(2,0x2c684ff4,0x378,0x2c689428);
            iVar5 = FUN_0c1eb7f8(piVar13,unaff_r7[1],unaff_r7 + 0x61);
            if (iVar5 != 1) {
              *(uint *)(unaff_r7[5] + unaff_r11) = unaff_r7[2];
              uVar14 = 0x37d;
              goto LAB_0c1ebb34;
            }
            unaff_r7[2] = 1;
            puVar10 = unaff_r7 + 0x61;
          }
          if (*(ushort *)((int)puVar10 + 0xe) - 100 < 4) {
            unaff_r7[1] = (int)piVar13 + puVar10[1] * puVar10[2] + 0xc0;
            uVar6 = FUN_0c1e6e74();
            iVar5 = func_0x0c4a1c98(uVar6,unaff_r7[1]);
            if (iVar5 != 0) {
              FUN_0c1e7ef0();
              func_0x0c1d97ec(3,0x2c684ff4,0x387,0x2c689428);
            }
          }
          unaff_r7[10] = 0;
          sVar2 = **(short **)(*(int *)(unaff_r5 + 0xc) + 4);
          sVar3 = (*(short **)(*(int *)(unaff_r5 + 0xc) + 4))[1];
          *(short *)(unaff_r7 + 9) = sVar2;
          *(short *)((int)unaff_r7 + 0x26) = sVar3;
          if (unaff_r4 != (short *)0x0) {
            *(short *)(unaff_r7 + 9) = sVar2 - *unaff_r4;
            *(short *)((int)unaff_r7 + 0x26) = sVar3 - unaff_r4[1];
          }
          func_0x0c4741e0(unaff_r7 + 0x17,unaff_r7[3],unaff_r7 + 9);
          if (bVar1 < 0xfd) {
            uVar8 = 0x1f01;
          }
          else {
            uVar8 = 0x1f00;
          }
          *(undefined2 *)(puVar10 + 0x14) = uVar8;
          iVar5 = func_0x0c4a0eb0(unaff_r7 + 0x35,unaff_r7 + 0x23,uVar14,unaff_r7 + 0xb);
          if (iVar5 != 0) {
            FUN_0c1e7ef0();
            func_0x0c1d97ec(3,0x2c684ff4,0x39d,0x2c689428);
          }
          if (unaff_r7[2] == 0) {
            cVar4 = FUN_0c1e7f48();
            if (cVar4 != '\0') {
              FUN_0c1e7ef0(cVar4);
              uVar14 = 0x3a4;
              goto LAB_0c1ebb08;
            }
          }
          else {
            cVar4 = FUN_0c1e7884();
            if (cVar4 != '\0') {
              FUN_0c1e7ef0(cVar4);
              func_0x0c1d97ec(3,0x2c684ff4,0x3a1,0x2c689428);
            }
            FUN_0c1e8abc(puVar10[5]);
          }
          goto LAB_0c1ebc9a;
        }
        *(uint *)(unaff_r7[5] + unaff_r11) = unaff_r7[2];
        uVar14 = 0x36e;
      }
    }
    else if (cVar4 == '\x02') {
      piVar13 = *(int **)(unaff_r5 + 0x10);
      if (piVar13 == (int *)0x0) {
        *(uint *)(unaff_r7[5] + unaff_r11) = (uint)(byte)unaff_r7[4];
        uVar14 = 0x3aa;
      }
      else {
        iVar12 = *piVar13;
        iVar5 = FUN_0c1e9a70(unaff_r7 + 0x61,iVar12,bVar1);
        if (iVar5 == 1) {
          psVar11 = (short *)piVar13[1];
          func_0x0c4a1d46(unaff_r7 + 0x82);
          func_0x0c4a1d68((float)(longlong)(int)*psVar11,(float)(longlong)(int)psVar11[1],
                          unaff_r7 + 0x82);
          if (unaff_r4 != (short *)0x0) {
            func_0x0c4a1d68((float)(longlong)-(int)*unaff_r4,(float)(longlong)-(int)unaff_r4[1],
                            unaff_r7 + 0x82);
          }
          if ((*(byte *)(iVar12 + 0x11) & 7) == 1) {
            func_0x0c4a1da8(0x3f800000,
                            (float)(longlong)(int)(short)((psVar11[3] + 1) - psVar11[1]) *
                            0.00390625,unaff_r7 + 0x82);
            func_0x0c4a1dfc(0x42b40000,unaff_r7 + 0x82);
          }
          else {
            func_0x0c4a1da8((float)(longlong)(int)(short)((psVar11[2] + 1) - *psVar11) * 0.00390625,
                            0x3f800000,unaff_r7 + 0x82);
          }
          func_0x0c4a1c68(unaff_r7 + 0x35,unaff_r7 + 0x23,uVar14,unaff_r7 + 0xb);
          cVar4 = FUN_0c1e7f48();
          if (cVar4 != '\0') {
            FUN_0c1e7ef0(cVar4);
            uVar14 = 0x3c8;
            goto LAB_0c1ebb08;
          }
          goto LAB_0c1ebc9a;
        }
        uVar14 = 0x3b1;
      }
    }
    else {
      if (cVar4 != '\x03') goto LAB_0c1ebc9a;
      *(uint *)(unaff_r7[5] + unaff_r11) = (uint)(byte)unaff_r7[4];
      uVar14 = 0x3cc;
    }
LAB_0c1ebb34:
    func_0x0c1d97ec(3,0x2c684ff4,uVar14,0x2c689428);
    uVar14 = 0;
  }
  return uVar14;
}


