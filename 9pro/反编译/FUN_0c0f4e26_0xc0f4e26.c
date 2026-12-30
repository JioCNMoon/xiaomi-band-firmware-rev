// FUN_0c0f4e26 @ 0xc0f4e26  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c0f4e26(void)

{
  undefined4 uVar1;
  int iVar2;
  char *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined1 *unaff_r9;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  
  FUN_0c068350();
  uVar1 = *(undefined4 *)(unaff_r4 + 0x18);
  *(undefined4 *)(unaff_r5 + 8) = uVar1;
  if (*unaff_r4 == '\0') {
    iVar2 = 1;
  }
  else {
    iVar2 = 2;
  }
  *(byte *)(unaff_r5 + 4) = *(byte *)(unaff_r5 + 4) & 0xf3 | (byte)(iVar2 << 2);
  *unaff_r9 = (char)iVar2;
  *unaff_r10 = uVar1;
  FUN_0c068350(0x200badc9,8,0x2c64bb12);
  uVar1 = 0x2c6af372;
  if (unaff_r6 != 0) {
    uVar1 = 0x2c68ec59;
  }
  iVar2 = algo_run_gesture(*unaff_r11,0x2c648662,uVar1,&UNK_0c1700e9);
  if (iVar2 != 0) {
    FUN_0c06b0e8(3,0x2c64854a,0x2c7439c5,_FUN_0c0f4f54);
    FUN_0c070790();
    iVar2 = -1;
  }
  return iVar2;
}


