// FUN_0c7bea98 @ 0xc7bea98  (thumb)

void FUN_0c7bea98(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (iRam201120b4 == 0) {
    uVar2 = 0x2cde5a68;
  }
  else {
    iVar1 = iRam201120b4;
    if (*(int *)(iRam201120b4 + 0x10) != 0) {
      func_0x0c596ec8();
      iVar1 = iRam201120b4;
      *(undefined4 *)(iRam201120b4 + 0x10) = 0;
    }
    if (*(int *)(iVar1 + 4) != 0) {
      func_0x0c597748();
      iVar1 = iRam201120b4;
      *(undefined4 *)(iRam201120b4 + 4) = 0;
    }
    if (*(int *)(iVar1 + 0xc) != 0) {
      func_0x0c597748();
      iVar1 = iRam201120b4;
      *(undefined4 *)(iRam201120b4 + 0xc) = 0;
    }
    if ((*(int *)(iVar1 + 0x54) == 0) || (*(char *)(*(int *)(iVar1 + 0x54) + 0xe) == '\0')) {
      return;
    }
    if (*(int *)(iVar1 + 0x58) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c7beaea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(iVar1 + 0x58) + 0xc))();
      return;
    }
    uVar2 = 0x2cde5acc;
  }
  FUN_0ca4ef40(3,0,0x2cc59358,0x2cc9a24c,uVar2);
  return;
}


