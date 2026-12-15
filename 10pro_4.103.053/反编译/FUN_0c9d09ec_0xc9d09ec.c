// FUN_0c9d09ec @ 0xc9d09ec  (thumb)

void FUN_0c9d09ec(void)

{
  int iVar1;
  
  iVar1 = func_0x0cbbb140();
  if (iVar1 == 1) {
    *(undefined4 *)(iRame000ed08 + 0x158) = 0xc9d0951;
    DataSynchronizationBarrier(0xf);
  }
  else {
    FUN_0c9cba24(0x46,&UNK_0c9cba09,0xc9d0951);
  }
  uRame000e446 = 0xa0;
  uRame000e288 = 0x40;
  uRame000e108 = 0x40;
  return;
}


