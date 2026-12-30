// FUN_0c9e06f4 @ 0xc9e06f4  (thumb)

void FUN_0c9e06f4(int param_1)

{
  char cVar1;
  
  cVar1 = **(char **)(param_1 + 0x18);
  if (cVar1 == '\x04') {
    FUN_0c130d20(6,0x2ccb71bc,0x2ccb7198,0x2cdc01cc);
    FUN_0c9dfd44(uRam201405d8,0);
    return;
  }
  if ((cVar1 != '\x05') && (cVar1 != '\x03')) {
    return;
  }
  FUN_0c130d20(6,0x2ccb71a4,0x2ccb7198,0x2cdc01cc);
  FUN_0c9dfd44(uRam201405d8,1);
  return;
}


