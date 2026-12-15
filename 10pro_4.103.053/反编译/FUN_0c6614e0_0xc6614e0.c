// FUN_0c6614e0 @ 0xc6614e0  (thumb)

void FUN_0c6614e0(void)

{
  int *piVar1;
  int iVar2;
  
  if ((iRam20106e6c != 0) && (iVar2 = *(int *)(iRam20106e6c + 4), iVar2 != 0)) {
    (**(code **)(iVar2 + 0x38))(iVar2,*(undefined4 *)(iRam20106e6c + 0x10));
    iVar2 = iRam20106e6c;
    piVar1 = (int *)(iRam20106e6c + 0x28);
    *(undefined4 *)(iRam20106e6c + 0x10) = 0;
    if (*piVar1 != 0) {
      func_0x0c596ec8();
      iVar2 = iRam20106e6c;
      *(undefined4 *)(iRam20106e6c + 0x28) = 0;
    }
    if (*(int *)(iVar2 + 0x2c) != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(iRam20106e6c + 0x2c) = 0;
    }
    iRam20106e6c = 0;
  }
  return;
}


