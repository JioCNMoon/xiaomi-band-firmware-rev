// elasticInOut @ 0xc9b37a0  (FUN_0c3a2658)

undefined4 elasticInOut(uint param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  cVar1 = (char)param_1;
  if (iRam2013f524 < 1) {
    uVar3 = param_1 & 0xff;
    if (uVar3 == 1) {
      cRam2013f364 = cVar1;
      if (param_1 >> 0x18 != 1) {
LAB_0c9b37e2:
        if (param_1 >> 0x18 == 2) {
          uVar4 = 4;
        }
        else {
          uVar4 = 2;
        }
        cRam2013f364 = cVar1;
        if (iRam2013f524 < 1) goto LAB_0c9b3830;
        goto LAB_0c9b37ee;
      }
LAB_0c9b3870:
      uVar4 = 3;
    }
    else {
      if (cRam2013f364 != '\0') goto LAB_0c9b380a;
      if (0xc < uVar3) {
        return 1;
      }
      if (-1 < (int)((0x100aU >> uVar3) << 0x1f)) {
        return 1;
      }
      if (param_1 >> 0x18 == 1) goto LAB_0c9b3870;
      if (param_1 >> 0x18 == 2) {
        uVar4 = 4;
      }
      else {
        uVar4 = 2;
      }
    }
LAB_0c9b3830:
    uRam2013f601 = 2;
    iVar2 = func_0x0c9aecd8();
    if (iVar2 == 0) {
      func_0x0c9b17b8(0x2cca72d4,uVar4);
    }
    else {
      func_0x0c130d20(4,0x2ccade6c,0x2ccad3b4,0x2cdbbbac,0x2cca72d4);
    }
  }
  else {
    if (cRam2013f364 == '\0') {
      func_0x0c9b1984(0x2cb2f858);
      return 0;
    }
    if ((param_1 & 0xff) != 1) {
LAB_0c9b380a:
      if ((param_1 & 0xff) == 3) {
        cRam2013f364 = 0;
        return 1;
      }
      if ((param_1 & 0xff) == 2) {
        return 1;
      }
      cRam2013f364 = 0;
      return 0;
    }
    if (param_1 >> 0x18 != 1) goto LAB_0c9b37e2;
LAB_0c9b37ee:
    uRam2013f601 = 2;
    cRam2013f364 = cVar1;
    func_0x0c9b1984(0x2cca72d4,1);
  }
  uRam2013f601 = 0;
  return 1;
}


