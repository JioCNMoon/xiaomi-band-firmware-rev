// FUN_0c763190 @ 0xc763190  (thumb)

void FUN_0c763190(int param_1)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  if (*(short *)(param_1 + 8) != 4) {
    return;
  }
  if ((iRam2010dffc != 0) && (*(int *)(iRam2010dffc + 4) != 0)) {
    iVar1 = FUN_0c901054();
    if (*(byte *)(iVar1 + 0x120) == 0) {
      uRam2010dff4 = uRam2010dff4 + 1;
      if ((int)uRam2010dff4 < 5) {
                    /* WARNING: Could not recover jumptable at 0x0c7631fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*(int *)(iRam2010dffc + 4) + 0x80))();
        return;
      }
      uRam2010dff4 = (uint)*(byte *)(iVar1 + 0x120);
      (**(code **)(*(int *)(iRam2010dffc + 4) + 0x84))();
      (**(code **)(*(int *)(iRam2010dffc + 4) + 0x74))();
      func_0x0c596e18(auStack_3c,0,0x2c);
      uStack_38 = 0x16001c;
      (*pcRam200eae94)(auStack_3c);
    }
  }
  return;
}


