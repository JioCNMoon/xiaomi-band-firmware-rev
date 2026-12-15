// FUN_0c9aa02c @ 0xc9aa02c  (thumb)

void FUN_0c9aa02c(byte *param_1)

{
  int iVar1;
  byte *pbVar2;
  
  if (*param_1 != 0) {
    pbVar2 = param_1 + (uint)*param_1 * 2;
    do {
      iVar1 = FUN_0c9ab3c4(param_1[1]);
      if ((iVar1 != 0) && (*(char *)(iVar1 + 0x21) != -1)) {
        *(byte *)(iVar1 + 0x21) = *(char *)(iVar1 + 0x21) + param_1[2];
        FUN_0c9ab0fc(0x2011f304);
        FUN_0c9a99a8(iVar1,0);
      }
      param_1 = param_1 + 2;
    } while (param_1 != pbVar2);
  }
  return;
}


