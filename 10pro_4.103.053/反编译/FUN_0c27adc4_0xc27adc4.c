// FUN_0c27adc4 @ 0xc27adc4  (thumb)

undefined4 FUN_0c27adc4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c5975d8();
  iVar1 = iVar1 + 1;
  if ((iVar1 != 0) && (iVar2 = (*pcRam200d2d7c)(iVar1), iVar2 != 0)) {
    uVar3 = (*(code *)0x2766a1)(iVar2,param_1,iVar1);
    return uVar3;
  }
  return 0;
}


