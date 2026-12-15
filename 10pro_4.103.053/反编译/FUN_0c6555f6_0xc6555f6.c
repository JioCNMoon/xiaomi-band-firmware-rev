// FUN_0c6555f6 @ 0xc6555f6  (thumb)

/* WARNING: Possible PIC construction at 0x0c655620: Changing call to branch */

void FUN_0c6555f6(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  uRam20106c40 = (undefined1)param_1;
  if ((iRam20106c44 != 0) && (*(int *)(iRam20106c44 + 4) != 0)) {
    func_0x0c5966b0(param_1,0xc65535d);
    piVar2 = (int *)(iRam20106c44 + 0xc);
    do {
      piVar2 = piVar2 + 1;
      iVar1 = *piVar2;
      if (iVar1 != 0) goto SUB_0c596cf0;
    } while (piVar2 != (int *)(iRam20106c44 + 0x18));
    iVar1 = *(int *)(iRam20106c44 + 0xc);
    if (iVar1 != 0) {
SUB_0c596cf0:
      (*(code *)0x1c029299)(iVar1,1);
      return;
    }
  }
  return;
}


