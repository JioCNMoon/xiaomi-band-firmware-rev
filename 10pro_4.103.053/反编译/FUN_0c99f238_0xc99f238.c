// FUN_0c99f238 @ 0xc99f238  (thumb)

uint FUN_0c99f238(int param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  short sVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  char acStack_170 [140];
  undefined2 uStack_e4;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  uint uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  uint uStack_18;
  
  uVar8 = param_1 - 3;
  uStack_18 = (uint)uRam2011e7c2;
  uVar4 = uRam2011e7c2 & 8;
  uVar5 = uRam2011e7c2 & 8;
  uVar15 = uStack_18 & 8;
  switch(param_1) {
  case 3:
    if (-1 < (int)(uStack_18 << 0x1a)) {
      cVar11 = param_2[2];
      cVar1 = param_2[1];
      cVar2 = *param_2;
      puVar9 = (undefined4 *)FUN_0c99c990(0xf);
      if (puVar9 != (undefined4 *)0x0) {
        *(char *)((int)puVar9 + 0xe) = cVar11;
        *(char *)(puVar9 + 3) = cVar2;
        *(char *)((int)puVar9 + 0xd) = cVar1;
        *puVar9 = 0x64000;
        puVar9[1] = 1;
        *(undefined2 *)((int)puVar9 + 9) = 0x421;
        *(undefined1 *)((int)puVar9 + 0xb) = 3;
        FUN_0c9a9d2c();
        return 0;
      }
      return 3;
    }
    if (-1 < (int)(uStack_18 << 0x1b)) {
      return uVar8;
    }
    uRam2011e7c2 = uRam2011e7c2 & 0xffef;
    uStack_c4 = CONCAT31(uStack_c4._1_3_,3);
    uVar8 = (*pcRam2011e79c)(3,&uStack_c4);
    return uVar8;
  case 4:
    cVar11 = *param_2;
    if (cVar11 == '\0') {
      acStack_170[0] = cVar11;
      uVar8 = FUN_0c9a95cc(0xc99ee31);
      if (uVar5 != 0) {
        return uVar8;
      }
      cVar11 = *param_2;
      uStack_18 = (uint)uRam2011e7c2;
    }
    else {
      acStack_170[0] = '\x03';
      if ((uRam2011e7c2 & 8) != 0) goto code_r0x0c99f32a;
    }
    if ((int)(uStack_18 << 0x1b) < 0) {
      uRam2011e7c2 = (ushort)uStack_18 & 0xffef;
      uStack_c4 = CONCAT31(uStack_c4._1_3_,cVar11);
      uVar8 = (*pcRam2011e79c)(3,&uStack_c4);
    }
    break;
  case 5:
    bRam2011e7c4 = 4;
    uVar8 = FUN_0c99e9f4(param_2);
    if (uVar4 != 0) {
      if (-1 < (int)((uint)uRam2011e7c2 << 0x1c)) {
        return uVar8;
      }
      uRam2011e7c2 = uRam2011e7c2 & 0xfff7;
      if ((char)uRam2011e8bc == '\0') {
        return uVar8;
      }
      uRam2011e8bc = 0x100;
      uStack_c4 = uRam2ce121b4;
      uStack_c0 = uRam2ce121b8;
      uStack_bc = uRam2ce121bc;
      uStack_b8 = uRam2ce121c0;
      uStack_b4 = uRam2ce121c4;
      uStack_b0 = uRam2ce121c8;
      uStack_ac = uRam2ce121cc;
      uStack_a8 = uRam2ce121d0;
      uStack_a4 = uRam2ce121d4;
      if (8 < bRam2011e7c4) {
        uRam2011e8bc = 0x100;
        return uRam2ce121c4;
      }
                    /* WARNING: Could not recover jumptable at 0x0c99f408. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar8 = (*(code *)(&uStack_c4)[bRam2011e7c4])(6,0x2011e8be);
      return uVar8;
    }
    if (uVar8 != 3) {
      return uVar8;
    }
  default:
    uVar15 = 0;
code_r0x0c99f25e:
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
        puVar9 = (undefined4 *)FUN_0c99c990(0xd);
        if (puVar9 != (undefined4 *)0x0) {
          puVar9[1] = 1;
          *(undefined1 *)((int)puVar9 + 0xb) = 1;
          *(char *)(puVar9 + 3) = (char)uVar15;
          *puVar9 = 0x44000;
          *(undefined2 *)((int)puVar9 + 9) = 0x621;
          FUN_0c9a9d2c();
          return 0;
        }
        return 3;
      }
      uRam2011f18c = uRam2011f18c | 1;
      uRam2011f294 = uVar15;
      FUN_0c9ab0dc(0x2011f284,1,2);
    }
    return 0;
  case 6:
    if ((uRam2011e7c2 & 8) != 0) {
      uRam2011e8bc = CONCAT11(uRam2011e8bc._1_1_,1);
      cRam2011e8be = *param_2;
      return uVar8;
    }
    if ((int)(uStack_18 << 0x1a) < 0) {
      return uStack_18 << 0x1a;
    }
    uRam2011e7c2 = uRam2011e7c2 | 0x20;
    goto code_r0x0c99f25e;
  case 7:
    uVar13 = uStack_18 & 0xffffffdf;
    if ((uRam2011e7c2 & 8) == 0) {
      uVar8 = 0xff000000;
      uRam2011e8bc = CONCAT11((char)uVar15,(char)uRam2011e8bc);
      uRam2011e7c5 = 0xff000000;
      uRam2011e7ca = 0xffff;
    }
    bRam2011e7c4 = 0;
    uVar4 = (ushort)uVar13;
    if ((int)(uStack_18 << 0x1e) < 0) {
      uRam2011e7c2 = uRam2011e7c2 & 0xffdd;
      uStack_c4 = (uint)uStack_c4._1_3_ << 8;
      uVar8 = FUN_0c99e1dc(0x1f,&uStack_c4);
      uVar13 = (uint)uRam2011e7c2;
      uVar4 = uRam2011e7c2;
    }
    uRam2011e7c2 = uVar4;
    if ((int)(uVar13 << 0x1d) < 0) {
      uRam2011e7c2 = (ushort)uVar13 & 0xfffb;
      uVar8 = FUN_0c9a7b60();
    }
    if ((-1 < (int)((uint)uRam2011e7c2 << 0x1f)) && (cRam2011e7f8 == '\0')) {
      return uVar8;
    }
    FUN_0c9a0ae4(1,0x2011e896);
    uVar8 = (uint)bRam2011e7d0;
    if (uVar8 != 0) {
      if (cRam2011e896 == cRam2011e7da) {
        uVar8 = uRam2011e7dc & 0x40f0000;
      }
      else {
        uVar8 = uRam2011e7dc & 0x40c0000;
      }
      uVar8 = uRam2011e7dc & 0x8700000 | uVar8;
      if (cRam2011e899 == cRam2011e7da) {
        uVar8 = uVar8 | uRam2011e7dc & 0x2000000;
      }
      uVar8 = uVar8 | uRam2011e7dc & 0xffff;
      uRam2011e7e0 = uVar8;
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
      uRam2011e7f4 = uRam2011e7f0 & ~(uVar8 & 0xffff) & 0xffff | uRam2011e7f4;
      uVar8 = uVar8 | uRam2011e7f4;
    }
    uVar15 = (uint)bRam2011e775;
    if (-1 < (int)(uVar15 << 0x1f)) {
      uVar8 = uVar8 & 0xfffbffff;
    }
    if (-1 < (int)(uVar15 << 0x1e)) {
      uVar8 = uVar8 & 0xffefffff;
    }
    if (-1 < (int)(uVar15 << 0x1d)) {
      uVar8 = uVar8 & 0xffdfffff;
    }
    uVar15 = uVar8;
    if (iRam2011e778 << 0x13 < 0) {
      uVar15 = uVar8 & 0xffff;
    }
    if (iRam2011e778 << 0x12 < 0) {
      uVar6 = 0;
      uVar13 = uVar15 & 0xf3b7e7b7;
      uVar12 = uVar15 & 0x2007;
      uVar16 = 0;
      uVar15 = uVar6;
      if (uVar12 == 0) goto LAB_0c99f0fe;
LAB_0c99ef94:
      uVar10 = 2;
      uStack_e4._0_1_ = 0;
      uStack_e4._1_1_ = *puRam200ec1e4;
      uVar12 = 2;
      uVar14 = 1;
      uVar16 = uVar15;
    }
    else {
      uVar12 = uVar15 & 0x200f;
      uVar16 = uVar15 & 0x800;
      uVar6 = uVar15 & 0x1000;
      uVar13 = uVar15;
      uVar15 = uVar16;
      if (uVar12 != 0) goto LAB_0c99ef94;
LAB_0c99f0fe:
      uVar10 = 1;
      uVar14 = uVar12;
    }
    if ((uVar13 & 0x10) != 0) {
      *(undefined1 *)((int)&uStack_e4 + uVar12) = 1;
      *(undefined1 *)((int)&uStack_e4 + uVar12 + 1) = puRam200ec1e4[1];
      uVar14 = uVar10;
    }
    if ((uVar13 & 0x60) != 0) {
      sVar3 = (short)uVar14;
      *(undefined1 *)(&uStack_e4 + sVar3) = 2;
      uVar14 = uVar14 + 1 & 0xff;
      *(undefined1 *)((int)&uStack_e4 + sVar3 * 2 + 1) = puRam200ec1e4[2];
    }
    if (uVar16 != 0) {
      sVar3 = (short)uVar14;
      *(undefined1 *)(&uStack_e4 + sVar3) = 3;
      uVar14 = uVar14 + 1 & 0xff;
      *(undefined1 *)((int)&uStack_e4 + sVar3 * 2 + 1) = puRam200ec1e4[6];
    }
    if (uVar6 != 0) {
      uVar6 = 5;
      sVar3 = (short)uVar14;
      *(undefined1 *)(&uStack_e4 + sVar3) = 5;
      uVar14 = uVar14 + 1 & 0xff;
      *(undefined1 *)((int)&uStack_e4 + sVar3 * 2 + 1) = puRam200ec1e4[7];
    }
    if ((uVar13 & 0xf0000) == 0) {
      if ((uVar13 & 0x100000) != 0) goto LAB_0c99f058;
      if ((uVar13 & 0x600000) != 0) goto LAB_0c99f070;
      if (uVar14 == 0) {
        if ((int)((uint)uRam2011e7c2 << 0x1b) < 0) {
          uRam2011e7c2 = uRam2011e7c2 & 0xffef;
          uStack_c4 = uStack_c4 & 0xffffff00;
          uVar6 = FUN_0c99e1dc(0x1e,&uStack_c4);
        }
        goto LAB_0c99f0ca;
      }
    }
    else {
      sVar3 = (short)uVar14;
      uVar14 = uVar14 + 1 & 0xff;
      (&uStack_e4)[sVar3] = 0x180;
      if ((uVar13 & 0x100000) != 0) {
LAB_0c99f058:
        sVar3 = (short)uVar14;
        uVar14 = uVar14 + 1 & 0xff;
        (&uStack_e4)[sVar3] = 0x181;
      }
      if ((uVar13 & 0x600000) != 0) {
LAB_0c99f070:
        sVar3 = (short)uVar14;
        uVar14 = uVar14 + 1 & 0xff;
        (&uStack_e4)[sVar3] = 0x182;
      }
    }
    iVar7 = (**(code **)(iRam2011f360 + 0x34))();
    if (iVar7 != 1) {
      uStack_c4 = CONCAT22(uRam2011e7c0,0x200);
      FUN_0c9a909c(4,&uStack_c4);
    }
    uRam2011e89c = uVar8;
    FUN_0c9a94bc(uVar14,&uStack_e4,0xc99ed75);
    uRam2011e7c2 = uRam2011e7c2 | 0x20;
    uVar6 = FUN_0c9a95cc(0xc99ee31);
LAB_0c99f0ca:
    uRam2011e7c5 = CONCAT13(0xff,(undefined3)uRam2011e7c5);
    uRam2011e7ca = 0xffff;
    return uVar6;
  case 10:
    if ((uRam2011e7c2 & 8) == 0) {
      acStack_170[0] = '\x03';
      uVar8 = FUN_0c99e1dc(3,acStack_170);
      return uVar8;
    }
code_r0x0c99f32a:
    uRam2011e7c2 = uRam2011e7c2 & 0xfff7;
    if ((char)uRam2011e8bc != '\0') {
      uRam2011e8bc = 0x100;
      uStack_c4 = uRam2ce121b4;
      uStack_c0 = uRam2ce121b8;
      uStack_bc = uRam2ce121bc;
      uStack_b8 = uRam2ce121c0;
      uStack_b4 = uRam2ce121c4;
      uStack_b0 = uRam2ce121c8;
      uStack_ac = uRam2ce121cc;
      uStack_a8 = uRam2ce121d0;
      uStack_a4 = uRam2ce121d4;
      uVar8 = uRam2ce121c4;
      if (bRam2011e7c4 < 9) {
        uVar8 = (*(code *)(&uStack_c4)[bRam2011e7c4])(6,0x2011e8be);
      }
    }
  }
  return uVar8;
}


