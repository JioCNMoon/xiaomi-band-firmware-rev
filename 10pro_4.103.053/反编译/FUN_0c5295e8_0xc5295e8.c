// FUN_0c5295e8 @ 0xc5295e8  (thumb)

int FUN_0c5295e8(int param_1)

{
  int iVar1;
  undefined4 in_cr2;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x18);
    *(undefined4 *)(iVar1 + 0x18) = 1;
    return iVar1;
  }
  FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc29dc4,0x27c,0x2cc29df8,0x2cc29dd0,0x2cd054b0,0x2cc29574);
  iVar1 = FUN_0ca3dfe4(0x2cc293d8,0x27c);
  *(char *)(param_1 + 0x2cc29dd0) = (char)iVar1;
  coprocessor_storelong(0xc,in_cr2,0);
  return *(int *)(iVar1 + 0x18);
}


