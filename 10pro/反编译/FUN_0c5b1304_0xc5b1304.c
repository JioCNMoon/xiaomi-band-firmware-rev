// FUN_0c5b1304 @ 0xc5b1304  (thumb)

undefined4 FUN_0c5b1304(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x2cbebed8;
  }
  else if (*param_1 == 0) {
    uVar1 = 0x2cbebee4;
  }
  else if (param_1[1] == 0) {
    uVar1 = 0x2cbebef8;
  }
  else {
    if (param_1[2] != 0) {
      FUN_0c130d20(4,0x2cbebf20,0x2cbe9948,0x2cd3f718,*param_1);
      FUN_0c130d20(4,0x2cbebf34,0x2cbe9948,0x2cd3f718,param_1[1]);
      FUN_0c130d20(4,0x2cbebf4c,0x2cbe9948,0x2cd3f718,param_1[2]);
      FUN_0c130d20(4,0x2cbebf60,0x2cbe9948,0x2cd3f718,*(undefined8 *)(param_1 + 4));
      FUN_0c130d20(4,0x2cbebf78,0x2cbe9948,0x2cd3f718,param_1[9]);
      FUN_0c130d20(4,0x2cbebf90,0x2cbe9948,0x2cd3f718,(char)param_1[8]);
      return 0;
    }
    uVar1 = 0x2cbebf0c;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f718,uVar1);
  return 0xffffffff;
}


