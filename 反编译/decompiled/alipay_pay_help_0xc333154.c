/* alipay_pay_help @ 0xc333154 */

uint alipay_pay_help(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_8 [4];
  uint uStack_4;
  
  iVar1 = AlgoCal(auStack_8 + param_2);
  if (iVar1 == 4) {
    uVar2 = uStack_4 << 0x18 | (uStack_4 >> 8 & 0xff) << 0x10 | (uStack_4 >> 0x10 & 0xff) << 8 |
            uStack_4 >> 0x18;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

