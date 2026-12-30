// FUN_0c210cdc @ 0xc210cdc  (thumb)

void FUN_0c210cdc(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (piRam200ba2a0 == (int *)0x0) {
    uVar2 = 3;
    uVar4 = 0x2c697c42;
LAB_0c210cee:
    FUN_0c06b0e8(uVar2,uVar4,0x2c697b8a,0x2c699457);
    return;
  }
  if (param_2 == 10) {
    FUN_0c06b0e8(6,0x2c697da9,0x2c697b8a,0x2c699457);
    if ((piRam200ba2a0[9] != 0) && (cRam200b9718 == '\x01')) {
      FUN_0c210bc0();
    }
    if (piRam200ba2a0[0xf] == 0) {
      return;
    }
    FUN_0c3e6f20();
    uVar2 = 6;
    piRam200ba2a0[0xf] = 0;
    uVar4 = 0x2c697dc1;
    goto LAB_0c210cee;
  }
  if (param_2 == 0x12) {
    FUN_0c06b0e8(6,0x2c697ddd,0x2c697b8a,0x2c6990a9);
    if (*piRam200ba2a0 == 0) {
      return;
    }
    uVar4 = *(undefined4 *)(*piRam200ba2a0 + 0x24);
    uVar2 = FUN_0c0645e0(0x2c69767f);
    FUN_0c1f01be(uVar4,uVar2);
    return;
  }
  if (param_2 != 9) {
    return;
  }
  FUN_0c06b0e8(6,0x2c697d5b,0x2c697b8a,0x2c699457);
  if (piRam200ba2a0 == (int *)0x0) {
    uVar2 = 0x2c697c42;
  }
  else {
    FUN_0c06b0e8(6,0x2c697d71,0x2c697b8a,0x2c699329);
    piVar1 = piRam200ba2a0;
    if (piRam200ba2a0[0xf] == 0) {
      iVar3 = FUN_0c3dbca6(0x2c67306c,&UNK_0c291095);
      piVar1[0xf] = iVar3;
    }
    else {
      FUN_0c06b0e8(4,0x2c697d8b,0x2c697b8a,0x2c699329);
    }
    if (piRam200ba2a0[0xf] != 0) goto LAB_0c210d1c;
    uVar2 = 0x2c68b405;
  }
  FUN_0c06b0e8(3,uVar2,0x2c697b8a,0x2c699329);
LAB_0c210d1c:
  if (piRam200ba2a0[9] == 0) {
    return;
  }
  if (cRam200b9718 != '\x01') {
    return;
  }
  FUN_0c210abc();
  return;
}


