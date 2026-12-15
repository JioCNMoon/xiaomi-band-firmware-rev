// FUN_0c216aec @ 0xc216aec  (thumb)

void FUN_0c216aec(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x68) != '\x02') {
    iVar2 = *(int *)(param_4 + 8);
    piVar1 = *(int **)(param_4 + 0xc);
    *(int **)(iVar2 + 4) = piVar1;
    *piVar1 = iVar2;
    *(undefined4 *)(param_4 + 8) = param_3;
    *(undefined4 *)(param_4 + 0xc) = param_3;
    piVar1 = *(int **)(param_1 + 0x5c);
    *(int *)(param_1 + 0x5c) = param_4 + 8;
    *(int *)(param_4 + 8) = param_1 + 0x58;
    *(int **)(param_4 + 0xc) = piVar1;
    *piVar1 = param_4 + 8;
    if (*(char *)(param_1 + 0x68) == '\0') {
      iVar2 = *(int *)(param_1 + 0x5c);
      *(undefined1 *)(param_1 + 0x68) = 1;
      do {
        if (param_1 + 0x58 == iVar2) {
LAB_0c216b52:
          *(undefined1 *)(param_1 + 0x68) = 0;
          return;
        }
        if (*(int *)(iVar2 + -8) != 0) {
          FUN_0ca3dfe4(0x2cbe1774,0x15df,0);
          goto LAB_0c216b52;
        }
        FUN_0c216590(param_1,iVar2 + -8);
        iVar2 = *(int *)(param_1 + 0x5c);
      } while( true );
    }
  }
  return;
}


