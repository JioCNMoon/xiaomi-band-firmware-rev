// healthSleepDurationMinute @ 0xc73b5cd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 healthSleepDurationMinute(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(int *)(_LAB_0c73b5e0 + 0x10) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(_LAB_0c73b5e0 + 0x10) + 4);
  }
  return uVar1;
}


