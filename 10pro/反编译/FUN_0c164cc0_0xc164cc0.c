// FUN_0c164cc0 @ 0xc164cc0  (thumb)

void FUN_0c164cc0(void)

{
  int iVar1;
  
  iVar1 = func_0x0c4c8080();
  if (iVar1 == 1) {
    *(undefined **)(iRame000ed08 + 0x158) = &UNK_0c224c29;
    DataSynchronizationBarrier(0xf);
  }
  else {
    u0F(0x46,&UNK_0c220325,&UNK_0c224c29);
  }
  uRame000e446 = 0xa0;
  uRame000e288 = 0x40;
  uRame000e108 = 0x40;
  return;
}


