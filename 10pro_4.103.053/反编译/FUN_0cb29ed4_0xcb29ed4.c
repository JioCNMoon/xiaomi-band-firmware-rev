// FUN_0cb29ed4 @ 0xcb29ed4  (thumb)

void FUN_0cb29ed4(byte *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  
  if ((param_2 == 0) || (param_1 == (byte *)0x0)) {
    return;
  }
  bVar1 = *param_1;
  if (bVar1 < 0xf) {
    if ((bVar1 == 0) || ((0x3e37U >> (uint)(byte)(bVar1 - 1) & 1) == 0)) goto LAB_0cb29f0a;
  }
  else if (bVar1 != 0x80) goto LAB_0cb29f0a;
  bRam2014b185 = param_1[1];
  bRam2014b184 = bVar1;
LAB_0cb29f0a:
  FUN_0cb29ccc(0,param_1,param_2,bVar1,param_4);
  return;
}


