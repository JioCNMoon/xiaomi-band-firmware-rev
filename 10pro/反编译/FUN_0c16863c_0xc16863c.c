// FUN_0c16863c @ 0xc16863c  (thumb)

uint FUN_0c16863c(undefined4 param_1,ushort param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint unaff_r4;
  uint unaff_r5;
  uint unaff_r10;
  float fVar7;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = (uint)param_2;
  uStack_8 = param_3;
  func_0x0c4c8b98(0xf,(int)&uStack_c + 2,param_3,0,param_1);
  func_0x0c4c83c0(0x42,0x2cccdecc,0x2ccd95f4,uStack_c._2_2_);
  uVar1 = uStack_c >> 0x10;
  uVar5 = uVar1 & 0xf;
  uVar2 = (uVar1 << 0x17) >> 0x1c;
  if ((uStack_c & 0x100000) == 0) {
    uVar5 = -uVar5;
  }
  uVar4 = (uVar1 << 0x12) >> 0x1c;
  if ((uStack_c & 0x2000000) == 0) {
    uVar2 = -uVar2;
  }
  if (-1 < (int)(uVar1 << 0x11)) {
    uVar4 = -uVar4;
  }
  iVar6 = uVar5 + uVar2 + uVar4;
  fVar7 = (float)(longlong)iVar6 / 3.0;
  if (iVar6 < 0) {
    fVar7 = fVar7 - 0.5;
  }
  else {
    fVar7 = fVar7 + 0.5;
  }
  iVar6 = (int)fVar7;
  if (iVar6 < 0) {
    if (iVar6 == -1) {
      uVar3 = 0xd;
    }
    else if (iVar6 == -2) {
      uVar3 = 0x11;
    }
    else {
      uVar3 = 0x14;
    }
    uVar5 = Mii(uVar3);
  }
  else {
    switch(iVar6) {
    case 0:
      if (iVar6 != 3) {
        do {
          iVar6 = func_0x0c4c9518();
          if (iVar6 == 0) {
            uVar5 = FUN_0c228118(unaff_r4);
            return uVar5;
          }
          unaff_r4 = *(uint *)(unaff_r4 + 4);
        } while (unaff_r4 != unaff_r10);
      }
      uVar2 = 0xfffffffa;
    case 1:
      return uVar2;
    case 2:
      do {
FUN_0c2286f8:
        uVar5 = FUN_0c228118(uVar2);
        uVar2 = *(uint *)(unaff_r4 + 4);
        unaff_r5 = unaff_r5 | uVar5;
        unaff_r4 = uVar2;
      } while (uVar2 != unaff_r10);
      if (unaff_r5 != 0) {
        unaff_r5 = 1;
      }
      return unaff_r5;
    case 3:
      goto FUN_0c2286f8;
    default:
      uVar5 = FUN_0c16ac28(0x193);
    }
  }
  return uVar5;
}


