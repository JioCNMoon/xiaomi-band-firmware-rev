// FUN_0c869018 @ 0xc869018  (thumb)

void FUN_0c869018(int param_1)

{
  int iVar1;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x94) != 0)) {
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar1 == 0) {
      iVar1 = 0x2cce9cec;
    }
    FUN_0ca4ef40(6,0,0x2ccc0424,0x2ccc0240,0x2cdf9894,iVar1);
    if (*(code **)(param_1 + 0x9c) != (code *)0x0) {
      (**(code **)(param_1 + 0x9c))(param_1,*(undefined4 *)(param_1 + 0x94));
    }
    FUN_0c8ab9d4();
    if (*(int *)(param_1 + 0x94) != 0) {
      func_0x0c597748();
      *(undefined4 *)(param_1 + 0x94) = 0;
    }
    *(undefined1 *)(param_1 + 0x90) = 0;
    FUN_0c8da144();
    FUN_0ca4ef40(6,0,0x2ccc044c,0x2ccc0240,0x2cdf9894,iVar1,uRam2011683c);
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccc03f4,0x2ccc0240,0x2cdf9894);
  return;
}


