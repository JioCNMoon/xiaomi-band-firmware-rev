// FUN_0c3505ec @ 0xc3505ec  (thumb)

int * FUN_0c3505ec(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  undefined1 auStack_2f4 [12];
  int iStack_2e8;
  int iStack_2e4;
  int *piStack_2b8;
  undefined4 uStack_2b4;
  
  if ((param_1 != 0) && (piVar2 = (int *)FUN_0ca57fd4(0x2b8), piVar2 != (int *)0x0)) {
    piVar2[3] = param_2;
    uStack_2b4 = 0;
    piStack_2b8 = piVar2;
    cVar1 = FUN_0c34ba98(param_1,auStack_2f4,0xf5);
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


