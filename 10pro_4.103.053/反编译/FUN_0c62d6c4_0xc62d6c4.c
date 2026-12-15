// FUN_0c62d6c4 @ 0xc62d6c4  (thumb)

void FUN_0c62d6c4(int param_1)

{
  char cVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (((param_1 != 0) && (*(char **)(param_1 + 0x114) != (char *)0x0)) &&
     (*(int *)(param_1 + 0x118) != 0)) {
    cVar1 = **(char **)(param_1 + 0x114);
    if (cVar1 == '\x06') {
      uStack_18 = 0x2cdc7a40;
      FUN_0ca4ef40(6,0,0x2cc4eaa4,0x2cc4e0d8);
      uStack_18 = 0;
    }
    else {
      if (cVar1 != '\x05') {
        return;
      }
      uStack_18 = 0x2cdc7a40;
      FUN_0ca4ef40(6,0,0x2cc4eabc,0x2cc4e0d8);
      uStack_18 = 1;
    }
    uStack_20 = 4;
    uStack_1c = 0;
    uStack_14 = 0;
    FUN_0c85e8f8(1,2,0x3f8,&uStack_20);
    return;
  }
  uStack_18 = 0x2cdc7a40;
  FUN_0ca4ef40(3,0,0x2cc4ea70,0x2cc4e0d8);
  return;
}


