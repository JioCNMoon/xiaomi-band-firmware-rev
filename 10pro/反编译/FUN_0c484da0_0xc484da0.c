// FUN_0c484da0 @ 0xc484da0  (thumb)

void FUN_0c484da0(void)

{
  int iVar1;
  int iVar2;
  undefined8 uStack_48;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  
  if (*(char *)(iRam20111700 + 0x38) == '\x03') {
    iVar1 = FUN_0c485e10();
    if (iVar1 != 0) {
      uStack_48 = FUN_0c131664(0);
      FUN_0c1349ac(&uStack_48,&iStack_3c);
      if ((iStack_34 == 0 && iStack_38 == 0) && iStack_3c == 0) {
        **(undefined4 **)(iVar1 + 4) = 0;
        *(undefined4 *)(*(int *)(iVar1 + 4) + 4) = 0;
      }
      iVar2 = FUN_0c483c8c(0x2cba5e98,*(undefined4 *)(iVar1 + 4),0x18);
      if (iVar2 != 0) {
        FUN_0c130d20(3,0x2cba6044,0x2cba4d94,0x2cd239b8);
      }
      FUN_0c9a40c8(*(undefined4 *)(iRam201116fc + 8),**(undefined4 **)(iVar1 + 4));
      FUN_0c9a40c8(*(undefined4 *)(iRam201116fc + 0x10),*(undefined4 *)(*(int *)(iVar1 + 4) + 4));
      return;
    }
    FUN_0c130d20(3,0x2cb88760,0x2cba4d94,0x2cd239b8,0x2cba5fd8);
  }
  return;
}


