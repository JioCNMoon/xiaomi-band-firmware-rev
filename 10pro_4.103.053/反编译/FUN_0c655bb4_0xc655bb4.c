// FUN_0c655bb4 @ 0xc655bb4  (thumb)

/* WARNING: Possible PIC construction at 0x0c655bce: Changing call to branch */

void FUN_0c655bb4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  uVar2 = 0x20106c44;
  if (iRam20106c44 != 0) {
    piVar3 = (int *)(iRam20106c44 + 0xc);
    do {
      piVar3 = piVar3 + 1;
      iVar1 = *piVar3;
      if (iVar1 != 0) goto SUB_0c596cf0;
    } while (piVar3 != (int *)(iRam20106c44 + 0x18));
    iVar1 = *(int *)(iRam20106c44 + 0xc);
    uVar2 = param_4;
    if (iVar1 != 0) {
SUB_0c596cf0:
      (*(code *)0x1c029299)(iVar1,1,param_3,uVar2);
      return;
    }
  }
  return;
}


