// FUN_0c6d83d4 @ 0xc6d83d4  (thumb)

void FUN_0c6d83d4(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_1 + 0xc);
  if (puVar4 != (undefined4 *)0x0) {
    iVar1 = func_0x0c596428(param_2);
    iVar3 = iVar1;
    if (iVar1 != 0) {
      iVar3 = 1;
    }
    *(char *)(puVar4 + 3) = (char)iVar3;
    if (*(char *)(puVar4 + 5) != '\0') {
      if (iVar1 != 0) {
        FUN_0ca4ef40(6,0,0x2cc6f288,0x2cc6f35c,0x2cdd2bf4);
        FUN_0ca4ef40(6,0,0x2cc6f2a4,0x2cc6f35c,0x2cdd2bdc);
        FUN_0c6d848c(*puVar4);
        (**(code **)(puVar4[2] + 0xc))();
                    /* WARNING: Could not recover jumptable at 0x0c6d842a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(puVar4[2] + 0x24))();
        return;
      }
      FUN_0ca4ef40(6,0,0x2cc6f2c8,0x2cc6f35c,0x2cdd2bf4);
      uVar2 = FUN_0c6d8538(*puVar4,*(undefined1 *)((int)puVar4 + 0xd));
      (*(code *)0x2c6c0d)(uVar2,0xc6d7d31,7,0);
      return;
    }
  }
  return;
}


