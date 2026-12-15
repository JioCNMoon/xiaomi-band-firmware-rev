// FUN_0c621b94 @ 0xc621b94  (thumb)

void FUN_0c621b94(void)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  
  iVar1 = func_0x0c597408();
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x14) != 0)) {
    iVar2 = (**(code **)(*(int *)(iVar1 + 0x14) + 0x84))();
    if (iVar2 == 0) {
      if (*(int *)(iVar1 + 0x14) != 0) {
        (**(code **)(*(int *)(iVar1 + 0x14) + 0x60))();
        if (*(int *)(iVar1 + 0x14) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c621bc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*(int *)(iVar1 + 0x14) + 0x68))();
          return;
        }
      }
    }
    else {
      if (*(int *)(iVar1 + 0xc) != 0) {
        func_0x0c596ec8();
        *(undefined4 *)(iVar1 + 0xc) = 0;
      }
      if (*(int *)(iVar1 + 0x14) != 0) {
        (**(code **)(*(int *)(iVar1 + 0x14) + 0x60))();
      }
      func_0x0c596e18(auStack_3c,0,0x2c);
      uStack_38 = 0x1e0008;
      uStack_30 = 0x200eaec8;
      (*pcRam200eae90)(auStack_3c);
    }
  }
  return;
}


