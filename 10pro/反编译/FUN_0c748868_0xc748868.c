// FUN_0c748868 @ 0xc748868  (thumb)

void FUN_0c748868(void)

{
  undefined4 *puVar1;
  
  if (iRam2013c038 != 0) {
    return;
  }
  puVar1 = (undefined4 *)ctrl_data_init(0x10);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  iRam2013c038 = FUN_0c72b5b0();
  FUN_0c745a80(1,&UNK_0c806ac9,0);
  FUN_0c7487a0(0x2cd9f980);
  return;
}


