// FUN_0c44cbac @ 0xc44cbac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c44cbac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  
  FUN_0c130d20(6,_FUN_0c44cc8c,0x2cb98d18,0x2cd1f744,param_4);
  if (*(int *)(param_1 + 0x1c) != 0) {
    pcVar1 = *(char **)(param_1 + 0x18);
    if (*pcVar1 == '\x02') {
      switch(pcVar1[1]) {
      case '\'':
      case '5':
        FUN_0c130d20(6,0x2cb98b10,0x2cb98d18,0x2cd1f744,param_4);
        return;
      case '3':
        FUN_0c130d20(6,0x2cb98aa0,0x2cb98d18,0x2cd1f744,param_4);
        return;
      case '4':
        FUN_0c130d20(6,0x2cb98ad8,0x2cb98d18,0x2cd1f744,param_4);
        return;
      case 'S':
        FUN_0c130d20(6,0x2cb98b4c,0x2cb98d18,0x2cd1f744,param_4);
        FUN_0c44c344();
        return;
      case 'T':
        FUN_0c130d20(6,0x2cb98b7c,0x2cb98d18,0x2cd1f744,param_4);
        FUN_0c44ca1c(*(undefined2 *)(pcVar1 + 0x10),*(undefined4 *)(pcVar1 + 0x14));
        return;
      case 'U':
        FUN_0c130d20(6,0x2cb98bac,0x2cb98d18,0x2cd1f744,param_4);
        return;
      }
    }
    else {
      FUN_0c130d20(3,0x2cb87abc,0x2cb98d18,0x2cd1f744,param_4);
    }
    return;
  }
  FUN_0c130d20(4,0x2cb8b68c,0x2cb98d18,0x2cd1f744,param_4);
  return;
}


