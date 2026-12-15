// FUN_0cb582fa @ 0xcb582fa  (thumb)

int FUN_0cb582fa(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  char in_NG;
  char in_OV;
  bool bVar3;
  
  uVar2 = 0x10;
  if (in_NG == in_OV) {
    do {
      iVar1 = 0x5a00 << (uVar2 & 0xff);
      if (iVar1 <= param_1) {
        param_1 = param_1 - iVar1;
      }
      bVar3 = uVar2 != 0;
      uVar2 = uVar2 - 1;
    } while (bVar3);
  }
  else {
    do {
      iVar1 = 0x5a00 << (uVar2 & 0xff);
      if (-param_1 != iVar1 && param_1 <= -iVar1) {
        param_1 = param_1 + iVar1;
      }
      bVar3 = uVar2 != 0;
      uVar2 = uVar2 - 1;
    } while (bVar3);
    param_1 = param_1 + 0x5a00;
  }
  if ((param_2 == 1) && (0x2cff < param_1)) {
    param_1 = param_1 + -0x5a00;
  }
  return (int)(short)param_1;
}


