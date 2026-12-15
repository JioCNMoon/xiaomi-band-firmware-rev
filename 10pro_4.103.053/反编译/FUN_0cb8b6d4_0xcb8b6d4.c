// FUN_0cb8b6d4 @ 0xcb8b6d4  (thumb)

undefined4 FUN_0cb8b6d4(int param_1)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)FUN_0cbb5f3c(1);
  if (0x2f < param_1 - 1U) {
    param_1 = 0x30;
  }
  *puVar1 = (char)param_1;
  if (iRam2014f9b0 != 0) {
    FUN_0cb609e4(iRam2014f9b0,0xcb882c9,&UNK_0cb60d7d,puVar1,1);
    return 0;
  }
  FUN_0cbb5f4c(puVar1,puVar1,0,puVar1);
  return 0x101;
}


