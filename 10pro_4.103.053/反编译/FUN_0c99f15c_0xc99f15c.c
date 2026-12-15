// FUN_0c99f15c @ 0xc99f15c  (thumb)

uint FUN_0c99f15c(uint param_1,char *param_2)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined2 uStack_e4;
  char *pcStack_cc;
  ushort uStack_c4;
  undefined2 uStack_c2;
  
  switch(param_1) {
  case 0:
    if ((-1 < (int)((uint)uRam2011e7c2 << 0x1f)) && (cRam2011e7f8 == '\0')) {
      return param_1;
    }
    FUN_0c9a0ae4(1,0x2011e896);
    uVar3 = (uint)bRam2011e7d0;
    if (uVar3 != 0) {
      if (cRam2011e896 == cRam2011e7da) {
        uVar3 = uRam2011e7dc & 0x40f0000;
      }
      else {
        uVar3 = uRam2011e7dc & 0x40c0000;
      }
      uVar3 = uRam2011e7dc & 0x8700000 | uVar3;
      if (cRam2011e899 == cRam2011e7da) {
        uVar3 = uVar3 | uRam2011e7dc & 0x2000000;
      }
      uVar3 = uVar3 | uRam2011e7dc & 0xffff;
      uRam2011e7e0 = uVar3;
    }
    if (cRam2011e7e4 != '\0') {
      if (cRam2011e7ee == cRam2011e896) {
        uVar9 = 0x40f0000;
      }
      else {
        uVar9 = 0x40c0000;
      }
      uRam2011e7f4 = uRam2011e7f0 & (uVar9 | 0x8700000);
      uVar9 = uRam2011e7f0;
      if (cRam2011e7ee == cRam2011e899) {
        uVar9 = uRam2011e7f0 & 0x2000000;
      }
      if (cRam2011e7ee == cRam2011e899) {
        uRam2011e7f4 = uRam2011e7f4 | uVar9;
      }
      uRam2011e7f4 = uRam2011e7f0 & ~(uVar3 & 0xffff) & 0xffff | uRam2011e7f4;
      uVar3 = uVar3 | uRam2011e7f4;
    }
    uVar9 = (uint)bRam2011e775;
    if (-1 < (int)(uVar9 << 0x1f)) {
      uVar3 = uVar3 & 0xfffbffff;
    }
    if (-1 < (int)(uVar9 << 0x1e)) {
      uVar3 = uVar3 & 0xffefffff;
    }
    if (-1 < (int)(uVar9 << 0x1d)) {
      uVar3 = uVar3 & 0xffdfffff;
    }
    uVar9 = uVar3;
    if (iRam2011e778 << 0x13 < 0) {
      uVar9 = uVar3 & 0xffff;
    }
    if (iRam2011e778 << 0x12 < 0) {
      uVar2 = 0;
      uVar7 = uVar9 & 0xf3b7e7b7;
      uVar6 = uVar9 & 0x2007;
      uVar11 = 0;
      uVar9 = uVar2;
      if (uVar6 != 0) goto LAB_0c99ef94;
LAB_0c99f0fe:
      uVar5 = 1;
      uVar10 = uVar6;
    }
    else {
      uVar6 = uVar9 & 0x200f;
      uVar11 = uVar9 & 0x800;
      uVar2 = uVar9 & 0x1000;
      uVar7 = uVar9;
      uVar9 = uVar11;
      if (uVar6 == 0) goto LAB_0c99f0fe;
LAB_0c99ef94:
      uVar5 = 2;
      uStack_e4._0_1_ = 0;
      uStack_e4._1_1_ = *puRam200ec1e4;
      uVar6 = 2;
      uVar10 = 1;
      uVar11 = uVar9;
    }
    if ((uVar7 & 0x10) != 0) {
      *(undefined1 *)((int)&uStack_e4 + uVar6) = 1;
      *(undefined1 *)((int)&uStack_e4 + uVar6 + 1) = puRam200ec1e4[1];
      uVar10 = uVar5;
    }
    if ((uVar7 & 0x60) != 0) {
      sVar1 = (short)uVar10;
      *(undefined1 *)(&uStack_e4 + sVar1) = 2;
      uVar10 = uVar10 + 1 & 0xff;
      *(undefined1 *)((int)&uStack_e4 + sVar1 * 2 + 1) = puRam200ec1e4[2];
    }
    if (uVar11 != 0) {
      sVar1 = (short)uVar10;
      *(undefined1 *)(&uStack_e4 + sVar1) = 3;
      uVar10 = uVar10 + 1 & 0xff;
      *(undefined1 *)((int)&uStack_e4 + sVar1 * 2 + 1) = puRam200ec1e4[6];
    }
    if (uVar2 != 0) {
      uVar2 = 5;
      sVar1 = (short)uVar10;
      *(undefined1 *)(&uStack_e4 + sVar1) = 5;
      uVar10 = uVar10 + 1 & 0xff;
      *(undefined1 *)((int)&uStack_e4 + sVar1 * 2 + 1) = puRam200ec1e4[7];
    }
    if ((uVar7 & 0xf0000) == 0) {
      if ((uVar7 & 0x100000) != 0) goto LAB_0c99f058;
      if ((uVar7 & 0x600000) == 0) {
        if (uVar10 == 0) {
          if (-1 < (int)((uint)uRam2011e7c2 << 0x1b)) {
            uRam2011e7c8 = 0xff;
            uRam2011e7ca = 0xffff;
            return uVar2;
          }
          uRam2011e7c2 = uRam2011e7c2 & 0xffef;
          uStack_c4 = uStack_c4 & 0xff00;
          uVar3 = FUN_0c99e1dc(0x1e,&uStack_c4);
          uRam2011e7c8 = 0xff;
          uRam2011e7ca = 0xffff;
          return uVar3;
        }
        goto LAB_0c99f086;
      }
    }
    else {
      sVar1 = (short)uVar10;
      uVar10 = uVar10 + 1 & 0xff;
      (&uStack_e4)[sVar1] = 0x180;
      if ((uVar7 & 0x100000) != 0) {
LAB_0c99f058:
        sVar1 = (short)uVar10;
        uVar10 = uVar10 + 1 & 0xff;
        (&uStack_e4)[sVar1] = 0x181;
      }
      if ((uVar7 & 0x600000) == 0) goto LAB_0c99f086;
    }
    sVar1 = (short)uVar10;
    uVar10 = uVar10 + 1 & 0xff;
    (&uStack_e4)[sVar1] = 0x182;
LAB_0c99f086:
    iVar8 = (**(code **)(iRam2011f360 + 0x34))();
    if (iVar8 != 1) {
      uStack_c2 = uRam2011e7c0;
      uStack_c4 = 0x200;
      FUN_0c9a909c(4,&uStack_c4);
    }
    uRam2011e89c = uVar3;
    FUN_0c9a94bc(uVar10,&uStack_e4,0xc99ed75);
    uRam2011e7c2 = uRam2011e7c2 | 0x20;
    uVar3 = FUN_0c9a95cc(0xc99ee31);
    uRam2011e7ca = 0xffff;
    uRam2011e7c8 = 0xff;
    return uVar3;
  case 1:
    if ((*param_2 == '\0') && (uRam2011e7c4 = 1, (uRam2011e7c2 & 6) == 0)) {
      iVar8 = 0x2011e778;
      uVar3 = 0;
      uRam2011e7c2 = uRam2011e7c2 & 0xffdf;
      do {
        if (((*(char *)(iVar8 + 0x58) != '\0') && ((uRam2011e89c & *(uint *)(iVar8 + 0x68)) != 0))
           && ((*(ushort *)(iVar8 + 0x60) & 0x10) != 0)) {
          *(ushort *)(iVar8 + 0x60) = *(ushort *)(iVar8 + 0x60) & 0xffef;
          if (*(code **)(iVar8 + 0x5c) != (code *)0x0) {
            pcStack_cc = param_2;
            uVar3 = (**(code **)(iVar8 + 0x5c))(0);
            param_2 = pcStack_cc;
          }
        }
        iVar8 = iVar8 + 0x14;
      } while (iVar8 != 0x2011e7a0);
      if ((int)((uint)uRam2011e7c2 << 0x1b) < 0) {
        uRam2011e7c2 = uRam2011e7c2 & 0xffef;
        uStack_c4 = CONCAT11(uStack_c4._1_1_,*param_2);
        uVar3 = FUN_0c99e1dc(0x1e,&uStack_c4);
      }
      return uVar3;
    }
    uRam2011e7c2 = uRam2011e7c2 & 0xffdf | 0x20;
    break;
  default:
    return param_1;
  case 5:
    uRam2011e7c2 = uRam2011e7c2 | 0x60;
    break;
  case 9:
    uRam2011e7c4 = 7;
    return param_1;
  }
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
      puVar4 = (undefined4 *)FUN_0c99c990(0xd);
      if (puVar4 == (undefined4 *)0x0) {
        return 3;
      }
      puVar4[1] = 1;
      *(undefined1 *)((int)puVar4 + 0xb) = 1;
      *(undefined1 *)(puVar4 + 3) = 0;
      *puVar4 = 0x44000;
      *(undefined2 *)((int)puVar4 + 9) = 0x621;
      FUN_0c9a9d2c();
      return 0;
    }
    uRam2011f18c = uRam2011f18c | 1;
    uRam2011f294 = 0;
    FUN_0c9ab0dc(0x2011f284,1,2);
  }
  return 0;
}


