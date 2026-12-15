// FUN_0c85833c @ 0xc85833c  (thumb)

void FUN_0c85833c(void)

{
  int iVar1;
  int *piVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  piVar2 = (int *)func_0x0c597408();
  if (piVar2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf6118,0x2cc52434);
    return;
  }
  if (piVar2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf616c,0x2cc52434,unaff_r4,unaff_r5,unaff_r7,in_lr);
    return;
  }
  uRam20116624 = 0;
  if (piVar2[3] != 0) {
    func_0x0c597748();
    piVar2[3] = 0;
  }
  if (piVar2[4] != 0) {
    FUN_0c88ebc8();
    piVar2[4] = 0;
  }
  if (piVar2[5] != 0) {
    func_0x0c596ec8();
    piVar2[5] = 0;
  }
  iVar1 = *piVar2;
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0xc))(iVar1,3,0);
    (**(code **)(*piVar2 + 0xc))(*piVar2,1,0);
    (**(code **)(*piVar2 + 0x10))();
    *piVar2 = 0;
  }
  (*(code *)0x1c066089)(piVar2);
  return;
}


