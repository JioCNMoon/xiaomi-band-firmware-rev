// FUN_0c3bfcbc @ 0xc3bfcbc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3bfcbc(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 unaff_r4;
  
  *(undefined4 *)(param_2 + 0x120) = param_4;
  FUN_0c3bfb10();
  if (iRam200d6ad4 == 0) {
    iRam200d6ad4 = FUN_0c1da288(&UNK_0c43fd1d,0xfa);
  }
  puVar1 = (undefined4 *)FUN_0c1d7e94(0x200adb0c);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = unaff_r4;
  }
  FUN_0c1bbaba();
  FUN_0c1bbaba();
  return;
}


