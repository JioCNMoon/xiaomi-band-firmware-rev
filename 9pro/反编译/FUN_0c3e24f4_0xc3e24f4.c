// FUN_0c3e24f4 @ 0xc3e24f4  (thumb)

void FUN_0c3e24f4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  while( true ) {
    FUN_0c064b8a(0x2c7574b5,param_2);
    if (*(char *)(param_4 + 1) == 'P') break;
    param_2 = 0xad;
  }
  if (*(char *)(param_4 + 0x10) == '\x02') {
    FUN_0c3e2424(uRam200d27f0,1);
    iVar1 = FUN_0c3e1e48();
    if (iVar1 != 0) {
      FUN_0c06b0e8(6,0x2c7574fe,0x2c6eeaad,0x2c758b50);
      uRam200d6e08 = 1;
      FUN_0c3de08c(uRam200d27f0);
    }
  }
  else {
    FUN_0c06b0e8(3,0x2c7574d7,0x2c6eeaad,0x2c758b50);
  }
  return;
}


