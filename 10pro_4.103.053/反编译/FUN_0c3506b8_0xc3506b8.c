// FUN_0c3506b8 @ 0xc3506b8  (thumb)

int * FUN_0c3506b8(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  char cVar1;
  int *piVar2;
  undefined1 auStack_2fc [12];
  int iStack_2f0;
  int iStack_2ec;
  int *piStack_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined1 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  
  func_0x0c596e18(auStack_2fc,0,0x2dc);
  if ((param_1 != 0) && (piVar2 = (int *)FUN_0ca58054(0x2b8), piVar2 != (int *)0x0)) {
    piVar2[3] = param_4;
    uStack_2bc = 0;
    if (param_2 != (undefined4 *)0x0) {
      uStack_2b8 = *param_2;
      uStack_2b4 = *(undefined1 *)(param_2 + 1);
    }
    if (param_3 != (undefined4 *)0x0) {
      uStack_2b0 = *param_3;
      uStack_2ac = param_3[1];
      uStack_2a8 = param_3[2];
      uStack_2a4 = param_3[3];
    }
    piStack_2c0 = piVar2;
    cVar1 = FUN_0c34ba98(param_1,auStack_2fc,0xf7);
    if (cVar1 == '\0') {
      if (iStack_2f0 != 0 || iStack_2ec != 0) {
        *piVar2 = iStack_2f0;
        piVar2[1] = iStack_2ec;
        return piVar2;
      }
    }
    FUN_0ca57f88(piVar2);
  }
  return (int *)0x0;
}


