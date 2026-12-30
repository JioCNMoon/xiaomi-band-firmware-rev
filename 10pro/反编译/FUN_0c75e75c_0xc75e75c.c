// FUN_0c75e75c @ 0xc75e75c  (thumb)

void FUN_0c75e75c(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  FUN_0c73e434(0x2cda03fc);
  FUN_0c745ac4(0x1f,0);
  FUN_0c745ac4(0x27,1);
  FUN_0c745ac4(4);
  piVar1 = (int *)*piRam2013c3bc;
  iVar4 = piVar1[2];
  while (iVar4 != 0) {
    FUN_0c75e678(iVar4);
    piVar1 = (int *)*piRam2013c3bc;
    iVar4 = piVar1[2];
  }
  iVar4 = *piVar1;
  while (iVar4 != 0) {
    FUN_0c72af30(piVar1,iVar4);
    while (iVar2 = FUN_0c7600c8(0,*(undefined2 *)(iVar4 + 0x28)), iVar2 != 0) {
      FUN_0c7601c8(iVar2,0,0,0xc3);
    }
    FUN_0c72af0c(iVar4);
    FUN_0c72af0c(iVar4 + 8);
    FUN_0c72af0c(iVar4 + 0x10);
    FUN_0c72af0c(iVar4 + 0x18);
    status_init(iVar4 + -4);
    piVar1 = (int *)*piRam2013c3bc;
    iVar4 = *piVar1;
  }
  FUN_0c72af0c(piVar1 + 4);
  FUN_0c72af0c(*piRam2013c3bc + 0x18);
  while (puVar3 = (undefined4 *)FUN_0c72aee8(*piRam2013c3bc + 0x38), puVar3 != (undefined4 *)0x0) {
    status_init(*puVar3);
    status_init(puVar3 + -1);
  }
  iVar4 = *piRam2013c3bc;
  iVar2 = *(int *)(iVar4 + 0x40);
  while (iVar2 != 0) {
    FUN_0c764248();
    iVar4 = *piRam2013c3bc;
    iVar2 = *(int *)(iVar4 + 0x40);
  }
  status_init(iVar4);
  FUN_0c72b5c8(param_1);
  piRam2013c3bc = (int *)0x0;
  return;
}


