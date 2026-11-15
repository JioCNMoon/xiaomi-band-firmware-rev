// insert_app_to_list @ 0xc37ec6c  (thumb)

int insert_app_to_list(undefined4 param_1,undefined4 param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  undefined2 uStack_30;
  undefined1 auStack_2e [2];
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  uStack_30 = 0x5d2e;
  func_0x0c425bfc(&uStack_2c,param_2,param_3,&uStack_30,auStack_2e);
  uVar1 = uStack_2c;
  if (param_3 != uStack_2c) goto LAB_0c37ec9a;
  do {
    func_0x0c064b80();
LAB_0c37ec9a:
    func_0x0c42763e(&uStack_2c,param_1,param_2,uVar1);
    if ((int)((uint)(byte)*param_4 << 0x1f) < 0) {
      func_0x0c4908d4(param_4[2],*param_4 & 0xfffffffe);
    }
    *param_4 = uStack_2c;
    param_4[1] = uStack_28;
    param_4[2] = uStack_24;
    uVar2 = uStack_28;
    if (-1 < (int)((uint)(byte)*param_4 << 0x1f)) {
      uVar2 = (uint)(byte)((byte)*param_4 >> 1);
    }
  } while (1 < uVar2 - 1);
  return uVar1 + 2;
}


