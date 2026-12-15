// FUN_0cb5bc90 @ 0xcb5bc90  (thumb)

int FUN_0cb5bc90(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
    iVar2 = 0;
  }
  else if (param_1 < 0x56) {
    iVar2 = 10;
    do {
      iVar1 = iVar2 + -1;
      iVar4 = *(int *)(iVar1 * 4 + 0x2ce9bfcc);
      if (iVar4 < param_4) {
        iVar3 = *(int *)(iVar2 * 4 + 0x2ce9bfcc) - iVar4;
        iVar1 = *(int *)(iVar1 * 4 + 0x2ce9bff8);
        if (iVar3 == 0) {
          return iVar1;
        }
        return iVar1 + ((param_4 - iVar4) * (*(int *)(iVar2 * 4 + 0x2ce9bff8) - iVar1) + iVar3 / 2)
                       / iVar3;
      }
      iVar2 = iVar1;
    } while (iVar1 != 0);
    iVar2 = 0;
  }
  else {
    iVar2 = 100;
  }
  return iVar2;
}


