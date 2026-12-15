// FUN_0c718550 @ 0xc718550  (thumb)

void FUN_0c718550(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0c5369dc();
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc7d7ec,0x2cc452d0,0x2cc7d814);
  }
  else {
    iVar2 = *piVar1;
    if (*(code **)(iVar2 + 8) != (code *)0xc7183d9) {
      (**(code **)(iVar2 + 8))(piVar1,0);
      iVar2 = *piVar1;
    }
    (**(code **)(iVar2 + 0xc))(piVar1,param_1);
    (**(code **)(*piVar1 + 0x10))(piVar1,1,param_2);
    (**(code **)(*piVar1 + 0x10))(piVar1,2,param_2);
    (**(code **)(*piVar1 + 0x10))(piVar1,3,param_2);
    (**(code **)(*piVar1 + 0x10))(piVar1,4,param_2);
    (**(code **)(*piVar1 + 0x10))(piVar1,5,param_2);
    (**(code **)(*piVar1 + 0x10))(piVar1,6,param_2);
    piRam2010a738 = piVar1;
  }
  return;
}


