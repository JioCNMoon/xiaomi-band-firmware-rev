/* ALIPAY_CARD @ 0xc1835dc */

undefined4 ALIPAY_CARD(undefined4 param_1,int param_2,uint *param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  int *in_r12;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (!in_ZR && in_NG == in_OV) {
    bVar1 = *(byte *)(param_4 + 3);
    bVar2 = *(byte *)(param_4 + 2);
    bVar3 = *(byte *)(param_4 + 4);
    pbVar5 = (byte *)(param_4 + 5);
    *in_r12 = (int)pbVar5;
    uVar4 = (uint)bVar1 << 8 | (uint)bVar2 << 0x10 | (uint)bVar3;
    if (uVar4 <= (uint)(param_2 - (int)pbVar5)) {
      if (uVar4 == 1) {
        uVar4 = (uint)*pbVar5;
        if (uVar4 != 0) {
          uVar4 = 1;
        }
        *param_3 = uVar4;
        *in_r12 = *in_r12 + 1;
        return 0;
      }
      return 0xffffff9c;
    }
  }
  return 0xffffffa0;
}

