// FUN_0c175394 @ 0xc175394  (thumb)

int FUN_0c175394(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  
  iVar1 = FUN_0c174da0(&uStack_24,param_1,2);
  if (iVar1 != 0) {
    FUN_0c175ce8(2,0x2cbe0420,0x1fb,0x2cd8663c,0x2cbe0530,param_1,iVar1);
    return 0;
  }
  iVar1 = FUN_0c175298(&uStack_24,param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_0c17a2c4(*param_2);
    if (iVar1 == 0) {
      FUN_0c175ce8(2,0x2cbe0420,0x207,0x2cd8663c,0x2cbe056c,*param_2);
    }
    else {
      iVar2 = FUN_0c174f6c(&uStack_24,iVar1,*param_2,&iStack_28);
      if ((iVar2 == 0) && (*param_2 == iStack_28)) goto LAB_0c1753fc;
      FUN_0c175ce8(2,0x2cbe0420,0x20e,0x2cd8663c,0x2cbe0594,param_1,iStack_28,iVar2);
      FUN_0c17a334(iVar1);
    }
  }
  else {
    FUN_0c175ce8(2,0x2cbe0420,0x201,0x2cd8663c,0x2cbe054c,param_1,iVar1);
  }
  iVar1 = 0;
LAB_0c1753fc:
  if ((iStack_20 != 0) && (*(code **)(iStack_20 + 0x10) != (code *)0x0)) {
    (**(code **)(iStack_20 + 0x10))(iStack_20,uStack_24);
    if ((*(int *)(iStack_20 + 4) != 0) && (iStack_1c != 0)) {
      if ((*(int *)(iStack_20 + 4) != -1) && (*(int *)(iStack_1c + 0xc) != 0)) {
        FUN_0c17a334(*(int *)(iStack_1c + 0xc));
      }
      FUN_0c17a334(iStack_1c);
    }
  }
  return iVar1;
}


