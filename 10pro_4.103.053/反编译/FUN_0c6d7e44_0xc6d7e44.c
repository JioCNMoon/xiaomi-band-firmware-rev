// FUN_0c6d7e44 @ 0xc6d7e44  (thumb)

void FUN_0c6d7e44(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_0ca4ef40(6,0,0x2cc4dd84,0x2cc6f35c,0x2cdd2c70);
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc46668,0x2cc6f35c,0x2cdd2c70);
    return;
  }
  piVar1 = (int *)func_0x0c596910(0x18);
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc46fa4,0x2cc6f35c,0x2cdd2c70);
    return;
  }
  iVar2 = FUN_0c6d6a84();
  piVar1[2] = iVar2;
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4ca74,0x2cc6f35c,0x2cdd2c70);
    *piVar1 = param_2;
    func_0x0c5964b8(param_2,0x10);
    FUN_0c6d848c(param_2);
    (*(code *)0x1c066089)(piVar1);
    return;
  }
  *piVar1 = param_2;
  *(int **)(param_1 + 0x44) = piVar1;
  func_0x0c5964b8(param_2,0x10);
  (**(code **)(piVar1[2] + 0x3c))(piVar1[2],&UNK_0c6d83d5,param_2,piVar1);
  (**(code **)(piVar1[2] + 0x40))(piVar1[2],0xc6d7d59,param_2,piVar1);
  (**(code **)(piVar1[2] + 0x44))(piVar1[2],&UNK_0c6d809d,param_2,piVar1);
  (**(code **)(piVar1[2] + 0x48))(piVar1[2],0xc6d7d71,param_2,piVar1);
  (**(code **)(piVar1[2] + 0x50))(piVar1[2],0xc6d7fcd,param_2,piVar1);
  *(undefined1 *)(piVar1 + 5) = 1;
  if ((char)piVar1[3] != '\0') {
    FUN_0ca4ef40(6,0,0x2cc6f288,0x2cc6f35c,0x2cdd2c70);
    FUN_0ca4ef40(6,0,0x2cc6f2a4,0x2cc6f35c,0x2cdd2bdc);
    FUN_0c6d848c(*piVar1);
    (**(code **)(piVar1[2] + 0xc))();
                    /* WARNING: Could not recover jumptable at 0x0c6d7f10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(piVar1[2] + 0x24))();
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc6f2c8,0x2cc6f35c,0x2cdd2c70);
  uVar3 = FUN_0c6d8538(param_2,*(undefined1 *)((int)piVar1 + 0xd));
  (*(code *)0x2c6c0d)(uVar3,0xc6d7d31,7,0);
  return;
}


