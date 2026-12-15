// FUN_0c6316b8 @ 0xc6316b8  (thumb)

void FUN_0c6316b8(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (iRam20106704 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4fb0c,0x2cc4e0d8,0x2cdc80d4);
  }
  else if (*(char *)(iRam20106704 + 0x9c) == '\0') {
    FUN_0ca4ef40(4,0,0x2cc4fb28,0x2cc4e0d8,0x2cdc80d4);
  }
  else {
    iVar2 = FUN_0c633804();
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc4f010,0x2cc4e0d8,0x2cdc80d4);
    }
    else {
      if (param_1 - 3U < 2) {
        (**(code **)(iVar2 + 100))(iVar2,param_1);
        *(undefined4 *)(iRam20106704 + 0xa0) = 0;
        return;
      }
      (**(code **)(iVar2 + 100))();
      if (*(char *)(iRam20106704 + 0xb5) == '\0') {
        piVar1 = (int *)(iRam20106704 + 0xb0);
        if (*piVar1 != 0) {
          *(undefined1 *)(iRam20106704 + 0xb4) = 1;
          FUN_0c280bc0(*piVar1,&UNK_0c631b65,800,0,0);
        }
        *(bool *)(iRam20106704 + 0x9d) = param_1 == 1;
      }
    }
  }
  return;
}


