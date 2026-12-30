// FUN_0c03b1c8 @ 0xc03b1c8  (thumb)

int FUN_0c03b1c8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined8 uVar6;
  
  uVar6 = CONCAT44(param_2,param_1);
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar6 = FUN_0c064b8a(0x2c5d8c56,0x5c,0,param_4,param_4);
  }
  iVar5 = *(int *)((int)uVar6 + 0x48);
  if (iVar5 != 0) {
    for (iVar1 = 0; iVar3 = *(int *)(iVar5 + iVar1 * 4), iVar3 != 0; iVar1 = iVar1 + 1) {
      pcVar2 = (char *)((int)((ulonglong)uVar6 >> 0x20) + -1);
      pcVar4 = (char *)(iVar3 + -1);
      do {
        pcVar2 = pcVar2 + 1;
        pcVar4 = pcVar4 + 1;
      } while (*pcVar2 == *pcVar4);
      if ((*pcVar2 == '\0') && (*pcVar4 == '=')) {
        return iVar1;
      }
    }
  }
  return -2;
}


