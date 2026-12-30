// FUN_0c30fce2 @ 0xc30fce2  (thumb)

void FUN_0c30fce2(undefined4 *param_1,int param_2)

{
  byte bVar1;
  
  if ((int)((uint)*(byte *)(param_2 + 4) << 0x19) < 0) {
    bVar1 = *(byte *)(param_1 + 0x52) | 1;
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x52) & 0xfe;
  }
  *(byte *)(param_1 + 0x52) = bVar1;
  if ((int)((uint)*(byte *)(param_2 + 4) << 0x1a) < 0) {
    bVar1 = bVar1 & 0xfd;
  }
  else {
    bVar1 = bVar1 | 2;
  }
  *(byte *)(param_1 + 0x52) = bVar1;
  FUN_0c30fc6c(param_1,*param_1,4);
  return;
}


