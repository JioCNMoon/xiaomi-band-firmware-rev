// FUN_0c3c89b0 @ 0xc3c89b0  (thumb)

void FUN_0c3c89b0(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar1 = (int *)piRam200b6020[1];
  piVar4 = piRam200b6020;
  while( true ) {
    piVar3 = piVar1;
    if (piVar4 == (int *)0x200b601c) {
      return;
    }
    if (piVar4[2] == param_1) break;
    piVar1 = (int *)piVar3[1];
    piVar4 = piVar3;
  }
  if (cRam200b6018 != '\0') {
    *(undefined1 *)(piVar4 + 3) = 1;
    return;
  }
  iVar2 = *piVar4;
  *(int *)piVar4[1] = iVar2;
  *(int *)(iVar2 + 4) = piVar4[1];
  *piVar4 = 0;
  piVar4[1] = 0;
  func_0x0c070790(piVar4);
  return;
}


