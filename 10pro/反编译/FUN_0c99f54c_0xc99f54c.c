// FUN_0c99f54c @ 0xc99f54c  (thumb)

void FUN_0c99f54c(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_2 == 0) {
    return;
  }
  for (piVar1 = (int *)func_0x0ca00c98(*(undefined4 *)(param_1 + 0x38)); piVar1 != (int *)0x0;
      piVar1 = (int *)func_0x0ca00fb8(*(undefined4 *)(param_1 + 0x38),piVar1)) {
    iVar2 = *piVar1;
    if (iVar2 != param_1) {
      func_0x0ca000d8(iVar2,1);
    }
    else {
      func_0x0ca000d8(param_1,0);
    }
    func_0x0ca004e0(*piVar1,iVar2 == param_1);
  }
  return;
}


