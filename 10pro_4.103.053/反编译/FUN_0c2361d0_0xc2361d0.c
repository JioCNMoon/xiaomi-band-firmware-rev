// FUN_0c2361d0 @ 0xc2361d0  (thumb)

int FUN_0c2361d0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (*(code *)**(undefined4 **)(param_1 + 0x10))(*(undefined4 **)(param_1 + 0x10) + 4);
  if ((iVar1 != 0) && (iVar1 = func_0x0c596e18(iVar1,0,param_2), iVar1 != 0)) {
    return iVar1;
  }
  iVar1 = *(int *)(param_1 + 0x10);
  if (*(char *)(iVar1 + 0x88) == '\0') {
    *(undefined1 *)(iVar1 + 0x88) = 1;
    FUN_0c22c384(param_1,0x2cbf6e20);
    *(undefined1 *)(iVar1 + 0x88) = 0;
    if (*(code **)(iVar1 + 0xdc) != (code *)0x0) {
      (**(code **)(iVar1 + 0xdc))(param_1);
    }
  }
  return 0;
}


