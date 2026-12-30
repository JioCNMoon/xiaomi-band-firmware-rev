// FUN_0c99f43c @ 0xc99f43c  (thumb)

void FUN_0c99f43c(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 0x38);
  if (iVar2 != 0) {
    piVar1 = (int *)func_0x0ca00c98(iVar2);
    while (piVar1 != (int *)0x0) {
      if (param_2 == *piVar1) {
        func_0x0ca00648(iVar2);
        func_0x0ca008d0(piVar1);
        break;
      }
      piVar1 = (int *)func_0x0ca00fb8(iVar2);
    }
  }
  *(undefined4 *)(param_2 + 0x38) = 0;
  return;
}


