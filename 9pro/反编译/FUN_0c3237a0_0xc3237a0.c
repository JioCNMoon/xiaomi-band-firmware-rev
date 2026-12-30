// FUN_0c3237a0 @ 0xc3237a0  (thumb)

undefined4 FUN_0c3237a0(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  bool bVar2;
  
  while( true ) {
    bVar1 = (byte)param_4;
    bVar2 = (int)(param_4 << 0x1d) < 0;
    if (bVar2) {
      bVar1 = bVar1 & 0xfb | 1;
    }
    if (bVar2) {
      *(byte *)(param_2 + 2) = bVar1;
    }
    param_2 = *(int *)(param_2 + -8);
    if (param_2 == 0) break;
    param_4 = (uint)*(byte *)(param_2 + 2);
  }
  renderPage(param_1,0,1);
  return 1;
}


