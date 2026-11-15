//  @ 0xc364b76  (thumb)

uint * FUN_0c364b76(uint *param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  *param_1 = param_4;
  param_1[1] = param_4;
  param_1[2] = param_4;
  param_1[3] = param_4;
  param_1[4] = param_4;
  param_1[5] = param_4;
  func_0x0c0783be();
  iVar1 = func_0x0c0667a4(param_2,0x3a);
  if (iVar1 != 0) {
    func_0x0c0781a8(&uStack_2c,param_2,iVar1 - param_2);
    if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
      func_0x0c4908d4(param_1[2],*param_1 & 0xfffffffe);
    }
    *param_1 = uStack_2c;
    param_1[1] = uStack_28;
    param_1[2] = uStack_24;
    iVar2 = func_0x0c434888(param_2);
    if (iVar2 - (iVar1 - param_2) != 1) {
      func_0x0c0781a8(&uStack_2c,iVar1 + 1);
      if ((int)((uint)(byte)param_1[3] << 0x1f) < 0) {
        func_0x0c4908d4(param_1[5],param_1[3] & 0xfffffffe);
      }
      param_1[3] = uStack_2c;
      param_1[4] = uStack_28;
      param_1[5] = uStack_24;
    }
  }
  return param_1;
}


