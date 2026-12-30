// FUN_0c5f15d4 @ 0xc5f15d4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c5f15d4(char *param_1)

{
  int iVar1;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  
  func_0x0c4c8980(&uStack_30,0,0x20);
  uStack_30 = uRam2cbfd44c;
  uStack_2c = (undefined2)uRam2cbfd450;
  iVar1 = FUN_0c31b204(0x2cbfd34c,0x201249e0,0x40);
  if (iVar1 == 0x40) {
    if ((*param_1 == 'P') && (param_1[1] == '\0')) {
      uRam201249e0 = 1;
    }
    else {
      if ((*param_1 != 'F') || (param_1[1] != '\0')) goto LAB_0c5f162c;
      uRam201249e0 = 2;
    }
    iVar1 = FUN_0c5f7ab8(0x2cbfd34c,0x201249e0,0x40);
    if (iVar1 == 0) {
      FUN_0c5ed29c(_FUN_0c5f1654,&uStack_30);
      return 1;
    }
  }
LAB_0c5f162c:
  FUN_0c5ed29c(0x2cbfd368,&uStack_30);
  return 1;
}


