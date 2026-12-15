// onShow @ 0xc64db39  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void onShow(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = _DAT_0c64dbd0;
  iVar3 = *_DAT_0c64dbd0;
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0x1c) != 0) {
      *(undefined1 *)(iVar3 + 0x21) = 1;
      if (*(int *)(iVar3 + 0x14) != 0) {
        func_0x0c597748();
        iVar3 = *piVar1;
        *(undefined4 *)(iVar3 + 0x14) = 0;
      }
      if (*(int *)(iVar3 + 0x18) != 0) {
        func_0x0c597748();
        iVar3 = *piVar1;
        *(undefined4 *)(iVar3 + 0x18) = 0;
      }
      if (*(int *)(iVar3 + 4) != 0) {
        func_0x0c87eb40(*(int *)(iVar3 + 4),_DAT_0c64dbd4,0);
        func_0x0c5964b8(*(undefined4 *)(*piVar1 + 4),1);
        func_0x0c87eca4(*(undefined4 *)(*piVar1 + 4));
      }
      uVar2 = func_0x0ca41974(_DAT_0c64dbd8);
      func_0x0c64d480(uVar2,0x1f1f1f,_DAT_0c64dbdc,0);
                    /* WARNING: Could not recover jumptable at 0x0c64dbb6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(*piVar1 + 0x1c) + 0xc))();
      return;
    }
    func_0x0ca4ef40(3,0,_DAT_0c64dbe8,_DAT_0c64dbe4,_DAT_0c64dbe0);
  }
  return;
}


