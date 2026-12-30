// FUN_0c656650 @ 0xc656650  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c656650(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  
  if (((param_1 - 0x65U < 0x12) &&
      (iVar2 = (param_1 - 0x65U) * 0x2c + _FUN_0c6566b8, *(int *)(iVar2 + 4) != 0)) &&
     (*(char *)(iVar2 + 0x14) != '\0')) {
    if (*(char *)(iVar2 + 0x14) != '\x01') {
      return 0;
    }
    uStack_18 = 0;
    uStack_28 = 0;
    uStack_10 = 0;
    uStack_20 = 0;
    *(undefined1 *)(iVar2 + 0x14) = 2;
    iVar2 = FUN_0c149c28(*(undefined4 *)(iVar2 + 8),0,&uStack_28);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0xe2;
    }
    return uVar1;
  }
  return 1;
}


