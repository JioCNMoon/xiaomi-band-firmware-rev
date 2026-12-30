// FUN_0c9983b8 @ 0xc9983b8  (thumb)

void FUN_0c9983b8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = func_0x0ca00358(0x2cdba208);
  if (iVar1 == 1) {
    iVar1 = func_0x0ca01068(param_2);
    uVar2 = func_0x0ca004b0(param_2);
    if (iVar1 == 0x16) {
      iVar1 = func_0x0ca003f0(uVar2,0x20000);
      piVar3 = (int *)func_0x0ca00b80(param_2);
      if (iVar1 < *piVar3) {
        iVar1 = *piVar3;
      }
      *piVar3 = iVar1;
      iVar1 = func_0x0ca00e08(uVar2,0,0x12);
      iVar4 = func_0x0ca00e08(uVar2,0,0x13);
      iVar5 = func_0x0ca00e08(uVar2,0,0x10);
      iVar6 = func_0x0ca00e08(uVar2,0,0x11);
      if (iVar4 <= iVar1) {
        iVar1 = iVar4;
      }
      if (iVar5 <= iVar1) {
        iVar1 = iVar5;
      }
      if (iVar6 <= iVar1) {
        iVar1 = iVar6;
      }
      if (iVar1 < 0) {
        iVar4 = -iVar1;
        if (-iVar1 < *piVar3) {
          iVar4 = *piVar3;
        }
        *piVar3 = iVar4;
      }
    }
    else if (iVar1 == 0x18) {
      FUN_0c9955b4(param_2);
    }
  }
  return;
}


