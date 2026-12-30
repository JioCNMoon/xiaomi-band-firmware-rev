// FUN_0c207b7c @ 0xc207b7c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c207b7c(void)

{
  int *piVar1;
  undefined4 in_r3;
  
  piVar1 = _FUN_0c207bb8;
  FUN_0c06b0e8(6,0x2c695138,0x2c695608,0x2c696a83,in_r3);
  if (*piVar1 != 0) {
    FUN_0c1d8498();
    *piVar1 = 0;
  }
  if (iRam200ca548 != 0) {
    FUN_0c1c2cf2();
    iRam200ca548 = 0;
  }
  uRam200ca758 = 0;
  FUN_0c1e0c7c(&UNK_0c287b05);
  return;
}


