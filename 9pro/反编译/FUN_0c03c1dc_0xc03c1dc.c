// FUN_0c03c1dc @ 0xc03c1dc  (thumb)

void FUN_0c03c1dc(int *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  ushort *puVar4;
  
  puVar4 = (ushort *)param_1[0x13];
  if ((puVar4 == (ushort *)0x0) || (piVar2 = param_1, -1 < (int)((uint)*puVar4 << 0x10))) {
    piVar2 = (int *)FUN_0c064b8a(0x2c5d8f4e,0x4e,0);
  }
  uVar1 = uRam200b11d0;
  *puVar4 = *puVar4 + 1;
  iVar3 = *piVar2;
  piVar2 = (int *)piVar2[1];
  if (piVar2 == (int *)0x0) {
    *(int *)(puVar4 + 2) = iVar3;
  }
  else {
    *piVar2 = iVar3;
  }
  if (iVar3 == 0) {
    *(int **)(puVar4 + 4) = piVar2;
  }
  else {
    *(int **)(iVar3 + 4) = piVar2;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[0x13] = 0;
  *(undefined2 *)((int)param_1 + 0x22) = param_2;
  iVar3 = FUN_0c03b590(param_1);
  if (iVar3 != 0) {
    FUN_0c06ec7c(param_1,uVar1);
  }
  return;
}


