// FUN_0c617e5c @ 0xc617e5c  (thumb)

void FUN_0c617e5c(int param_1)

{
  undefined1 uStack_11;
  
  *(undefined1 *)(param_1 + 0x1c9) = 0;
  *(undefined2 *)(param_1 + 200) = 0;
  *(undefined1 *)(param_1 + 0x149) = 0;
  *(undefined1 *)(param_1 + 0x1e8) = 0;
  *(undefined4 *)(param_1 + 0x1ec) = 0;
  *(undefined1 *)(param_1 + 0x1f0) = 0;
  if (*(char *)(param_1 + 0xbc) != '\0') {
    *(undefined1 *)(param_1 + 0xbc) = 0;
    if (*(int *)(param_1 + 0xb4) != 0) {
      FUN_0c986464(*(int *)(param_1 + 0xb4),0,0,1,0,0);
    }
    FUN_0ca4ef40(6,0,0x2cc4ac3c,0x2cc4a27c,0x2cdc6770);
  }
  if (*(int *)(param_1 + 0xb4) != 0) {
    FUN_0ca4ef40(6,0,0x2cc4afe8,0x2cc4a27c,0x2cdc6858);
    FUN_0c9862c8(*(undefined4 *)(param_1 + 0xb4),1,0);
    if (*(int *)(param_1 + 0xb4) != 0) {
      uStack_11 = 0;
      FUN_0c98631c(*(int *)(param_1 + 0xb4),7,&uStack_11,1,0xc61636d,0);
    }
  }
  FUN_0cb23ac4();
  uStack_11 = 0;
  if (iRam201057e0 != 0) {
    FUN_0c5f5820(iRam201057e0,2,&uStack_11);
  }
  FUN_0c54c618(0x2cbd1750,0);
  FUN_0ca4ef40(6,0,0x2cc4b0d8,0x2cc4a27c,0x2cdc67b8);
  return;
}


