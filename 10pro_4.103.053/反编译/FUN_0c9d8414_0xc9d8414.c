// FUN_0c9d8414 @ 0xc9d8414  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9d7d62) */
/* WARNING: Removing unreachable block (ram,0x0c9d7b4c) */

void FUN_0c9d8414(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  ushort uVar1;
  uint extraout_r1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uVar1 = (ushort)((uint)param_4 >> 0x10);
  if (param_1 == 0) {
    FUN_0c9d7c20();
    uStack_18 = 1;
    uStack_14 = param_1;
    func_0x0cbbb2f8();
    uVar1 = uRam201273ac & 0xfffe;
    uRam201273ac = uRam201273ac & 0xfffe;
    func_0x0cbbae18();
    if (uVar1 == 0) {
      func_0x0cbbb058(0x1080,(int)&uStack_14 + 2);
      if (uRam201273ac == 0) {
        uVar1 = uStack_14._2_2_ & 0xdfff;
      }
      else {
        uVar1 = uStack_14._2_2_ | 0x2000;
      }
      uStack_14 = CONCAT22(uVar1,(undefined2)uStack_14);
      func_0x0cbbb098(0x1080);
    }
    return;
  }
  FUN_0c9d7b3c(1);
  uStack_18 = 3;
  uStack_14 = extraout_r1;
  uStack_10 = param_3;
  func_0x0cbbb058(0x1041,(int)&uStack_18 + 2);
  func_0x0cbbb058(0x110d,&uStack_14);
  func_0x0cbbb058(0x110e,(int)&uStack_14 + 2);
  func_0x0cbbb058(0x1112,&uStack_10);
  func_0x0cbbb058(0x1115,(int)&uStack_10 + 2);
  func_0x0cbbb058(0x1116,&stack0xfffffff4);
  func_0x0cbbb058(0x111e,&stack0xfffffff6);
  uStack_14 = uStack_14 | 0x60010000;
  func_0x0cbbb098(0x110e);
  FUN_0c9caee0(1);
  func_0x0cbbb098(0x1116);
  FUN_0c9caee0(1);
  uStack_10 = uStack_10 | 0x50000;
  uStack_18 = uStack_18 | 0x10000;
  uStack_14 = uStack_14 | 1;
  func_0x0cbbb098(0x110d);
  func_0x0cbbb098(0x1041,uStack_18._2_2_);
  func_0x0cbbb098(0x1115,uStack_10._2_2_);
  uStack_10._0_2_ = (ushort)uStack_10 | 0x8000;
  func_0x0cbbb098(0x1112);
  func_0x0cbbb098(0x1116);
  FUN_0c9caee0(1);
  uStack_10 = CONCAT22(uStack_10._2_2_,(ushort)uStack_10) | 0x400000;
  func_0x0cbbb098(0x1115);
  func_0x0cbbb098(0x111e,uVar1 | 0x200);
  FUN_0c9d7adc(1);
  FUN_0c9caee0(1);
  return;
}


