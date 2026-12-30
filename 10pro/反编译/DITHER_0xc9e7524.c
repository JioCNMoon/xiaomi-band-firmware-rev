// DITHER @ 0xc9e7524  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 DITHER(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = (int *)FUN_0c60c160(param_1,1,_FUN_0c9e7578,param_4,param_4);
  iVar3 = *piVar1;
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0xc);
    if (*(int *)(iVar4 + 4) != 0) {
      FUN_0c60c6f4(param_1,0xfff0b9d8);
      *(undefined4 *)(iVar4 + 4) = 0xfffffffe;
    }
    FUN_0c609f5c(param_1,iVar3);
    FUN_0c609d88(param_1);
    FUN_0c60a8d8(param_1,0xfff0b9d8);
    func_0x0ca00aa0(iVar3);
    return 0;
  }
  uVar2 = FUN_0c60b8d8(param_1,1,0x2ccb96d0);
  return uVar2;
}


