// FUN_0c83eb00 @ 0xc83eb00  (thumb)

void FUN_0c83eb00(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  short sVar2;
  int *unaff_r5;
  undefined4 in_fpscr;
  
  bVar1 = (byte)((uint)in_fpscr >> 0x18);
  if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != (bVar1 >> 4 & 1)) {
    FUN_0ca9d09c(param_1,param_2,0,0x3fe00000);
    sVar2 = FUN_0ca9d96c();
  }
  else {
    FUN_0ca9d0a0(param_1,param_2,0,0x3fe00000);
    sVar2 = FUN_0ca9d96c();
  }
  *unaff_r5 = (int)sVar2;
  return;
}


