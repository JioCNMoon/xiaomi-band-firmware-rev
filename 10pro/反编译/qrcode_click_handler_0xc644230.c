// qrcode_click_handler @ 0xc644230  (FUN_0c3a2658)

uint qrcode_click_handler(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined1 auStack_138 [112];
  uint uStack_c8;
  uint uStack_c4;
  
  uVar1 = func_0x0c641480();
  uVar2 = func_0x0c2234c8(uVar1,auStack_138,param_1,0);
  if ((int)uVar2 < 0) {
    func_0x0c221d24(auStack_138);
    func_0x0c130d20(3,0x2cc1203c,0x2cb9da58,0x2cd49c24,param_1);
    uStack_c8 = 0xfffffffe;
  }
  else {
    if (uStack_c4 != 0 || uStack_c4 < (param_2 <= uStack_c8)) {
      func_0x0c130d20(3,0x2cc12060,0x2cb9da58,0x2cd49c24,param_1);
      func_0x0c221d24(auStack_138);
      return 0xffffffff;
    }
    func_0x0c221d24(auStack_138,(int)((ulonglong)uVar2 >> 0x20),uStack_c8,
                    uStack_c4 - (param_2 > uStack_c8));
  }
  return uStack_c8;
}


