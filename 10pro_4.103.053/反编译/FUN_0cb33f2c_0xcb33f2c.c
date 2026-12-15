// FUN_0cb33f2c @ 0xcb33f2c  (thumb)

bool FUN_0cb33f2c(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 8);
  if (*(char *)(param_1 + 0x55) == '\x03') {
    if (*(char *)(param_1 + 0x56) == '\0') {
      if ((*(char *)(param_1 + 0x54) == '\0') && (FUN_0cb32f38(), *(char *)(param_1 + 0x55) == '\0')
         ) {
        return true;
      }
    }
    else {
      FUN_0cb32b10();
      if (*(char *)(param_1 + 0x55) == '\0') {
        return true;
      }
    }
  }
  else if ((*(char *)(param_1 + 0x54) == '\0') &&
          (iVar2 = FUN_0cb326a2(puVar3,param_2,param_1 + 0x68), iVar2 == 0)) {
    (*(code *)puVar3[1])(*puVar3,4,0x2ce98f50,0x2cd1a154,*(undefined4 *)(param_2 + 4));
    *(undefined1 *)(param_1 + 0x54) = 1;
  }
  bVar1 = *(char *)(param_1 + 0x54) != '\0';
  if (bVar1) {
    FUN_0cb338b4(param_1);
    FUN_0cb32e34(param_1);
    FUN_0cb32e78(param_1);
  }
  return !bVar1;
}


