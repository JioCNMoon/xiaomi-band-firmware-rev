// FUN_0c2be88c @ 0xc2be88c  (thumb)

undefined8
FUN_0c2be88c(uint param_1,int param_2,int param_3,undefined4 param_4,uint param_5,int param_6,
            int param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = param_1 - param_5;
  iVar4 = (param_2 - param_6) - (uint)(param_1 < param_5);
  if ((int)((0x20c49b - iVar4) - (uint)(0xa5e353f6 < uVar2)) < 0 ==
      (SBORROW4(0x20c49b,iVar4) != SBORROW4(0x20c49b - iVar4,(uint)(0xa5e353f6 < uVar2)))) {
    if ((int)((iVar4 + 0x20c49c) - (uint)(uVar2 < 0x5a1cac0a)) < 0 ==
        (SBORROW4(iVar4,-0x20c49c) != SBORROW4(iVar4 + 0x20c49c,(uint)(uVar2 < 0x5a1cac0a)))) {
      uVar1 = ((param_3 - param_7) + 999) / 1000;
      iVar3 = uVar1 + uVar2 * 1000;
      iVar4 = ((iVar4 + ((((iVar4 * 0x20 | uVar2 >> 0x1b) - iVar4) - (uint)(uVar2 * 0x20 < uVar2)) *
                         4 | uVar2 * 0x1f >> 0x1e) + (uint)CARRY4(uVar2 * 0x7c,uVar2)) * 8 |
              uVar2 * 0x7d >> 0x1d) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar1,uVar2 * 1000);
    }
    else {
      iVar3 = 0;
      iVar4 = -0x80000000;
    }
    return CONCAT44(iVar4,iVar3);
  }
  return 0x7fffffffffffffff;
}


