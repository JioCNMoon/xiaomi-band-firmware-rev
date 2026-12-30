// FUN_0c99eab0 @ 0xc99eab0  (thumb)

void FUN_0c99eab0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_28 [12];
  undefined1 auStack_1c [12];
  
  iVar1 = func_0x0ca00358(0x2cdba2d4);
  if (iVar1 == 1) {
    iVar1 = func_0x0ca01068(param_2);
    iVar2 = func_0x0ca013c8(param_2);
    if (iVar1 == 0x2d) {
      FUN_0c98e5a8(iVar2,auStack_28,0);
      FUN_0c98e5a8(iVar2,auStack_1c,0x50000);
      if (*(int *)(iVar2 + 0x34) != 0) {
        FUN_0c98e574(*(int *)(iVar2 + 0x34),auStack_28,0);
      }
      if (*(int *)(iVar2 + 0x38) != 0) {
        FUN_0c98e574(*(int *)(iVar2 + 0x38),auStack_1c,0);
      }
    }
  }
  return;
}


