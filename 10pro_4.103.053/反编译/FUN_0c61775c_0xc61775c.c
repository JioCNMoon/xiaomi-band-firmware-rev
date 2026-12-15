// FUN_0c61775c @ 0xc61775c  (thumb)

void FUN_0c61775c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 uStack_11;
  
  iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc4ae1c,0x2cc4ae08,0);
  if (iVar1 != 0) {
    iVar2 = FUN_0c1ff808(iVar1,0x2cc4ae38);
    if ((iVar2 != 0) && (iVar2 = FUN_0c200248(), iVar2 != 0)) {
      FUN_0c1feff0(iVar1);
      FUN_0ca4ef40(4,0,0x2cc4ae40,0x2cc4a27c,0x2cdc675c);
      uStack_11 = 4;
      if (iRam201057e0 == 0) {
        return;
      }
      FUN_0c5f5820(iRam201057e0,0,&uStack_11);
      return;
    }
    FUN_0c1feff0(iVar1);
  }
  if (*(char *)(param_1 + 0xbc) == '\0') {
    if (*(int *)(param_1 + 0xb4) == 0) {
      FUN_0ca4ef40(3,0,0x2cc4ae70,0x2cc4a27c,0x2cdc675c);
    }
    else {
      *(undefined2 *)(param_1 + 0xbc) = 1;
      FUN_0c986464(*(int *)(param_1 + 0xb4),1,1,1,&UNK_0c618065,param_1);
      FUN_0ca4ef40(6,0,0x2cc4ae88,0x2cc4a27c,0x2cdc675c);
    }
  }
  return;
}


