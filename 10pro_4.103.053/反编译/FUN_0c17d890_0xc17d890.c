// FUN_0c17d890 @ 0xc17d890  (thumb)

undefined4 FUN_0c17d890(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = FUN_0c1446a4();
  }
  else {
    iVar1 = FUN_0c143e98();
  }
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 0x2fc);
  }
  return *(undefined4 *)(iRam20101320 + 0x2fc);
}


