// FUN_0c0f4efc @ 0xc0f4efc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c0f4efc(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 in_r3;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined1 *unaff_r9;
  undefined4 *unaff_r10;
  undefined4 *unaff_r11;
  
  *(undefined1 *)(unaff_r5 + 4) = in_r3;
  *unaff_r10 = unaff_r4;
  *unaff_r9 = (char)unaff_r4;
  func_0x0c4349c0();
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


