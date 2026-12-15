// FUN_0c5f5398 @ 0xc5f5398  (thumb)

void FUN_0c5f5398(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar4 = (char *)*param_1;
  pcVar3 = pcVar4 + 0x10;
  iVar2 = FUN_0c278624(pcVar3);
  if (iVar2 == 0) {
    FUN_0c27bf2c(pcVar3);
    FUN_0c278508(pcVar3,0);
    iVar2 = FUN_0c54c764(0x2cc30c20,0);
  }
  else {
    iVar2 = FUN_0c54c764(0x2cc30c20,0);
  }
  if (iVar2 == 0) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc447f8,0x2cc441cc,0x2cdc41ac);
  if (*pcVar4 != '\0') {
    return;
  }
  pcVar3 = pcVar4 + 0x50;
  *pcVar4 = '\x01';
  FUN_0c2809d0(*(undefined4 *)(pcVar4 + 4),pcVar3);
  iVar2 = FUN_0c8fff18();
  if (iVar2 == 1) {
    iVar2 = FUN_0c8fff18();
    if (iVar2 == 1) {
      FUN_0c5f4b60();
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc447a8,0x2cc441a0,0x2cdc41e4);
    }
    *(char **)(pcVar4 + 0x50) = pcVar4;
    FUN_0c2789f0(*(undefined4 *)(pcVar4 + 4));
    FUN_0c280bc0(pcVar3,&UNK_0c5f544d,6000,0,6000,0);
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc447d0,0x2cc441cc,0x2cdc4188);
    FUN_0ca4ef40(6,0,0x2cc442d4,0x2cc441cc,0x2cdc4154);
    cVar1 = *pcVar4;
    if (cVar1 != '\x02') {
      *pcVar4 = '\x02';
      if ((cVar1 == '\x01') && (iVar2 = FUN_0c278624(pcVar3), iVar2 == 0)) {
        FUN_0c280a18(pcVar3);
        FUN_0c278508(pcVar3,0);
      }
      if (*(int *)(pcVar4 + 8) != 0) {
        FUN_0c8eea1c();
        pcVar4[8] = '\0';
        pcVar4[9] = '\0';
        pcVar4[10] = '\0';
        pcVar4[0xb] = '\0';
      }
      if (*(int *)(pcVar4 + 0xc) != 0) {
        FUN_0c8eea1c();
        pcVar4[0xc] = '\0';
        pcVar4[0xd] = '\0';
        pcVar4[0xe] = '\0';
        pcVar4[0xf] = '\0';
        return;
      }
    }
  }
  return;
}


