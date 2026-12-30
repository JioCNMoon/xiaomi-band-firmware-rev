// FUN_0c490aec @ 0xc490aec  (thumb)

uint FUN_0c490aec(char *param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_0c490e44();
  if ((((*param_1 == 'G') && (param_1[1] == 'N')) && (param_1[2] == 'U')) &&
     (((param_1[3] == 'C' && (param_1[4] == 'C')) &&
      ((param_1[5] == '+' && ((param_1[6] == '+' && ((byte)param_1[7] < 2)))))))) {
    iVar4 = *(int *)(param_1 + -4);
    *(int *)(param_1 + -4) = iVar4 + 1;
    if (iVar4 + 1 == 1) {
      *(undefined4 *)(param_1 + -8) = *(undefined4 *)(iVar1 + 8);
      *(char **)(iVar1 + 8) = param_1 + -0x20;
      return 1;
    }
  }
  else {
    if (*(int *)(iVar1 + 8) != 0) {
      FUN_0c4914b0();
      iVar1 = FUN_0c490e44();
      iVar4 = *(int *)(iVar1 + 8);
      if (iVar4 != 0) {
        if (((((*(char *)(iVar4 + 0x20) == 'G') && (*(char *)(iVar4 + 0x21) == 'N')) &&
             (*(char *)(iVar4 + 0x22) == 'U')) &&
            ((*(char *)(iVar4 + 0x23) == 'C' && (*(char *)(iVar4 + 0x24) == 'C')))) &&
           ((*(char *)(iVar4 + 0x25) == '+' &&
            ((*(char *)(iVar4 + 0x26) == '+' && (*(byte *)(iVar4 + 0x27) < 2)))))) {
          iVar3 = *(int *)(iVar4 + 0x1c) + -1;
          *(int *)(iVar4 + 0x1c) = iVar3;
          if (iVar3 == 0) {
            *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar4 + 0x18);
            *(undefined4 *)(iVar4 + 0x18) = 0;
            return iVar4 + 0x20;
          }
        }
        else {
          *(undefined4 *)(iVar1 + 8) = 0;
        }
        return iVar4 + 0x20;
      }
      pcVar2 = (char *)FUN_0c4914b0();
      if ((((*pcVar2 == 'G') && (pcVar2[1] == 'N')) && (pcVar2[2] == 'U')) &&
         (((pcVar2[3] == 'C' && (pcVar2[4] == 'C')) && ((pcVar2[5] == '+' && (pcVar2[6] == '+'))))))
      {
        return (uint)((byte)pcVar2[7] < 2);
      }
      return 0;
    }
    *(char **)(iVar1 + 8) = param_1 + -0x20;
  }
  return 1;
}


