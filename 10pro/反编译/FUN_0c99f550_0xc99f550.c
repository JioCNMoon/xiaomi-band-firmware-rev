// FUN_0c99f550 @ 0xc99f550  (thumb)

void FUN_0c99f550(int param_1)

{
  int *piVar1;
  int iVar2;
  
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


