// FUN_0c947b94 @ 0xc947b94  (thumb)

void FUN_0c947b94(int param_1)

{
  int iVar1;
  undefined1 uStack_14;
  char cStack_13;
  
  _uStack_14 = CONCAT11(' ' - *(char *)(param_1 + 0x100),0xd1);
  iVar1 = FUN_0c947afc(param_1,&uStack_14,2);
  if (iVar1 != 0) {
    FUN_0ca4ef40(0x1103,0,0x2cce4e08,0x2ce0cc68);
  }
  _uStack_14 = CONCAT11('$' - *(char *)(param_1 + 0x101),uStack_14);
  iVar1 = FUN_0c947afc(param_1,&uStack_14,2);
  if (iVar1 != 0) {
    FUN_0ca4ef40(0x1103,0,0x2cce4e38,0x2ce0cc68);
  }
  _uStack_14 = CONCAT11('&' - *(char *)(param_1 + 0x102),uStack_14);
  iVar1 = FUN_0c947afc(param_1,&uStack_14,2);
  if (iVar1 == 0) {
    return;
  }
  FUN_0ca4ef40(0x1103,0,0x2cce4e64,0x2ce0cc68);
  return;
}


