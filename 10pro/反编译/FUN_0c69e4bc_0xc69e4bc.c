// FUN_0c69e4bc @ 0xc69e4bc  (thumb)

void FUN_0c69e4bc(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  
  if ((param_1 != 0) && (*(byte *)(param_1 + 0x10) != param_2)) {
    iVar1 = (int)cRam2cd5489a;
    if (param_2 == 0) {
      FUN_0c36f218(2,0x2ccd0686,0x2ccd0a2c,iVar1,0x2ccd0686,0,param_3);
      if (*(char *)(param_1 + 4) == '\0') {
        FUN_0c36f218(2,0x2ccd0686,0x2ccd0a37,iVar1,0x2ccd0686,*(undefined4 *)(param_1 + 0x2930),
                     param_3);
      }
    }
    else {
      FUN_0c36f218(2,0x2ccd0686,0x2ccd0a45,iVar1,0x2ccd0686,param_2,param_3);
      FUN_0c69c94a(param_1);
    }
    *(char *)(param_1 + 0x10) = (char)param_2;
  }
  return;
}


