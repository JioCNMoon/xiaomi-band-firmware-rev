// FUN_0cad5f44 @ 0xcad5f44  (thumb)

void FUN_0cad5f44(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x3ecccccd;
  *(char *)(param_1 + 4) = (char)param_2;
  if (0x1e < param_2) {
    uVar1 = 0x3f000000;
  }
  *(undefined4 *)(param_1 + 0x4c) = uVar1;
  FUN_0ca9d35c();
  FUN_0c561638(2,0x2ce19a02,0x2ce19a54,(int)cRam2ce47c6a,0x2ce19a02);
  return;
}


