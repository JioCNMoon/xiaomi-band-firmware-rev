// FUN_0c345200 @ 0xc345200  (thumb)

void FUN_0c345200(uint param_1)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  
  bRam20107070 = 0;
  if (uRam2010704c != param_1) {
    if (3000 < iRam20107048) {
      iRam20107048 = 0;
    }
    if (param_1 == 0) {
      uVar3 = 0;
      uVar6 = uVar3;
      uVar7 = uRam20107060;
      uVar2 = uRam20107060;
      if (uRam20107060 != 0) {
        if (uRam2010704c == 0) {
          uVar7 = 0;
          uVar2 = 0;
        }
        else {
          uVar7 = FUN_0c131664(0);
          uVar6 = (uint)(uVar7 >> 0x20);
          uVar1 = (uint)uRam2010704c;
          if (uRam20107060._4_4_ < uVar6 ||
              uVar6 - uRam20107060._4_4_ < (uint)((uint)uRam20107060 <= (uint)uVar7)) {
            uVar3 = (uint)(uVar7 - uRam20107060);
            iVar4 = (int)(uVar7 - uRam20107060 >> 0x20);
            iVar5 = iVar4 + ((((iVar4 * 0x20 | uVar3 >> 0x1b) - iVar4) -
                             (uint)(uVar3 * 0x20 < uVar3)) * 0x200 | uVar3 * 0x1f >> 0x17) +
                            (uint)CARRY4(uVar3 * 0x3e00,uVar3);
            uVar3 = FUN_0c67e7f8(uVar3 * 1000000,
                                 iVar4 + (((iVar5 * 0x40 | uVar3 * 0x3e01 >> 0x1a) - iVar5) -
                                         (uint)(uVar3 * 0xf8040 < uVar3 * 0x3e01)) +
                                         (uint)CARRY4(uVar3 * 999999,uVar3));
            uRam20107060 = 0;
            iRam20107048 = uVar3 + iRam20107048;
            uVar6 = (uint)bRam20107070;
            uVar2 = (ulonglong)(0xc27540 / uVar1);
          }
          else {
            uVar6 = (uint)bRam20107070;
            uVar2 = (ulonglong)(0xc27540 / uVar1);
          }
        }
      }
    }
    else {
      uRam20107060 = FUN_0c131664(0);
      if (iRam20107048 < 0x2bd) {
        uVar3 = 0;
        uVar6 = (uint)bRam20107070;
        uVar7 = 0;
        uVar2 = 0;
      }
      else {
        iRam20107048 = iRam20107048 + -600;
        bRam20107070 = 1;
        FUN_0c130d20(1,0x2cb6befc);
        uVar3 = 0;
        uVar6 = (uint)bRam20107070;
        uVar7 = 0;
        uVar2 = 0;
      }
    }
    uRam200cc42c = (ushort)param_1;
    uRam2010704c = uRam200cc42c;
    FUN_0c130d20(1,0x2cb6bf24,param_1,0x200cc42c,uVar7,uRam20107060,uVar2,iRam20107048,uVar3,uVar6);
    FUN_0c14a59c(1,0x20107078,&UNK_0c4049d5,0x20107070,200,0);
  }
  return;
}


