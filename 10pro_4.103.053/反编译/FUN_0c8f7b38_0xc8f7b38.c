// FUN_0c8f7b38 @ 0xc8f7b38  (thumb)

void FUN_0c8f7b38(char *param_1)

{
  uint *puVar1;
  
  if (*param_1 != '\x01') {
    FUN_0ca4ef40(3,0,0x2cc4d684,0x2ccd45f4,0x2ce03f0c,*param_1);
    return;
  }
  puVar1 = *(uint **)(param_1 + 0x114);
  if ((*puVar1 & 0xffff00ff) == 0xf000d) {
    if ((char)puVar1[1] == '\x02') {
      if (*(char *)((int)puVar1 + 5) == '\0') {
        FUN_0c8f7608(0x2cbd6230,0x2ccd494c,0x2cc52654);
        FUN_0c8f7608(0x2cbd6230,0,0x2ccd45ec);
        FUN_0c8f7608(0x2cbd6230,0x2cbbc5e4,0);
      }
      else {
        FUN_0ca4ef40(3,0,0x2ccd4958,0x2ccd45f4,0x2ce03f0c);
      }
      uRam20118b19 = 0;
      FUN_0ca4ef40(6,0,0x2ccd4978,0x2ccd45f4,0x2ce03f0c);
      return;
    }
    FUN_0ca4ef40(6,0,0x2ccd4924,0x2ccd45f4,0x2ce03f0c,(char)puVar1[1]);
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccd48f0,0x2ccd45f4,0x2ce03f0c,(char)*puVar1,*(undefined2 *)((int)puVar1 + 2));
  return;
}


