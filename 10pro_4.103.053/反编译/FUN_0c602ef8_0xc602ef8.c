// FUN_0c602ef8 @ 0xc602ef8  (thumb)

void FUN_0c602ef8(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = func_0x0c596998();
  iVar1 = iRam201052f4;
  if ((iVar2 - 0x41U & 0xffff) < 2) {
    if (((iRam201052f4 != 0) && (*(int *)(iRam201052f4 + 4) != 0)) &&
       (*(char *)(iRam201052f4 + 0x36) == '\0')) {
      iVar2 = iRam201052f4 + 0x3c;
      *(undefined1 *)(iRam201052f4 + 0x36) = 1;
      iVar2 = func_0x0c5966b0(iVar2,0xc5ffe79);
      if (((iVar2 != 0) && (*(int *)(iVar1 + 0x3c) != 0)) &&
         (*(code **)(iVar1 + 0x4c) != (code *)0x0)) {
        (**(code **)(iVar1 + 0x4c))
                  (*(int *)(iVar1 + 0x3c),*(undefined4 *)(iVar1 + 0x48),
                   *(undefined4 *)(iVar1 + 0x44));
      }
      *(undefined4 *)(iVar1 + 0x3c) = 0;
      FUN_0c600810(1);
      FUN_0c6008c0(1);
    }
    iVar1 = iRam201052f4;
    if (*(int *)(iRam201052f4 + 0x38) == 0) {
      uVar3 = func_0x0c596ed8(&UNK_0c60323d,300,0);
      iVar2 = iRam201052f4;
      *(undefined4 *)(iVar1 + 0x38) = uVar3;
      if (*(int *)(iVar2 + 0x38) == 0) {
        FUN_0ca4ef40(3,0,0x2cc46eac,0x2cc454b0,0x2cdc50b8);
        return;
      }
    }
    func_0x0c596148();
    (*(code *)0x1c065069)(*(undefined4 *)(iRam201052f4 + 0x38));
    return;
  }
  if (iVar2 == 0x43) {
    if (((iRam201052f4 != 0) && (*(int *)(iRam201052f4 + 4) != 0)) &&
       (*(char *)(iRam201052f4 + 0x36) != '\0')) {
      *(undefined1 *)(iRam201052f4 + 0x36) = 0;
      FUN_0c600810(0);
      FUN_0c6008c0(0);
    }
    FUN_0c601968();
    if (*(int *)(iRam201052f4 + 0x38) != 0) {
      (*(code *)0x1c064fd9)();
      return;
    }
  }
  return;
}


