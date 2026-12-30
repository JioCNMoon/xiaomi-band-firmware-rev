// FUN_0c9a7a18 @ 0xc9a7a18  (thumb)

undefined4 FUN_0c9a7a18(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  iVar1 = FUN_0c99b5a0();
  iVar2 = FUN_0c99b5b0(param_1);
  uStack_28 = 0;
  iStack_24 = 0;
  uStack_20 = 0;
  iStack_1c = 0;
  do {
    if (iVar2 < iVar1) {
      return 0;
    }
    iVar3 = FUN_0c99b688(param_1,iVar1);
    if (iVar3 != 0) {
      func_0x0ca00148(iVar3,&uStack_28);
      if ((iStack_24 - *(int *)(param_1 + 0x20) <= *(int *)(param_1 + 0xdc)) &&
         (*(int *)(param_1 + 0xdc) <= iStack_1c - *(int *)(param_1 + 0x20))) {
        if (*(undefined4 **)(iVar3 + 0x18) == (undefined4 *)0x0) {
          return 0;
        }
        return **(undefined4 **)(iVar3 + 0x18);
      }
    }
    iVar1 = iVar1 + 1;
  } while( true );
}


