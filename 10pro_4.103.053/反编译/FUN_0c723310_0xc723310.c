// FUN_0c723310 @ 0xc723310  (thumb)

void FUN_0c723310(int param_1)

{
  int iVar1;
  int *piVar2;
  
  FUN_0ca4ef40(6,0,0x2cc80208,0x2cc7fff4,0x2cdd76b4);
  piVar2 = *(int **)(param_1 + 0x44);
  if (piVar2 != (int *)0x0) {
    *(undefined1 *)((int)piVar2 + 0x26) = 0;
    if (piVar2[8] != 0) {
      func_0x0c596ec8();
      piVar2[8] = 0;
    }
    if (piVar2[3] != 0) {
      iVar1 = func_0x0c597210(piVar2[3],0);
      if (iVar1 != 0) {
        FUN_0c87eda8();
      }
      piVar2[3] = 0;
    }
    if (*piVar2 != 0) {
      (**(code **)(*piVar2 + 0x34))();
      (**(code **)(*piVar2 + 0x2c))();
      (**(code **)(*piVar2 + 0x24))();
      (**(code **)(*piVar2 + 0x34))();
      FUN_0c722970(*piVar2);
      *piVar2 = 0;
    }
    if (piVar2[1] != 0) {
      func_0x0c5972e8();
      piVar2[1] = 0;
    }
    FUN_0c8a9ea4(0x2cc7fff4);
    func_0x0c596b38(piVar2);
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}


