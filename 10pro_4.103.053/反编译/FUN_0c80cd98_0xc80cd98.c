// FUN_0c80cd98 @ 0xc80cd98  (thumb)

void FUN_0c80cd98(int param_1,int param_2,int param_3)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  
  FUN_0ca4ef40(6,0,0x2ccabe08,0x2ccab48c,0x2cdeae54);
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc46b5c,0x2ccab48c,0x2cdeae54);
    return;
  }
  piVar2 = (int *)func_0x0c596910(0xb8);
  if (piVar2 != (int *)0x0) {
    *(int **)(param_1 + 0x44) = piVar2;
    piVar2[1] = param_2;
    piVar2[3] = param_3;
    piRam20114240 = piVar2;
    iVar3 = FUN_0c80bfdc();
    *piVar2 = iVar3;
    if (iVar3 != 0) {
      (**(code **)(iVar3 + 0x44))(iVar3,&UNK_0c80d395,param_2,piVar2);
      if (piVar2[3] == 0) {
        sVar1 = (short)piVar2[4];
      }
      else {
        sVar1 = *(short *)((int)piVar2 + 0x12);
      }
      if (sVar1 != 0) {
        FUN_0c80cce8(piVar2);
      }
      *(undefined1 *)(piVar2 + 0x2d) = 1;
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccabe24,0x2ccab48c,0x2cdeae54);
  return;
}


