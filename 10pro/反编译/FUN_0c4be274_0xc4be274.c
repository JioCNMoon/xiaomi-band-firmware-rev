// FUN_0c4be274 @ 0xc4be274  (thumb)

void FUN_0c4be274(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uStack_20;
  undefined4 uStack_1c;
  
  piVar2 = *(int **)(param_1 + 0x18);
  if ((piVar2 != (int *)0x0) && (*(int *)(param_1 + 0x1c) != 0)) {
    FUN_0c130d20(6,0x2cbb1648,0x2cb7aa24,0x2cd26e58,*piVar2,piVar2[1]);
    iVar1 = FUN_0c603830();
    if (*(int *)(iVar1 + 0x1c) == *piVar2) {
      uStack_20 = uStack_20 & 0xffffff00;
      FUN_0c4bb738(piVar2[1],0,uStack_20,uStack_1c,0,0,0);
      return;
    }
    iVar1 = FUN_0c603830();
    if (*(int *)(iVar1 + 0x24) == *piVar2) {
      FUN_0c4bb924();
    }
    else {
      iVar1 = FUN_0c603830();
      if (*(int *)(iVar1 + 0x28) == *piVar2) {
        FUN_0c4bbc94();
        FUN_0c981584(0xf0009,0,1);
      }
      else {
        iVar1 = FUN_0c603830();
        if (*(int *)(iVar1 + 0x20) == *piVar2) {
          FUN_0c4bbee0();
        }
      }
    }
  }
  return;
}


