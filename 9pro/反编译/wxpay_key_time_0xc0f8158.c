// wxpay_key_time @ 0xc0f8158  (thumb)

void wxpay_key_time(int param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  if ((*(byte *)(param_2 + 5) & 7) != 6) {
    iVar1 = *(int *)(param_1 + 0x10);
    uVar2 = FUN_0c0f719a(param_2);
    param_2 = (int)((ulonglong)uVar2 >> 0x20);
    *(undefined4 *)uVar2 = *(undefined4 *)(iVar1 + 0x68);
    *(int *)(iVar1 + 0x68) = param_2;
  }
  *(byte *)(param_2 + 5) = *(byte *)(param_2 + 5) & 0xd8 | 5;
  return;
}


