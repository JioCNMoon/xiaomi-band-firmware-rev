// lu_osahs @ 0xc1ba5bc  (FUN_0c3a2658)

void lu_osahs(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  
  if ((*(short *)(param_3 + 6) == 0x28) &&
     (pcVar4 = *(char **)(param_3 + 0x20), pcVar4 != (char *)0x0)) {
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
                func_0x0c124180(0x2cb3a3ec,0x1604,0,*(int *)(iVar2 + -8),param_4);
                break;
              }
              func_0x0c1b9d48(param_1,iVar2 + -8);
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
    (**(code **)(param_1 + 4))(param_1 + 0x10,pcVar4);
  }
  return;
}


