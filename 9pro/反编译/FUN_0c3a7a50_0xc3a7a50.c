//  @ 0xc3a7a50  (thumb)

void FUN_0c3a7a50(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [16];
  
  uVar1 = func_0x0c434888(param_2);
  if (uVar1 < 0x21) {
    func_0x0c0783be((undefined4 *)(param_1 + 0x240));
  }
  else {
    uVar2 = func_0x0c434888(param_2);
    func_0x0c0781a8(auStack_24,param_2,uVar2);
    func_0x0c45e832(&uStack_30,auStack_24,0,0x20);
    if ((int)((uint)*(byte *)(param_1 + 0x240) << 0x1f) < 0) {
      func_0x0c4908d4(*(undefined4 *)(param_1 + 0x248),*(uint *)(param_1 + 0x240) & 0xfffffffe);
    }
    *(undefined4 *)(param_1 + 0x240) = uStack_30;
    *(undefined4 *)(param_1 + 0x244) = uStack_2c;
    *(undefined4 *)(param_1 + 0x248) = uStack_28;
    func_0x0c0761d8(auStack_24);
  }
  return;
}


