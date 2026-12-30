// FUN_0c9b68fc @ 0xc9b68fc  (thumb)

void FUN_0c9b68fc(int param_1,byte param_2)

{
  *(byte *)(param_1 + 0x60) = *(byte *)(param_1 + 0x60) & 0xfe | param_2 & 1;
  FUN_0c9b5500();
  return;
}


