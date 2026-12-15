// FUN_0c99f678 @ 0xc99f678  (thumb)

uint FUN_0c99f678(int param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  short sVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined2 uStack_e4;
  ushort uStack_c4;
  undefined2 uStack_c2;
  undefined1 uStack_b4;
  undefined4 auStack_b3 [5];
  undefined2 auStack_9f [67];
  
  switch(param_1) {
  case 2:
    if (*(char *)((int)param_2 + 2) != '\0') {
      if ((int)((uint)uRam2011e7c2 << 0x1a) < 0) {
        return param_1 - 2U;
      }
      if (*(char *)((int)param_2 + 0x25) != '\x02') {
        uRam2011e7c4 = 3;
      }
      uStack_b4 = 0;
      puVar8 = param_2;
      puVar3 = auStack_b3;
      do {
        puVar14 = puVar3;
        puVar10 = puVar8;
        puVar8 = puVar10 + 4;
        *puVar14 = *puVar10;
        uVar7 = puVar10[2];
        uVar12 = puVar10[3];
        puVar14[1] = puVar10[1];
        puVar14[2] = uVar7;
        puVar14[3] = uVar12;
        puVar3 = puVar14 + 4;
      } while (puVar8 != param_2 + 8);
      uVar1 = *(undefined2 *)(puVar10 + 5);
      puVar14[4] = *puVar8;
      *(undefined2 *)(puVar14 + 5) = uVar1;
      uVar6 = FUN_0c99e1dc(2,&uStack_b4);
      return uVar6;
    }
    break;
  default:
    return param_1 - 2U;
  case 5:
    uRam2011e7c4 = 4;
    uVar6 = FUN_0c99e9f4(param_2);
    if (uVar6 != 3) {
      return uVar6;
    }
    break;
  case 6:
    uVar6 = uRam2011e7c2 & 0x20;
    if ((uRam2011e7c2 & 0x20) != 0) {
      return uVar6;
    }
    uRam2011e7c2 = uRam2011e7c2 | 0x20;
    goto LAB_0c99f6f4;
  case 7:
    if ((uRam2011e7c2 & 8) == 0) {
      uRam2011e7c5 = 0xff000000;
      uRam2011e7ca = 0xffff;
      bRam2011e8bd = (byte)uRam2011e7c2 & 8;
    }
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
      uVar4 = 0;
      uVar13 = uVar15 & 0xf3b7e7b7;
      uVar11 = uVar15 & 0x2007;
      uVar17 = 0;
      uVar15 = uVar4;
      if (uVar11 == 0) goto LAB_0c99f0fe;
LAB_0c99ef94:
      uVar9 = 2;
      uStack_e4._0_1_ = 0;
      uStack_e4._1_1_ = *puRam200ec1e4;
      uVar11 = 2;
      uVar16 = 1;
      uVar17 = uVar15;
    }
    else {
      uVar11 = uVar15 & 0x200f;
      uVar17 = uVar15 & 0x800;
      uVar4 = uVar15 & 0x1000;
      uVar13 = uVar15;
      uVar15 = uVar17;
      if (uVar11 != 0) goto LAB_0c99ef94;
LAB_0c99f0fe:
      uVar9 = 1;
      uVar16 = uVar11;
    }
    if ((uVar13 & 0x10) != 0) {
      *(undefined1 *)((int)&uStack_e4 + uVar11) = 1;
      *(undefined1 *)((int)&uStack_e4 + uVar11 + 1) = puRam200ec1e4[1];
      uVar16 = uVar9;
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
    if (uVar4 != 0) {
      uVar4 = 5;
      sVar2 = (short)uVar16;
      *(undefined1 *)(&uStack_e4 + sVar2) = 5;
      uVar16 = uVar16 + 1 & 0xff;
      *(undefined1 *)((int)&uStack_e4 + sVar2 * 2 + 1) = puRam200ec1e4[7];
    }
    if ((uVar13 & 0xf0000) == 0) {
      if ((uVar13 & 0x100000) != 0) goto LAB_0c99f058;
      if ((uVar13 & 0x600000) != 0) goto LAB_0c99f070;
      if (uVar16 == 0) {
        if ((int)((uint)uRam2011e7c2 << 0x1b) < 0) {
          uRam2011e7c2 = uRam2011e7c2 & 0xffef;
          uStack_c4 = uStack_c4 & 0xff00;
          uVar4 = FUN_0c99e1dc(0x1e,&uStack_c4);
        }
        goto LAB_0c99f0ca;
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
      if ((uVar13 & 0x600000) != 0) {
LAB_0c99f070:
        sVar2 = (short)uVar16;
        uVar16 = uVar16 + 1 & 0xff;
        (&uStack_e4)[sVar2] = 0x182;
      }
    }
    iVar5 = (**(code **)(iRam2011f360 + 0x34))();
    if (iVar5 != 1) {
      uStack_c2 = uRam2011e7c0;
      uStack_c4 = 0x200;
      FUN_0c9a909c(4,&uStack_c4);
    }
    uRam2011e89c = uVar6;
    FUN_0c9a94bc(uVar16,&uStack_e4,0xc99ed75);
    uRam2011e7c2 = uRam2011e7c2 | 0x20;
    uVar4 = FUN_0c9a95cc(0xc99ee31);
LAB_0c99f0ca:
    uRam2011e7c5 = CONCAT13(0xff,(undefined3)uRam2011e7c5);
    uRam2011e7ca = 0xffff;
    return uVar4;
  }
  uVar6 = 0;
LAB_0c99f6f4:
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
      puVar8 = (undefined4 *)FUN_0c99c990(0xd);
      if (puVar8 != (undefined4 *)0x0) {
        puVar8[1] = 1;
        *(undefined1 *)((int)puVar8 + 0xb) = 1;
        *(char *)(puVar8 + 3) = (char)uVar6;
        *puVar8 = 0x44000;
        *(undefined2 *)((int)puVar8 + 9) = 0x621;
        FUN_0c9a9d2c();
        return 0;
      }
      return 3;
    }
    uRam2011f18c = uRam2011f18c | 1;
    uRam2011f294 = uVar6;
    FUN_0c9ab0dc(0x2011f284,1,2);
  }
  return 0;
}


