// FUN_0c1bea14 @ 0xc1bea14  (thumb)

void FUN_0c1bea14(int param_1,uint param_2)

{
  byte bVar1;
  bool bVar2;
  
  FUN_0c1be870();
  bVar1 = *(byte *)(*(int *)(param_1 + 8) + 0x19);
  bVar2 = (bVar1 & 0xf) != param_2;
  if (bVar2) {
    bVar1 = bVar1 & 0xf0 | (byte)param_2 & 0xf;
  }
  if (bVar2) {
    *(byte *)(*(int *)(param_1 + 8) + 0x19) = bVar1;
  }
  return;
}


