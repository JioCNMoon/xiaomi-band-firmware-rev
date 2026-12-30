// FUN_0c0fd60e @ 0xc0fd60e  (thumb)

void FUN_0c0fd60e(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_20 [16];
  
  uVar1 = *(undefined4 *)(param_1 + 0x30);
  FUN_0c0f74d2(uVar1,auStack_20,0);
  FUN_0c0fc614(param_1);
  wxpay_send2bt(uVar1);
  return;
}


