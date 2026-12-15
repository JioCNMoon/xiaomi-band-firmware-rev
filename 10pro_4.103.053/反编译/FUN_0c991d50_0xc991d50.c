// FUN_0c991d50 @ 0xc991d50  (thumb)

undefined4 FUN_0c991d50(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  
  if (((param_1 - 0x65U < 0x12) &&
      (iVar1 = (param_1 - 0x65U) * 0x2c, *(int *)(iVar1 + 0x2011db88) != 0)) &&
     (*(char *)(iVar1 + 0x2011db98) != '\0')) {
    if (*(char *)(iVar1 + 0x2011db98) != '\x01') {
      return 0;
    }
    uStack_18 = 0;
    uStack_28 = 0;
    uStack_10 = 0;
    uStack_20 = 0;
    *(undefined1 *)(iVar1 + 0x2011db98) = 2;
    iVar1 = FUN_0ca6b89c(*(undefined4 *)(iVar1 + 0x2011db8c),0,&uStack_28);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xe2;
    }
    return uVar2;
  }
  return 1;
}


