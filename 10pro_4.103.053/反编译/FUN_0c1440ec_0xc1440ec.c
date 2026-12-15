// FUN_0c1440ec @ 0xc1440ec  (thumb)

void FUN_0c1440ec(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c195dac();
  iVar2 = func_0x0c1960fc(param_1);
  if ((iVar1 == 0x36) && (iVar1 = *(int *)(iVar2 + 0x300), iVar1 != 0)) {
    *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) & 0xfe;
    uRam20101398 = 0;
    if (pcRam201013b0 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c1792bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam201013b0)(uRam201013b4);
      return;
    }
    return;
  }
  return;
}


