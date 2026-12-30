// FUN_0c2bbd48 @ 0xc2bbd48  (thumb)

undefined4
FUN_0c2bbd48(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint *param_5,
            int param_6)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = *param_5;
  uVar3 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
  if (param_4 != uVar3) {
    uVar2 = FUN_0c2bae30();
    return uVar2;
  }
  if ((3 < (byte)param_5[2]) && ((uVar4 & 0x3000000) != 0)) {
    uVar2 = FUN_0c2bae30();
    return uVar2;
  }
  uVar4 = param_5[0x20];
  uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
  if ((0x1555554a < uVar4) || (uVar3 < uVar4 * 0xc + 0x84)) {
    uVar2 = 0x2cb4ec04;
LAB_0c2bbe1c:
    uVar2 = FUN_0c2bae30(param_1,param_2,param_3,uVar4,uVar2);
    return uVar2;
  }
  uVar3 = param_5[0x10];
  uVar4 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
  if (0xfffe < uVar4) {
    uVar2 = 0x2cb4ec18;
    goto LAB_0c2bbe1c;
  }
  if (3 < uVar4) {
    FUN_0c2bae30(param_1,0,param_3,uVar4,0x2cb4ec34);
  }
  uVar3 = param_5[9];
  if (uVar3 != 0x70736361) {
    uVar2 = 0x2cb4ec54;
    goto LAB_0c2bbe44;
  }
  iVar1 = FUN_0c130b48(param_5 + 0x11,0x2ccfdc14,0xc);
  if (iVar1 != 0) {
    FUN_0c2bae30(param_1,0,param_3,0,0x2cb4ec68);
  }
  uVar3 = param_5[4];
  if (uVar3 == 0x59415247) {
    if (param_6 << 0x1e < 0) {
      uVar2 = FUN_0c2bae30(param_1,param_2,param_3,0x47524159,0x2cb4ecb4);
      return uVar2;
    }
  }
  else {
    if (uVar3 != 0x20424752) {
      uVar2 = 0x2cb4ece0;
      goto LAB_0c2bbe44;
    }
    if (-1 < param_6 << 0x1e) {
      uVar2 = FUN_0c2bae30(param_1,param_2,param_3,0x52474220,0x2cb4ec84);
      return uVar2;
    }
  }
  uVar3 = param_5[3];
  uVar4 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
  if (uVar3 != 0x72746e6d) {
    if (uVar4 < 0x6d6e7473) {
      if (uVar3 == 0x74736261) {
        uVar2 = FUN_0c2bae30(param_1,param_2,param_3,0x61627374,0x2cb4ed00);
        return uVar2;
      }
      if (uVar3 == 0x6b6e696c) {
        uVar2 = FUN_0c2bae30(param_1,param_2,param_3,0x6c696e6b,0x2cb4ed28);
        return uVar2;
      }
LAB_0c2bbee0:
      FUN_0c2bae30(param_1,0,param_3,uVar4,0x2cb4ed78);
    }
    else if (uVar3 == 0x6c636d6e) {
      FUN_0c2bae30(param_1,0,param_3,0x6e6d636c,0x2cb4ed50);
    }
    else if ((uVar4 < 0x6e6d636c) ||
            (((uVar3 != 0x726e6373 && (uVar3 != 0x63617073)) && (uVar3 != 0x72747270))))
    goto LAB_0c2bbee0;
  }
  uVar3 = param_5[5];
  if ((uVar3 == 0x2062614c) || (uVar3 == 0x205a5958)) {
    return 1;
  }
  uVar2 = 0x2cb4ed98;
LAB_0c2bbe44:
  uVar2 = FUN_0c2bae30(param_1,param_2,param_3,
                       uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                       uVar3 >> 0x18,uVar2);
  return uVar2;
}


