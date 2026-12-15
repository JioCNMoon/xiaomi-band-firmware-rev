// FUN_0c6d2e40 @ 0xc6d2e40  (thumb)

void FUN_0c6d2e40(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x90) != 0) {
    (**(code **)(*(int *)(param_1 + 0x90) + 0x78))();
    uVar2 = *(byte *)(param_1 + 0x6fc) + 10;
    if (99 < uVar2) {
      uVar2 = 100;
    }
    *(char *)(param_1 + 0x6fc) = (char)uVar2;
    iVar1 = func_0x0c596428(param_1 + 0x154);
    if (iVar1 == 2) {
      func_0x0c596508(param_1 + 0x114,uVar2);
    }
                    /* WARNING: Could not recover jumptable at 0x0c6d2e80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x90) + 0x20))(*(int *)(param_1 + 0x90),uVar2 & 0xff,1);
    return;
  }
  return;
}


