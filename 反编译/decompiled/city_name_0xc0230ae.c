/* city_name @ 0xc0230ae */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void city_name(undefined4 param_1,uint param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int extraout_r1;
  uint uVar4;
  undefined4 unaff_r4;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    if ((*_DAT_0c0230e0 != 0) &&
       (uVar4 = (uint)*_DAT_0c0230e0 & ~(1 << (param_2 & 0xff)), *_DAT_0c0230e0 = (byte)uVar4,
       uVar4 == 0)) {
      *(undefined4 *)(iRam0c0230e4 + 8) = 0x200;
    }
    if (param_2 == 0) {
      func_0x0c027120(1);
      pbVar2 = pbRam0c022d4c;
      bVar1 = *pbRam0c022d4c;
      iVar3 = extraout_r1;
      if (bVar1 == 4) {
        unaff_r4 = 0x20000;
        iVar3 = iRam0c022d50;
      }
      if (bVar1 == 4) {
        *(undefined4 *)(iVar3 + 8) = unaff_r4;
      }
      *pbVar2 = bVar1 & 0xfb;
      return;
    }
  }
  return;
}

