// FUN_0c0b9100 @ 0xc0b9100  (thumb)

void FUN_0c0b9100(int param_1,char *param_2)

{
  byte bVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  
  iVar4 = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  cVar3 = *param_2;
  pcVar2 = param_2;
  if (cVar3 == '\0') {
    iVar4 = 1;
  }
  else {
    do {
      while (cVar3 == '\n') {
        iVar4 = iVar4 + 1;
        *(int *)(param_1 + 0x44) = iVar4;
        cVar3 = pcVar2[1];
        pcVar2 = pcVar2 + 1;
        if (cVar3 == '\0') goto LAB_0c0b9122;
      }
      cVar3 = pcVar2[1];
      pcVar2 = pcVar2 + 1;
    } while (cVar3 != '\0');
LAB_0c0b9122:
    iVar4 = iVar4 + 1;
  }
  *(int *)(param_1 + 0x44) = iVar4;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  iVar4 = FUN_0c0acc50(param_2);
  if ((*(int *)(param_1 + 0x40) != 0) && (bVar1 = *(byte *)(param_1 + 0x54), (bVar1 & 0x10) == 0)) {
    FUN_0c0adae4(*(int *)(param_1 + 0x40));
    *(uint *)(param_1 + 0x40) = bVar1 & 0x10;
  }
  iVar4 = FUN_0c0adaa8(iVar4 + 1);
  *(int *)(param_1 + 0x40) = iVar4;
  if (iVar4 != 0) {
    FUN_0c0acd44(param_2,iVar4);
    *(byte *)(param_1 + 0x54) = *(byte *)(param_1 + 0x54) & 0xef;
    FUN_0c078744(param_1);
    if (*(int *)(param_1 + 0x34) != 0) {
      FUN_0c078744();
    }
  }
  return;
}


