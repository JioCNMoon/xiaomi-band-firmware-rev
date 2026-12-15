// FUN_0c70fab4 @ 0xc70fab4  (thumb)

void FUN_0c70fab4(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  FUN_0ca4ef40(6,0,0x2cc7adac,0x2cc7b4b4,0x2cdd6104);
  if (piRam2010a2f8 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc7acd8,0x2cc7b4b4,0x2cdd6104);
  }
  else {
    iVar3 = *piRam2010a2f8;
    if (iVar3 != 0) {
      (**(code **)(iVar3 + 0xc))(iVar3,0);
    }
    *(undefined2 *)(piRam2010a2f8 + 3) = 0;
    FUN_0c710e30();
    FUN_0ca4ef40(6,0,0x2cc7add4,0x2cc7b4b4,0x2cdd615c);
    if (piRam2010a2f8 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc7ad54,0x2cc7b4b4,0x2cdd615c);
    }
    else if (*piRam2010a2f8 == 0) {
      FUN_0ca4ef40(3,0,0x2cc7adf0,0x2cc7b4b4,0x2cdd615c);
    }
    else {
      (**(code **)(*piRam2010a2f8 + 0x2c))();
    }
    iVar1 = piRam2010a2f8[2];
    FUN_0ca4ef40(6,0,0x2cc7ae10,0x2cc7b4b4,0x2cdd6140,iVar1);
    if (piRam2010a2f8 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc7ad54,0x2cc7b4b4,0x2cdd6140,iVar1);
      piVar2 = piRam2010a2f8;
    }
    else {
      FUN_0c8fd180();
      piVar2 = piRam2010a2f8;
      piRam2010a2f8[2] = 0;
    }
    piVar2[1] = 0;
    piVar2[2] = 0;
    FUN_0c711704(iVar3);
    *piRam2010a2f8 = 0;
    if (piRam2010a2f8 != (int *)0x0) {
      func_0x0c596b38();
      piRam2010a2f8 = (int *)0x0;
    }
  }
  return;
}


