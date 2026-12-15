// FUN_0c618064 @ 0xc618064  (thumb)

void FUN_0c618064(undefined4 param_1,int param_2,int param_3)

{
  undefined1 auStack_19 [5];
  
  if (param_3 != 0) {
    if ((*(char *)(param_3 + 0xbc) != '\0') && (param_2 != 0)) {
      FUN_0ca4ef40(3,0,0x2cc4b148,0x2cc4a27c,0x2cdc6904,param_2);
      if (*(char *)(param_3 + 0xbc) != '\0') {
        *(undefined1 *)(param_3 + 0xbc) = 0;
        if (*(int *)(param_3 + 0xb4) != 0) {
          param_2 = 0;
          FUN_0c986464(*(int *)(param_3 + 0xb4),0,0,1,0,0);
        }
        FUN_0ca4ef40(6,0,0x2cc4ac3c,0x2cc4a27c,0x2cdc6770,param_2);
      }
      if ((*(char *)(param_3 + 0xbd) != '\0') && (*(int *)(param_3 + 0xb4) != 0)) {
        FUN_0ca4ef40(6,0,0x2cc4afe8,0x2cc4a27c,0x2cdc6858,param_2);
        FUN_0c9862c8(*(undefined4 *)(param_3 + 0xb4),1,0);
      }
      auStack_19[0] = 1;
      if (iRam201057e0 != 0) {
        FUN_0c5f5820(iRam201057e0,0,auStack_19);
      }
    }
    return;
  }
  return;
}


