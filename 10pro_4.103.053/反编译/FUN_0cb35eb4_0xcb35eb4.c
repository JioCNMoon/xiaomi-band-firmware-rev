// FUN_0cb35eb4 @ 0xcb35eb4  (thumb)

undefined4 FUN_0cb35eb4(int param_1,uint param_2,int param_3,int *param_4)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if ((uint)(*param_4 * 2) < param_2) {
    FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd1b3b4,0x2ce99060,0x3e,0x2cd1b3ec);
    uVar2 = 99;
  }
  else if ((param_2 & 1) == 0) {
    if ((param_1 == 0) || (param_2 == 0)) {
      FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd1b3b4,0x2ce99060,0x40,0x2cd1b418);
      uVar2 = 99;
    }
    else {
      *param_4 = 0;
      for (uVar5 = 0; uVar5 < param_2; uVar5 = uVar5 + 2) {
        uVar4 = (uint)*(byte *)(param_1 + uVar5);
        uVar3 = uVar4 - 0x30 & 0xff;
        if (uVar3 < 10) {
          *(char *)(param_3 + *param_4) = (char)(uVar3 << 4);
        }
        else if ((uVar4 - 0x61 & 0xff) < 6) {
          *(char *)(param_3 + *param_4) = (char)((uVar4 - 0x57 & 0xff) << 4);
        }
        else {
          if (5 < (uVar4 - 0x41 & 0xff)) {
            return 99;
          }
          *(char *)(param_3 + *param_4) = (char)((uVar4 - 0x37 & 0xff) << 4);
        }
        cVar1 = *(char *)(param_1 + uVar5 + 1);
        if ((byte)(cVar1 - 0x30U) < 10) {
          *(char *)(param_3 + *param_4) = *(char *)(param_3 + *param_4) + cVar1 + -0x30;
        }
        else if ((byte)(cVar1 + 0x9fU) < 6) {
          *(char *)(param_3 + *param_4) = *(char *)(param_3 + *param_4) + cVar1 + -0x57;
        }
        else {
          if (5 < (byte)(cVar1 + 0xbfU)) {
            return 99;
          }
          *(char *)(param_3 + *param_4) = cVar1 + *(char *)(param_3 + *param_4) + -0x37;
        }
        *param_4 = *param_4 + 1;
      }
      uVar2 = 0;
    }
  }
  else {
    FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd1b3b4,0x2ce99060,0x3f,0x2cd1b404);
    uVar2 = 99;
  }
  return uVar2;
}


