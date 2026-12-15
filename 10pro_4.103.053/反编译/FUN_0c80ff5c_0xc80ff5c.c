// FUN_0c80ff5c @ 0xc80ff5c  (thumb)

void FUN_0c80ff5c(uint param_1)

{
  undefined1 *puVar1;
  int iVar2;
  
  iVar2 = iRam201143f0;
  if (iRam201143f0 != 0) {
    if (0x37 < param_1 - 5) {
      FUN_0ca4ef40(4,0,0x2ccac700,0x2ccac298,0x2cdeb15c,param_1,5,0x3c);
      if (param_1 < 5) {
        param_1 = 5;
      }
      else {
        param_1 = 0x3c;
      }
    }
    if (*(byte *)(iVar2 + 0x78) != param_1) {
      puVar1 = (undefined1 *)(iVar2 + 0x78);
      *puVar1 = (char)param_1;
      iVar2 = FUN_0c914580(0x2ccac4f4,0x2ccac6a4,puVar1,2);
      if (iVar2 == 2) {
        FUN_0ca4ef40(6,0,0x2ccac568,0x2ccac298,0x2cdeafdc,0x2ccac6a4,2);
      }
      else {
        FUN_0ca4ef40(3,0,0x2ccac518,0x2ccac298,0x2cdeafdc,0x2ccac6a4);
        FUN_0ca4ef40(3,0,0x2ccac6c0,0x2ccac298,0x2cdeb174);
      }
      FUN_0ca4ef40(6,0,0x2ccac734,0x2ccac298,0x2cdeb15c,param_1);
      return;
    }
  }
  return;
}


