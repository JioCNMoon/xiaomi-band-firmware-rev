// FUN_0c616824 @ 0xc616824  (thumb)

void FUN_0c616824(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = iRam201057e0;
  if (iRam201057e0 == 0) {
    FUN_0ca4ef40(4,0,0x2cc4a720,0x2cc4a27c,0x2cdc6918);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc4a750,0x2cc4a27c,0x2cdc6918,param_2);
  if (*(char *)(iVar1 + 0xbc) != '\0') {
    FUN_0ca4ef40(6,0,0x2cc4a77c,0x2cc4a27c,0x2cdc6918,param_2);
    return;
  }
  if (*(char *)(iVar1 + 0x1f1) != '\0') {
    FUN_0ca4ef40(6,0,0x2cc4a7b0,0x2cc4a27c,0x2cdc6918,*(char *)(iVar1 + 0x1f1));
    return;
  }
  if (*(char *)(iVar1 + 200) == '\0') {
    FUN_0ca4ef40(6,0,0x2cc4a7ec,0x2cc4a27c,0x2cdc6918,param_2);
  }
  else {
    iVar2 = FUN_0c54c764(0x2cc4a394,1);
    if (iVar2 == 0) {
      FUN_0ca4ef40(6,0,0x2cc4a81c,0x2cc4a27c,0x2cdc6918,param_2);
      return;
    }
    iVar3 = FUN_0c8a68b8();
    iVar2 = iRam201057e0;
    if (iVar3 == 0) {
      *(undefined1 *)(iVar1 + 0xbc) = 1;
      *(bool *)(iVar1 + 0xbd) = *(int *)(iVar1 + 0xc0) == 0;
      FUN_0c986464(*(undefined4 *)(iVar1 + 0xb4),1,1,1,&UNK_0c618065,iVar2);
      uVar4 = 0x2cc4a714;
      if (*(int *)(iVar1 + 0xc0) != 0) {
        uVar4 = 0x2cc4a6fc;
      }
      FUN_0ca4ef40(6,0,0x2cc4a884,0x2cc4a27c,0x2cdc6918,uVar4);
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc4a854,0x2cc4a27c,0x2cdc6918,param_2);
  }
  return;
}


