// FUN_0c99f768 @ 0xc99f768  (thumb)

uint FUN_0c99f768(uint param_1,byte *param_2)

{
  undefined2 uVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined2 uStack_e4;
  undefined4 uStack_c4;
  undefined1 uStack_bc;
  undefined4 auStack_bb [5];
  undefined2 auStack_a7 [73];
  
  switch(param_1) {
  case 2:
    if (param_2[0x25] == 1) {
      uStack_c4 = param_2;
      FUN_0c9a9670(0);
      param_2 = uStack_c4;
    }
    else {
      uRam2011e7c4 = 2;
    }
    uStack_bc = 0;
    pbVar10 = param_2;
    puVar7 = auStack_bb;
    do {
      puVar14 = puVar7;
      pbVar9 = pbVar10;
      pbVar10 = pbVar9 + 0x10;
      *puVar14 = *(undefined4 *)pbVar9;
      uVar5 = *(undefined4 *)(pbVar9 + 8);
      uVar12 = *(undefined4 *)(pbVar9 + 0xc);
      puVar14[1] = *(undefined4 *)(pbVar9 + 4);
      puVar14[2] = uVar5;
      puVar14[3] = uVar12;
      puVar7 = puVar14 + 4;
    } while (pbVar10 != param_2 + 0x20);
    uVar1 = *(undefined2 *)(pbVar9 + 0x14);
    puVar14[4] = *(undefined4 *)pbVar10;
    *(undefined2 *)(puVar14 + 5) = uVar1;
    param_1 = FUN_0c99e1dc(2,&uStack_bc);
    break;
  case 5:
    uVar6 = (uint)uRam2011e7c2;
    if ((int)(uVar6 << 0x1a) < 0) {
      uRam2011e7c2 = uRam2011e7c2 | 0x40;
      return uVar6 << 0x1a;
    }
    if ((param_2[0x27] != 0) && (-1 < (char)param_2[2])) {
      param_1 = 4;
    }
    uRam2011e7c4 = (undefined1)param_1;
    param_1 = FUN_0c99e9f4(param_2);
    if (param_1 == 3) {
      uVar6 = 0;
      uRam2011e7c2 = uRam2011e7c2 | 0x60;
code_r0x0c99f80a:
      if ((int)((uint)uRam2011f18c << 0x19) < 0) {
        if ((int)((uint)uRam2011f18c << 0x18) < 0) {
          uRam2011f18c = uRam2011f18c & 0xffbf;
        }
        else {
          uRam2011f18c = uRam2011f18c & 0xffaf;
        }
        if (iRam2011f268 != 0) {
          FUN_0c99cc54();
        }
        iRam2011f268 = iRam2011f264;
        iRam2011f264 = 0;
      }
      else {
        if (((cRam2011f2bc != '\x05') || (cRam2011f2bc = '\x06', cRam2011f1ae != '\x05')) ||
           (cRam2011f1b2 == cRam2011f1b1)) {
          uRam2011f2bd = 1;
          puVar7 = (undefined4 *)FUN_0c99c990(0xd);
          if (puVar7 == (undefined4 *)0x0) {
            return 3;
          }
          puVar7[1] = 1;
          *(undefined1 *)((int)puVar7 + 0xb) = 1;
          *(char *)(puVar7 + 3) = (char)uVar6;
          *puVar7 = 0x44000;
          *(undefined2 *)((int)puVar7 + 9) = 0x621;
          FUN_0c9a9d2c();
          return 0;
        }
        uRam2011f18c = uRam2011f18c | 1;
        uRam2011f294 = uVar6;
        FUN_0c9ab0dc(0x2011f284,1,2);
      }
      return 0;
    }
    break;
  case 6:
    if (-1 < (int)((uint)uRam2011e7c2 << 0x1a)) {
      uRam2011e7c2 = uRam2011e7c2 | 0x20;
      uVar6 = (uint)*param_2;
      goto code_r0x0c99f80a;
    }
    break;
  case 7:
    uRam2011e7c2 = uRam2011e7c2 & 0xffdf;
    uVar6 = FUN_0c99f44c(0);
    if ((-1 < (int)((uint)uRam2011e7c2 << 0x1f)) && (cRam2011e7f8 == '\0')) {
      return uVar6;
    }
    FUN_0c9a0ae4(1,0x2011e896);
    uVar6 = (uint)bRam2011e7d0;
    if (uVar6 != 0) {
      if (cRam2011e896 == cRam2011e7da) {
        uVar6 = uRam2011e7dc & 0x40f0000;
      }
      else {
        uVar6 = uRam2011e7dc & 0x40c0000;
      }
      uVar6 = uRam2011e7dc & 0x8700000 | uVar6;
      if (cRam2011e899 == cRam2011e7da) {
        uVar6 = uVar6 | uRam2011e7dc & 0x2000000;
      }
      uVar6 = uVar6 | uRam2011e7dc & 0xffff;
      uRam2011e7e0 = uVar6;
    }
    if (cRam2011e7e4 != '\0') {
      if (cRam2011e7ee == cRam2011e896) {
        uVar15 = 0x40f0000;
      }
      else {
        uVar15 = 0x40c0000;
      }
      uRam2011e7f4 = uRam2011e7f0 & (uVar15 | 0x8700000);
      uVar15 = uRam2011e7f0;
      if (cRam2011e7ee == cRam2011e899) {
        uVar15 = uRam2011e7f0 & 0x2000000;
      }
      if (cRam2011e7ee == cRam2011e899) {
        uRam2011e7f4 = uRam2011e7f4 | uVar15;
      }
      uRam2011e7f4 = uRam2011e7f0 & ~(uVar6 & 0xffff) & 0xffff | uRam2011e7f4;
      uVar6 = uVar6 | uRam2011e7f4;
    }
    uVar15 = (uint)bRam2011e775;
    if (-1 < (int)(uVar15 << 0x1f)) {
      uVar6 = uVar6 & 0xfffbffff;
    }
    if (-1 < (int)(uVar15 << 0x1e)) {
      uVar6 = uVar6 & 0xffefffff;
    }
    if (-1 < (int)(uVar15 << 0x1d)) {
      uVar6 = uVar6 & 0xffdfffff;
    }
    uVar15 = uVar6;
    if (iRam2011e778 << 0x13 < 0) {
      uVar15 = uVar6 & 0xffff;
    }
    if (iRam2011e778 << 0x12 < 0) {
      uVar3 = 0;
      uVar13 = uVar15 & 0xf3b7e7b7;
      uVar11 = uVar15 & 0x2007;
      uVar17 = 0;
      uVar15 = uVar3;
      if (uVar11 != 0) goto LAB_0c99ef94;
LAB_0c99f0fe:
      uVar8 = 1;
      uVar16 = uVar11;
    }
    else {
      uVar11 = uVar15 & 0x200f;
      uVar17 = uVar15 & 0x800;
      uVar3 = uVar15 & 0x1000;
      uVar13 = uVar15;
      uVar15 = uVar17;
      if (uVar11 == 0) goto LAB_0c99f0fe;
LAB_0c99ef94:
      uVar8 = 2;
      uStack_e4._0_1_ = 0;
      uStack_e4._1_1_ = *puRam200ec1e4;
      uVar11 = 2;
      uVar16 = 1;
      uVar17 = uVar15;
    }
    if ((uVar13 & 0x10) != 0) {
      *(undefined1 *)((int)&uStack_e4 + uVar11) = 1;
      *(undefined1 *)((int)&uStack_e4 + uVar11 + 1) = puRam200ec1e4[1];
      uVar16 = uVar8;
    }
    if ((uVar13 & 0x60) != 0) {
      sVar2 = (short)uVar16;
      *(undefined1 *)(&uStack_e4 + sVar2) = 2;
      uVar16 = uVar16 + 1 & 0xff;
      *(undefined1 *)((int)&uStack_e4 + sVar2 * 2 + 1) = puRam200ec1e4[2];
    }
    if (uVar17 != 0) {
      sVar2 = (short)uVar16;
      *(undefined1 *)(&uStack_e4 + sVar2) = 3;
      uVar16 = uVar16 + 1 & 0xff;
      *(undefined1 *)((int)&uStack_e4 + sVar2 * 2 + 1) = puRam200ec1e4[6];
    }
    if (uVar3 != 0) {
      uVar3 = 5;
      sVar2 = (short)uVar16;
      *(undefined1 *)(&uStack_e4 + sVar2) = 5;
      uVar16 = uVar16 + 1 & 0xff;
      *(undefined1 *)((int)&uStack_e4 + sVar2 * 2 + 1) = puRam200ec1e4[7];
    }
    if ((uVar13 & 0xf0000) == 0) {
      if ((uVar13 & 0x100000) != 0) goto LAB_0c99f058;
      if ((uVar13 & 0x600000) == 0) {
        if (uVar16 == 0) {
          if (-1 < (int)((uint)uRam2011e7c2 << 0x1b)) {
            uRam2011e7c8 = 0xff;
            uRam2011e7ca = 0xffff;
            return uVar3;
          }
          uRam2011e7c2 = uRam2011e7c2 & 0xffef;
          uStack_c4 = (byte *)((uint)uStack_c4 & 0xffffff00);
          uVar6 = FUN_0c99e1dc(0x1e,&uStack_c4);
          uRam2011e7c8 = 0xff;
          uRam2011e7ca = 0xffff;
          return uVar6;
        }
        goto LAB_0c99f086;
      }
    }
    else {
      sVar2 = (short)uVar16;
      uVar16 = uVar16 + 1 & 0xff;
      (&uStack_e4)[sVar2] = 0x180;
      if ((uVar13 & 0x100000) != 0) {
LAB_0c99f058:
        sVar2 = (short)uVar16;
        uVar16 = uVar16 + 1 & 0xff;
        (&uStack_e4)[sVar2] = 0x181;
      }
      if ((uVar13 & 0x600000) == 0) goto LAB_0c99f086;
    }
    sVar2 = (short)uVar16;
    uVar16 = uVar16 + 1 & 0xff;
    (&uStack_e4)[sVar2] = 0x182;
LAB_0c99f086:
    iVar4 = (**(code **)(iRam2011f360 + 0x34))();
    if (iVar4 != 1) {
      uStack_c4 = (byte *)CONCAT22(uRam2011e7c0,0x200);
      FUN_0c9a909c(4,&uStack_c4);
    }
    uRam2011e89c = uVar6;
    FUN_0c9a94bc(uVar16,&uStack_e4,0xc99ed75);
    uRam2011e7c2 = uRam2011e7c2 | 0x20;
    uVar6 = FUN_0c9a95cc(0xc99ee31);
    uRam2011e7ca = 0xffff;
    uRam2011e7c8 = 0xff;
    return uVar6;
  }
  return param_1;
}


