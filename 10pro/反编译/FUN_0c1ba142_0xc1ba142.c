// FUN_0c1ba142 @ 0xc1ba142  (thumb)

void FUN_0c1ba142(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 8);
  piVar1 = *(int **)(param_2 + 0xc);
  *(int **)(iVar2 + 4) = piVar1;
  *piVar1 = iVar2;
  *(undefined4 *)(param_2 + 8) = param_4;
  *(undefined4 *)(param_2 + 0xc) = param_4;
  piVar1 = *(int **)(param_1 + 0x5c);
  *(int *)(param_1 + 0x5c) = param_2 + 8;
  *(int *)(param_2 + 8) = param_1 + 0x58;
  *(int **)(param_2 + 0xc) = piVar1;
  *piVar1 = param_2 + 8;
  if (*(char *)(param_1 + 0x68) != '\0') {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x5c);
  *(undefined1 *)(param_1 + 0x68) = 1;
  do {
    if (param_1 + 0x58 == iVar2) {
LAB_0c1ba19e:
      *(undefined1 *)(param_1 + 0x68) = 0;
      return;
    }
    if (*(int *)(iVar2 + -8) != 0) {
      FUN_0c124180(0x2cb3a3ec,0x1604,0);
      goto LAB_0c1ba19e;
    }
    FUN_0c1b9d48(param_1,iVar2 + -8);
    iVar2 = *(int *)(param_1 + 0x5c);
  } while( true );
}


