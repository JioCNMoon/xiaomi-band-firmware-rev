// FUN_0c216e1c @ 0xc216e1c  (thumb)

void FUN_0c216e1c(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  
  if ((param_4 == -1) && (*(short *)(param_3 + 6) == 0x28)) {
    pcVar4 = *(char **)(param_3 + 0x20);
    if (pcVar4 == (char *)0x0) {
      return;
    }
    if (*pcVar4 != '\x04') {
      piVar3 = *(int **)(pcVar4 + 4);
      if (piVar3 != (int *)0x0) {
        iVar2 = *piVar3;
        *piVar3 = iVar2 + -1;
        if ((iVar2 + -1 == 0) && (*(char *)(param_1 + 0x68) != '\x02')) {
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
            while (param_1 + 0x58 != iVar2) {
              if (*(int *)(iVar2 + -8) != 0) {
                FUN_0ca3dfe4(0x2cbe1774,0x15df,0);
                return;
              }
              FUN_0c216590(param_1,iVar2 + -8);
              iVar2 = *(int *)(param_1 + 0x5c);
            }
            *(undefined1 *)(param_1 + 0x68) = 0;
          }
        }
        pcVar4[4] = '\0';
        pcVar4[5] = '\0';
        pcVar4[6] = '\0';
        pcVar4[7] = '\0';
      }
      *pcVar4 = '\x04';
    }
                    /* WARNING: Could not recover jumptable at 0x0c216ec4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 4))(param_1 + 0x10,pcVar4);
    return;
  }
  return;
}


