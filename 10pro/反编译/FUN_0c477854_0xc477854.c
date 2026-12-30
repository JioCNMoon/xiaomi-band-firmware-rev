// FUN_0c477854 @ 0xc477854  (thumb)

int FUN_0c477854(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *param_1 + param_1[1] * 0x3c;
  if (iRam20111450 != 0x2011144c) {
    iVar3 = *(int *)(iRam20111450 + 4);
    iVar2 = iRam20111450;
    do {
      iVar1 = iVar3;
      iVar3 = iVar2 + -0x38;
      if (*(int *)(iVar2 + -0x2c) == iVar4 >> 0x1f && *(int *)(iVar2 + -0x30) == iVar4) {
        FUN_0c130d20(6,0x2cba27e8,0x2cba48a8,0x2cd22f70,iVar4,iVar4 >> 0x1f);
        if (*(char *)(iVar2 + -0x28) == '\0') {
          if (((char)param_1[10] != '\x01') && (*(int *)(iVar2 + -0x14) == -1)) goto LAB_0c4778c8;
        }
        else if (((char)param_1[10] == '\x01') && (*(int *)(iVar2 + -0x14) == param_1[5]))
        goto LAB_0c4778c8;
      }
      iVar3 = *(int *)(iVar1 + 4);
      iVar2 = iVar1;
    } while (iVar1 != 0x2011144c);
  }
  iVar3 = 0;
LAB_0c4778c8:
  FUN_0c130d20(6,0x2cba280c,0x2cba48a8,0x2cd22f70);
  return iVar3;
}


