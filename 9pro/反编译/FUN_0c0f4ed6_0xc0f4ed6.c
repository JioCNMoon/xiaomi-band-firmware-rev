// FUN_0c0f4ed6 @ 0xc0f4ed6  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c0f4ed6(void)

{
  int iVar1;
  undefined4 uVar2;
  byte in_r3;
  int unaff_r5;
  int unaff_r6;
  byte *unaff_r9;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  
  *(undefined4 *)(unaff_r5 + 8) = *unaff_r10;
  *(byte *)(unaff_r5 + 4) = in_r3 & 0xf3 | (byte)((*unaff_r9 & 3) << 2);
  FUN_0c068350();
  uVar2 = 0x2c6af372;
  if (unaff_r6 != 0) {
    uVar2 = 0x2c68ec59;
  }
  iVar1 = algo_run_gesture(*unaff_r11,0x2c648662,uVar2,&UNK_0c1700e9);
  if (iVar1 != 0) {
    FUN_0c06b0e8(3,0x2c64854a,0x2c7439c5,_FUN_0c0f4f54);
    FUN_0c070790();
    iVar1 = -1;
  }
  return iVar1;
}


