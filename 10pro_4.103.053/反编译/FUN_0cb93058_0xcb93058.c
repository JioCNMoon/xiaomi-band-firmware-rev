// FUN_0cb93058 @ 0xcb93058  (thumb)

void FUN_0cb93058(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (param_1 == 0) {
    return;
  }
  FUN_0cb7244c(0x2ce9d680);
  FUN_0cb79bf4(0x1f,0);
  FUN_0cb79bf4(0x27,1);
  FUN_0cb79bf4(4);
  piVar1 = (int *)*piRam2014fa64;
  iVar4 = piVar1[2];
  while (iVar4 != 0) {
    FUN_0cb92f80(iVar4);
    piVar1 = (int *)*piRam2014fa64;
    iVar4 = piVar1[2];
  }
  iVar4 = *piVar1;
  while (iVar4 != 0) {
    FUN_0cb5ff10(piVar1,iVar4);
    while (iVar2 = FUN_0cb94a44(0,*(undefined2 *)(iVar4 + 0x28)), iVar2 != 0) {
      FUN_0cb94b4c(iVar2,0,0,0xc3);
    }
    FUN_0cb5feec(iVar4);
    FUN_0cb5feec(iVar4 + 8);
    FUN_0cb5feec(iVar4 + 0x10);
    FUN_0cb5feec(iVar4 + 0x18);
    FUN_0cbb5f4c(iVar4 + -4);
    piVar1 = (int *)*piRam2014fa64;
    iVar4 = *piVar1;
  }
  FUN_0cb5feec(piVar1 + 4);
  FUN_0cb5feec(*piRam2014fa64 + 0x18);
  while (puVar3 = (undefined4 *)FUN_0cb5fec8(*piRam2014fa64 + 0x38), puVar3 != (undefined4 *)0x0) {
    FUN_0cbb5f4c(*puVar3);
    FUN_0cbb5f4c(puVar3 + -1);
  }
  iVar4 = *piRam2014fa64;
  iVar2 = *(int *)(iVar4 + 0x40);
  while (iVar2 != 0) {
    FUN_0cb98fd8();
    iVar4 = *piRam2014fa64;
    iVar2 = *(int *)(iVar4 + 0x40);
  }
  FUN_0cbb5f4c(iVar4);
  FUN_0cb605e0(param_1);
  piRam2014fa64 = (int *)0x0;
  return;
}


