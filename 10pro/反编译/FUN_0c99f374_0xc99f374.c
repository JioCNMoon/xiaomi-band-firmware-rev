// FUN_0c99f374 @ 0xc99f374  (thumb)

void FUN_0c99f374(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = func_0x0ca013c8(param_2);
  iVar2 = func_0x0ca00358(0x2cdba380,param_2);
  if (((iVar2 == 1) && (iVar2 = func_0x0ca01068(param_2), iVar2 == 7)) &&
     (iVar2 = func_0x0ca00450(iVar1), iVar2 != 0)) {
    if (*(int *)(iVar1 + 0x38) == 0) {
      iVar2 = func_0x0ca00ad8(iVar1,1);
      if (iVar2 != 0) {
        func_0x0ca000d8(iVar1,1);
        func_0x0ca004e0(iVar1,0);
        return;
      }
      func_0x0ca000d8(iVar1,0);
      func_0x0ca004e0(iVar1,1);
      return;
    }
    for (piVar3 = (int *)func_0x0ca00c98(*(int *)(iVar1 + 0x38)); piVar3 != (int *)0x0;
        piVar3 = (int *)func_0x0ca00fb8(*(undefined4 *)(iVar1 + 0x38),piVar3)) {
      iVar2 = *piVar3;
      if (iVar2 != iVar1) {
        func_0x0ca000d8(iVar2,1);
      }
      else {
        func_0x0ca000d8(iVar1,0);
      }
      func_0x0ca004e0(*piVar3,iVar2 == iVar1);
    }
  }
  return;
}


