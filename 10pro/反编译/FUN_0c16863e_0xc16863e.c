// FUN_0c16863e @ 0xc16863e  (FUN_0c3a2658)

uint FUN_0c16863e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint unaff_r4;
  uint unaff_r5;
  uint unaff_r10;
  float fVar7;
  ushort uStack_a;
  undefined4 uStack_8;
  
  uStack_a = (ushort)param_4;
  uStack_8 = param_3;
  func_0x0c4c8b98(0xf,&uStack_a,param_3,param_4,param_1);
  func_0x0c4c83c0(0x42,0x2cccdecc,0x2ccd95f4,uStack_a);
  uVar4 = (uint)uStack_a;
  uVar5 = uVar4 & 0xf;
  uVar1 = (uVar4 << 0x17) >> 0x1c;
  if ((uStack_a & 0x10) == 0) {
    uVar5 = -uVar5;
  }
  uVar3 = (uVar4 << 0x12) >> 0x1c;
  if ((uStack_a & 0x200) == 0) {
    uVar1 = -uVar1;
  }
  if (-1 < (int)(uVar4 << 0x11)) {
    uVar3 = -uVar3;
  }
  iVar6 = uVar5 + uVar1 + uVar3;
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
      uVar2 = 0xd;
    }
    else if (iVar6 == -2) {
      uVar2 = 0x11;
    }
    else {
      uVar2 = 0x14;
    }
    uVar5 = Mii(uVar2);
  }
  else {
    switch(iVar6) {
    case 0:
      if (iVar6 != 3) {
        do {
          iVar6 = func_0x0c4c9518();
          if (iVar6 == 0) {
            uVar5 = func_0x0c228118(unaff_r4);
            return uVar5;
          }
          unaff_r4 = *(uint *)(unaff_r4 + 4);
        } while (unaff_r4 != unaff_r10);
      }
      uVar1 = 0xfffffffa;
    case 1:
      return uVar1;
    case 2:
      do {
code_r0x0c2286f8:
        uVar5 = func_0x0c228118(uVar1);
        uVar1 = *(uint *)(unaff_r4 + 4);
        unaff_r5 = unaff_r5 | uVar5;
        unaff_r4 = uVar1;
      } while (uVar1 != unaff_r10);
      if (unaff_r5 != 0) {
        unaff_r5 = 1;
      }
      return unaff_r5;
    case 3:
      goto code_r0x0c2286f8;
    default:
      uVar5 = func_0x0c16ac28(0x193);
    }
  }
  return uVar5;
}


