// FUN_0c0f4eec @ 0xc0f4eec  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c0f4eec(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r6;
  undefined4 *unaff_r11;
  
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


