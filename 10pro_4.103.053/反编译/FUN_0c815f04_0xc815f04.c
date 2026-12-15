// FUN_0c815f04 @ 0xc815f04  (thumb)

undefined4 FUN_0c815f04(void)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = piRam201150d4;
  if (piRam201150d4 != (int *)0x0) {
    if (*(code **)(*piRam201150d4 + 0x34) != (code *)0xc815319) {
      (**(code **)(*piRam201150d4 + 0x34))(piRam201150d4);
      return 0;
    }
    uVar2 = (**(code **)(*(int *)piRam201150d4[10] + 0x10))();
    FUN_0ca4ef40(6,0,0x2ccadd10,0x2ccc1534,0x2ccadd38,uVar2);
    if (*(char *)((int)piVar1 + 0x2e) != '\0') {
      *(undefined1 *)(piVar1 + 0xc) = 1;
      FUN_0ca4ef40(6,0,0x2ccadd48,0x2ccc1534,0x2ccadd38,uVar2);
    }
    *(undefined1 *)((int)piVar1 + 0x2f) = 0;
    (**(code **)(*piVar1 + 0x44))(piVar1,piVar1[5]);
  }
  return 0;
}


