//  @ 0xc4bea30  (thumb)

code * FUN_0c4bea30(int param_1)

{
  int iVar1;
  code *pcVar2;
  
  if (0x100 < param_1) {
    iVar1 = func_0x0c4bf0bc();
    pcVar2 = *(code **)(iVar1 + 8);
    if (pcVar2 != (code *)0x0) {
      pcVar2 = (code *)(*pcVar2)(param_1);
      if (pcVar2 == (code *)0x0) {
        func_0x0c4bf18c(0x2c7af08c,param_1);
      }
      iVar1 = func_0x0c4bf294(1);
      if (iVar1 != 0) {
        func_0x0c4bf18c(0x2c7af0a4,pcVar2,param_1);
      }
      iVar1 = func_0x0c4bf280(1);
      if (iVar1 != 0) {
        if (piRam200edb4c == (int *)0x0) {
          func_0x0c4bf130();
        }
        func_0x0c4bf048(pcVar2,param_1);
        if (iRam200edc50 < *piRam200edb4c) {
          func_0x0c4bf18c(0x2c7af0af,*piRam200edb4c,piRam200edb4c[1],(int)(short)piRam200edb4c[2],
                          (int)*(short *)((int)piRam200edb4c + 10));
          iRam200edc50 = *piRam200edb4c;
        }
      }
    }
    return pcVar2;
  }
  return (code *)0x200eda08;
}


