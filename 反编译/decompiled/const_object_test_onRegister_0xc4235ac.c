/* const_object_test_onRegister @ 0xc4235ac */

void const_object_test_onRegister(void)

{
  uint uVar1;
  uint uVar2;
  int *unaff_r4;
  int *unaff_r5;
  int *piVar3;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  
  while( true ) {
    piVar3 = unaff_r5;
    if (unaff_r4[1] != 0) {
      func_0x0c4c7afc();
      unaff_r4[1] = unaff_r8;
    }
    if (unaff_r4[2] == 0) {
      func_0x0c4c7edc();
      func_0x0c4c7afc(unaff_r4);
    }
    else {
      func_0x0c4c7afc();
      unaff_r4[2] = unaff_r8;
      func_0x0c4c7edc();
      func_0x0c4c7afc(unaff_r4);
    }
    if (piVar3 == (int *)0x0) break;
    unaff_r5 = (int *)func_0x0c4c8864();
    uVar2 = piVar3[10];
    uVar1 = piVar3[0xb];
    if (uVar1 != 0 || uVar1 < (5 < uVar2)) {
      func_0x0c980ac4(uVar2,uVar1,uVar1 - (5 >= uVar2));
      piVar3[10] = unaff_r10;
      piVar3[0xb] = unaff_r11;
    }
    func_0x0c42b31c(piVar3);
    unaff_r4 = piVar3;
    if (*piVar3 != 0) {
      func_0x0c4c7afc();
      *piVar3 = unaff_r8;
    }
  }
  return;
}

