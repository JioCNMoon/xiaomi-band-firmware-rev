// FUN_0c66d890 @ 0xc66d890  (thumb)

void FUN_0c66d890(byte *param_1)

{
  int iVar1;
  byte *pbVar2;
  
  if (*param_1 != 0) {
    pbVar2 = param_1 + (uint)*param_1 * 2;
    do {
      iVar1 = FUN_0c66ebc8(param_1[1]);
      if ((iVar1 != 0) && (*(char *)(iVar1 + 0x21) != -1)) {
        *(byte *)(iVar1 + 0x21) = *(char *)(iVar1 + 0x21) + param_1[2];
        FUN_0c66e908(0x2012879c);
        FUN_0c66d410(iVar1,0);
      }
      param_1 = param_1 + 2;
    } while (param_1 != pbVar2);
  }
  return;
}


