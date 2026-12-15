// FUN_0cb58086 @ 0xcb58086  (thumb)

int FUN_0cb58086(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short *psVar5;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
    iVar4 = FUN_0cb57fa4(param_1,0x11d);
    iVar4 = (iVar4 + 0x200) * 0x40 >> 0x10;
  }
  else if (param_1 < 0x7dc8) {
    sVar3 = 1;
    psVar5 = (short *)0x2ce9bd3c;
    do {
      sVar2 = *psVar5;
      if ((sVar2 <= param_4) && (sVar1 = psVar5[1], param_4 < sVar1)) {
        iVar4 = FUN_0cb57fa4((int)(short)((short)param_4 - sVar2),(int)(short)(sVar1 - sVar2));
        sVar3 = sVar3 * 0x40 + -0x20 + (short)(iVar4 + 0x100 >> 9);
        goto LAB_0cb580be;
      }
      sVar3 = sVar3 + 1;
      psVar5 = psVar5 + 1;
    } while (sVar3 != 0x2d);
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_0cb57fa4((int)(short)((short)param_1 + -0x7dc8),0x237);
    sVar3 = (short)(iVar4 + 0x200 >> 10) + 0xb20;
LAB_0cb580be:
    iVar4 = (int)sVar3;
  }
  return iVar4;
}


