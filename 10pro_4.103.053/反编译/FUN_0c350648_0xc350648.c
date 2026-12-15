// FUN_0c350648 @ 0xc350648  (thumb)

int * FUN_0c350648(int param_1,undefined4 *param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  undefined1 auStack_2f4 [12];
  int iStack_2e8;
  int iStack_2e4;
  int *piStack_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined1 uStack_2ac;
  
  if ((param_1 != 0) && (piVar2 = (int *)FUN_0ca57fd4(0x2b8), piVar2 != (int *)0x0)) {
    piVar2[3] = param_3;
    uStack_2b4 = 0;
    if (param_2 != (undefined4 *)0x0) {
      uStack_2b0 = *param_2;
      uStack_2ac = *(undefined1 *)(param_2 + 1);
    }
    piStack_2b8 = piVar2;
    cVar1 = FUN_0c34ba98(param_1,auStack_2f4,0xf6);
    if (cVar1 == '\0') {
      if (iStack_2e8 != 0 || iStack_2e4 != 0) {
        *piVar2 = iStack_2e8;
        piVar2[1] = iStack_2e4;
        return piVar2;
      }
    }
    FUN_0ca57f88(piVar2);
  }
  return (int *)0x0;
}


