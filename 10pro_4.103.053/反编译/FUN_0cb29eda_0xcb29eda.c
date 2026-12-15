// FUN_0cb29eda @ 0xcb29eda  (thumb)

void FUN_0cb29eda(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  
  bVar1 = *param_1;
  if (bVar1 < 0xf) {
    if ((bVar1 == 0) || ((0x3e37U >> (uint)(byte)(bVar1 - 1) & 1) == 0)) goto LAB_0cb29f0a;
  }
  else if (bVar1 != 0x80) goto LAB_0cb29f0a;
  bRam2014b185 = param_1[1];
  bRam2014b184 = bVar1;
LAB_0cb29f0a:
  FUN_0cb29ccc(0,param_1,param_3,bVar1,param_4);
  return;
}


