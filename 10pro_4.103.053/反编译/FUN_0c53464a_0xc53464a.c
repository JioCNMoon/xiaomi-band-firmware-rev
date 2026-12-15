// FUN_0c53464a @ 0xc53464a  (thumb)

undefined4 FUN_0c53464a(uint *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  *param_2 = param_4;
  uVar1 = FUN_0c9c4dc0();
  param_2[1] = uVar1;
  if ((int)((uint)(byte)*param_1 << 0x1f) < 0) {
    uVar4 = param_1[1];
    uVar5 = param_1[2];
    if (uVar4 < 0xb) {
      uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar4 << 1));
      uVar2 = (int)&uStack_24 + 1;
    }
    else {
      if (0xffffffef < uVar4) {
        uVar1 = FUN_0ca47fd4();
        return uVar1;
      }
      uVar3 = uVar4 + 0x10 & 0xfffffff0;
      uVar2 = FUN_0c9c1e5c(uVar3);
      uStack_24 = uVar3 | 1;
      uStack_20 = uVar4;
      uStack_1c = uVar2;
    }
    func_0x0c595c58(uVar2,uVar5,uVar4 + 1);
  }
  else {
    uStack_24 = *param_1;
    uStack_20 = param_1[1];
    uStack_1c = param_1[2];
  }
  uVar1 = FUN_0c534430(&uStack_24,param_2);
  if (-1 < (int)(uStack_24 << 0x1f)) {
    return uVar1;
  }
  FUN_0c9c1eac(uStack_1c,uStack_24 & 0xfffffffe);
  return uVar1;
}


