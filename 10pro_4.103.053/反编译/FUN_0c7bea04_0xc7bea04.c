// FUN_0c7bea04 @ 0xc7bea04  (thumb)

void FUN_0c7bea04(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined4 uStack_38;
  
  if ((iRam201120b4 != 0) && (piVar1 = (int *)(iRam201120b4 + 0x58), *piVar1 != 0)) {
    *(undefined1 *)(iRam201120b4 + 0x4d) = 0;
    pcVar3 = *(code **)(*piVar1 + 0x34);
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)();
      if (*(char *)(iRam201120b4 + 0x4d) != '\0') {
        func_0x0c596e18(auStack_44,0,0x2c);
        uStack_40 = 0xf000f;
        uStack_38 = 1;
        (*pcRam200eae94)(auStack_44);
        return;
      }
    }
    func_0x0c5971f8(param_1);
    uVar2 = func_0x0c597298();
    func_0x0c5964b8(uVar2,2);
                    /* WARNING: Could not recover jumptable at 0x0c7bea48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iRam201120b4 + 0x58) + 0xc))();
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc59358,0x2cc9a24c,0x2cde5a04);
  return;
}


