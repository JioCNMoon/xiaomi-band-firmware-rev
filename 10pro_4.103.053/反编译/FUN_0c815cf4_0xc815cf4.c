// FUN_0c815cf4 @ 0xc815cf4  (thumb)

undefined4 FUN_0c815cf4(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  code *pcVar5;
  int *piVar6;
  
  piVar1 = piRam201150d4;
  if (piRam201150d4 != (int *)0x0) {
    pcVar5 = *(code **)(*piRam201150d4 + 0x40);
    if (pcVar5 != (code *)0xc815781) {
      (*pcVar5)(piRam201150d4);
      return 0;
    }
    pcVar5 = *(code **)(*piRam201150d4 + 0x44);
    piVar6 = (int *)piRam201150d4[4];
    if (pcVar5 != (code *)0xc8152b9) {
      (*pcVar5)(piRam201150d4,piVar6);
      return 0;
    }
    uVar2 = (**(code **)(*(int *)piRam201150d4[10] + 0x10))();
    if (*(code **)(*piVar6 + 0x10) == (code *)0xc8150bd) {
      uVar3 = 0x2ccadc9c;
    }
    else {
      uVar3 = (**(code **)(*piVar6 + 0x10))(piVar6);
    }
    FUN_0ca4ef40(6,0,0x2ccadcd8,0x2ccc1534,0x2ccadd04,uVar2,uVar3);
    piVar4 = (int *)piVar1[10];
    if (piVar6 != piVar4) {
      (**(code **)(*piVar4 + 0xc))();
      piVar1[10] = (int)piVar6;
      if (*(code **)(*piVar6 + 8) != (code *)0xc8151dd) {
        (**(code **)(*piVar6 + 8))(piVar6);
      }
    }
  }
  return 0;
}


