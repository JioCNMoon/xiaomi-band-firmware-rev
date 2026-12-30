// FUN_0c9aab0c @ 0xc9aab0c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9aab0c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *unaff_r4;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  FUN_0c130d20(6,0x2ccabf64,param_3,_FUN_0c9aab74);
  (**(code **)(iRam200eb658 + 0x2c))(*unaff_r4,3);
  iVar2 = unaff_r4[8];
  iVar3 = unaff_r4[9];
  uVar1 = *(undefined4 *)(*unaff_r4 + 8);
  FUN_0c9e4aec();
  FUN_0c9e43b4(uVar1,(char)unaff_r4[6],iVar2,iVar3);
  func_0x0ca008d0();
  return;
}


