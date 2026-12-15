// FUN_0c5f5408 @ 0xc5f5408  (thumb)

void FUN_0c5f5408(undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = FUN_0c54c764(0x2cc30c20,0);
  if (iVar2 == 0) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc44820,0x2cc441cc,0x2cdc4124);
  if (*param_2 != '\0') {
    return;
  }
  pcVar3 = param_2 + 0x50;
  *param_2 = '\x01';
  FUN_0c2809d0(*(undefined4 *)(param_2 + 4),pcVar3);
  iVar2 = FUN_0c8fff18();
  if (iVar2 == 1) {
    iVar2 = FUN_0c8fff18();
    if (iVar2 == 1) {
      FUN_0c5f4b60();
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc447a8,0x2cc441a0,0x2cdc41e4);
    }
    *(char **)(param_2 + 0x50) = param_2;
    FUN_0c2789f0(*(undefined4 *)(param_2 + 4));
    FUN_0c280bc0(pcVar3,0xc5f544d,6000,0,6000,0);
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc447d0,0x2cc441cc,0x2cdc4188);
    FUN_0ca4ef40(6,0,0x2cc442d4,0x2cc441cc,0x2cdc4154);
    cVar1 = *param_2;
    if (cVar1 != '\x02') {
      *param_2 = '\x02';
      if ((cVar1 == '\x01') && (iVar2 = FUN_0c278624(pcVar3), iVar2 == 0)) {
        FUN_0c280a18(pcVar3);
        FUN_0c278508(pcVar3,0);
      }
      if (*(int *)(param_2 + 8) != 0) {
        FUN_0c8eea1c();
        param_2[8] = '\0';
        param_2[9] = '\0';
        param_2[10] = '\0';
        param_2[0xb] = '\0';
      }
      if (*(int *)(param_2 + 0xc) != 0) {
        FUN_0c8eea1c();
        param_2[0xc] = '\0';
        param_2[0xd] = '\0';
        param_2[0xe] = '\0';
        param_2[0xf] = '\0';
        return;
      }
    }
  }
  return;
}


