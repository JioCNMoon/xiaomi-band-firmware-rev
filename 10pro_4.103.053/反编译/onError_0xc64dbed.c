// onError @ 0xc64dbed  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void onError(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = _DAT_0c64dc88;
  iVar3 = *_DAT_0c64dc88;
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0x1c) != 0) {
      *(undefined1 *)(iVar3 + 0x21) = 1;
      if (*(int *)(iVar3 + 0x14) != 0) {
        func_0x0c597748();
        iVar3 = *piVar1;
        *(undefined4 *)(iVar3 + 0x14) = 0;
      }
      if (*(int *)(iVar3 + 0xc) != 0) {
        func_0x0c596cf0(*(int *)(iVar3 + 0xc),1);
        func_0x0c87eda8(*(undefined4 *)(*piVar1 + 0xc));
      }
      uVar2 = func_0x0ca41974(_DAT_0c64dc8c);
      func_0x0c64d480(uVar2,0x1f1f1f,_DAT_0c64dc90,0);
      iVar3 = *piVar1;
      if (*(int *)(iVar3 + 4) != 0) {
        func_0x0c87eb40(*(int *)(iVar3 + 4),_DAT_0c64dc94,0);
        func_0x0c5964b8(*(undefined4 *)(*piVar1 + 4),1);
        func_0x0c87eca4(*(undefined4 *)(*piVar1 + 4));
        iVar3 = *piVar1;
      }
                    /* WARNING: Could not recover jumptable at 0x0c64dc70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(iVar3 + 0x1c) + 0xc))();
      return;
    }
    func_0x0ca4ef40(3,0,_DAT_0c64dca0,_DAT_0c64dc9c,_DAT_0c64dc98);
  }
  return;
}


