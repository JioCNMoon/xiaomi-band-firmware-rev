// alipay_ble_disconnect @ 0xc053a24  (thumb)

undefined4 alipay_ble_disconnect(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 uStack_54;
  char acStack_53 [35];
  uint uStack_30;
  
  uStack_30 = param_2 >> 0x10;
  uVar1 = func_0x0c434888();
  if (uVar1 < 0x20) {
    func_0x0c0669b4(&uStack_54,param_1);
    puVar4 = &uStack_54;
    for (uVar5 = 1; (int)uVar5 <= (int)uVar1; uVar5 = uVar5 + 1) {
      if ((puVar4[1] == '/') || (uVar5 == uVar1)) {
        puVar4[1] = 0;
        iVar2 = func_0x0c06e7a6(&uStack_54,0);
        if ((iVar2 != 0) && (iVar2 = func_0x0c2fe248(&uStack_54,0x1b6), iVar2 != 0)) {
          uVar3 = 0x144;
          goto LAB_0c053a42;
        }
        puVar4[1] = 0x2f;
      }
      puVar4 = puVar4 + 1;
    }
    uVar3 = 1;
  }
  else {
    uVar3 = 0x136;
LAB_0c053a42:
    func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dcecc,uVar3);
    uVar3 = 0;
  }
  return uVar3;
}


