// FUN_0c19d06c @ 0xc19d06c  (thumb)

int FUN_0c19d06c(undefined4 param_1,undefined4 param_2,byte param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  char *unaff_r4;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r9;
  int iStack00000000;
  
  pcVar2 = (char *)(unaff_r9 + -1);
  *(byte *)(unaff_r7 + 0x48) = (byte)(param_4 >> (unaff_r6 & 0xff)) & param_3;
  if (unaff_r4 < pcVar2) {
    do {
      pcVar3 = unaff_r4;
      cVar4 = *pcVar3;
      if (cVar4 != '\0') goto LAB_0c19d08c;
      unaff_r4 = pcVar3 + 1;
    } while (pcVar2 != pcVar3 + 1);
    cVar4 = pcVar3[1];
    pcVar3 = pcVar2;
  }
  else {
    cVar4 = *unaff_r4;
    pcVar3 = unaff_r4;
  }
LAB_0c19d08c:
  if (cVar4 == '\x01') {
    if ((*(int *)(unaff_r7 + 0x474) == -1) ||
       (unaff_r9 - (int)(pcVar3 + 1) == *(int *)(unaff_r7 + 0x474))) {
      iStack00000000 = unaff_r7 + 8;
      iVar1 = FUN_0c19b8d4(*(undefined4 *)(unaff_r7 + 4));
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = FUN_0c130b48();
      if (iVar1 == 0) {
        return 0;
      }
      return -0x4380;
    }
  }
  return -0x4100;
}


