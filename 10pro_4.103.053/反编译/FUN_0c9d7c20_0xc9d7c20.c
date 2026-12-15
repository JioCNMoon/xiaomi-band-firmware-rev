// FUN_0c9d7c20 @ 0xc9d7c20  (thumb)

void FUN_0c9d7c20(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_18 = param_1;
  uStack_14 = param_2;
  uStack_10 = param_3;
  uStack_c = param_4;
  func_0x0cbbb058(0x1041,(int)&uStack_18 + 2);
  func_0x0cbbb058(0x110d,&uStack_14);
  func_0x0cbbb058(0x110e,(int)&uStack_14 + 2);
  func_0x0cbbb058(0x1112,&uStack_10);
  func_0x0cbbb058(0x1115,(int)&uStack_10 + 2);
  func_0x0cbbb058(0x1116,&uStack_c);
  func_0x0cbbb058(0x111e,(int)&uStack_c + 2);
  if (param_1 == 0) {
    FUN_0c9caee0(1);
    uStack_10 = uStack_10 & 0xffbfffff;
    func_0x0cbbb098(0x1115);
    FUN_0c9caee0(1);
    uStack_10 = uStack_10 & 0xfffaffff;
    uStack_c = uStack_c & 0xfdffffff;
    uStack_18 = uStack_18 & 0xfffeffff;
    func_0x0cbbb098(0x1041);
    uStack_14 = uStack_14 & 0xfffffffe;
    func_0x0cbbb098(0x110d);
    func_0x0cbbb098(0x1115,uStack_10._2_2_);
    func_0x0cbbb098(0x111e,uStack_c._2_2_);
    uStack_10 = CONCAT22(uStack_10._2_2_,(ushort)((uStack_10 << 0x11) >> 0x11));
    func_0x0cbbb098(0x1112);
    uStack_c = uStack_c & 0xfffffffe;
    func_0x0cbbb098(0x1116);
    FUN_0c9caee0(1);
    uStack_c = uStack_c & 0xffffffef;
    func_0x0cbbb098(0x1116);
    FUN_0c9caee0(1);
    uStack_14 = uStack_14 & 0x9ffeffff;
    func_0x0cbbb098(0x110e);
    FUN_0c9d7adc(1,0);
  }
  else {
    uStack_14 = uStack_14 | 0x60010000;
    func_0x0cbbb098(0x110e);
    FUN_0c9caee0(1);
    uStack_c._0_2_ = (ushort)uStack_c | 0x10;
    func_0x0cbbb098(0x1116);
    FUN_0c9caee0(1);
    if ((int)(param_1 << 0x1f) < 0) {
      uStack_10 = uStack_10 | 0x50000;
      uStack_18 = uStack_18 | 0x10000;
      uStack_c._2_2_ = uStack_c._2_2_ | 0x200;
    }
    uStack_14 = uStack_14 | 1;
    func_0x0cbbb098(0x110d);
    func_0x0cbbb098(0x1041,uStack_18._2_2_);
    func_0x0cbbb098(0x1115,uStack_10._2_2_);
    uStack_10._0_2_ = (ushort)uStack_10 | 0x8000;
    func_0x0cbbb098(0x1112);
    uStack_c._0_2_ = (ushort)uStack_c | 1;
    func_0x0cbbb098(0x1116);
    FUN_0c9caee0(1);
    uStack_10 = CONCAT22(uStack_10._2_2_,(ushort)uStack_10) | 0x400000;
    func_0x0cbbb098(0x1115);
    func_0x0cbbb098(0x111e,uStack_c._2_2_);
    FUN_0c9d7adc(1);
    FUN_0c9caee0(1);
  }
  return;
}


