// FUN_0c216ae0 @ 0xc216ae0  (thumb)

void FUN_0c216ae0(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_3 + 0x20);
  if ((piVar3 == (int *)0x0) || (iVar2 = *piVar3, *piVar3 = iVar2 + -1, iVar2 + -1 != 0)) {
    return;
  }
  if (*(char *)(param_1 + 0x68) != '\x02') {
    iVar2 = piVar3[2];
    piVar1 = (int *)piVar3[3];
    *(int **)(iVar2 + 4) = piVar1;
    *piVar1 = iVar2;
    piVar3[2] = 0;
    piVar3[3] = 0;
    piVar1 = *(int **)(param_1 + 0x5c);
    *(int **)(param_1 + 0x5c) = piVar3 + 2;
    piVar3[2] = param_1 + 0x58;
    piVar3[3] = (int)piVar1;
    *piVar1 = (int)(piVar3 + 2);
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


