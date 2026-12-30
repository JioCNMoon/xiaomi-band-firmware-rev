// FUN_0c686948 @ 0xc686948  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c686948(undefined4 param_1,undefined4 param_2)

{
  undefined8 *unaff_r4;
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_0c67db3c(param_1,param_2,0x2e037073,_FUN_0c686a04);
  uVar2 = FUN_0c67db3c(param_1,param_2,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  uVar2 = FUN_0c67db3c((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0x2e037073,_FUN_0c686a04);
  *unaff_r4 = uVar1;
  unaff_r4[1] = uVar2;
  return 1;
}


