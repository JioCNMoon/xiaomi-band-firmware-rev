// FUN_0c80fe80 @ 0xc80fe80  (thumb)

void FUN_0c80fe80(uint param_1)

{
  int iVar1;
  
  iVar1 = iRam201143f0;
  if (iRam201143f0 != 0) {
    if (0x37 < param_1 - 5) {
      FUN_0ca4ef40(4,0,0x2ccac670,0x2ccac298,0x2cdeb184,param_1,5,0x3c);
      if (param_1 < 5) {
        param_1 = 5;
      }
      else {
        param_1 = 0x3c;
      }
    }
    if (*(byte *)(iVar1 + 0x79) != param_1) {
      *(char *)(iVar1 + 0x79) = (char)param_1;
      iVar1 = FUN_0c914580(0x2ccac4f4,0x2ccac6a4,iVar1 + 0x78,2);
      if (iVar1 == 2) {
        FUN_0ca4ef40(6,0,0x2ccac568,0x2ccac298,0x2cdeafdc,0x2ccac6a4,2);
      }
      else {
        FUN_0ca4ef40(3,0,0x2ccac518,0x2ccac298,0x2cdeafdc,0x2ccac6a4);
        FUN_0ca4ef40(3,0,0x2ccac6c0,0x2ccac298,0x2cdeb174);
      }
      FUN_0ca4ef40(6,0,0x2ccac6e0,0x2ccac298,0x2cdeb184,param_1);
      return;
    }
  }
  return;
}


