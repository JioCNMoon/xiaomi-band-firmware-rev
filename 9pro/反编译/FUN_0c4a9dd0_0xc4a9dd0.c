//  @ 0xc4a9dd0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4a971a) */
/* WARNING: Removing unreachable block (ram,0x0c4a9504) */

void FUN_0c4a9dd0(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  ushort uVar1;
  uint extraout_r1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uVar1 = (ushort)((uint)param_4 >> 0x10);
  if (param_1 == 0) {
    FUN_0c4a95d8();
    uStack_18 = 1;
    uStack_14 = param_1;
    func_0x0c4349d0();
    uVar1 = uRam200e9e02 & 0xfffe;
    uRam200e9e02 = uRam200e9e02 & 0xfffe;
    func_0x0c4347c8();
    if (uVar1 == 0) {
      func_0x0c434750(0x1080,(int)&uStack_14 + 2);
      if (uRam200e9e02 == 0) {
        uVar1 = uStack_14._2_2_ & 0xdfff;
      }
      else {
        uVar1 = uStack_14._2_2_ | 0x2000;
      }
      uStack_14 = CONCAT22(uVar1,(undefined2)uStack_14);
      func_0x0c434ca0(0x1080);
    }
    return;
  }
  FUN_0c4a94f4(1);
  uStack_18 = 3;
  uStack_14 = extraout_r1;
  uStack_10 = param_3;
  func_0x0c434750(0x1041,(int)&uStack_18 + 2);
  func_0x0c434750(0x110d,&uStack_14);
  func_0x0c434750(0x110e,(int)&uStack_14 + 2);
  func_0x0c434750(0x1112,&uStack_10);
  func_0x0c434750(0x1115,(int)&uStack_10 + 2);
  func_0x0c434750(0x1116,&stack0xfffffff4);
  func_0x0c434750(0x111e,&stack0xfffffff6);
  uStack_14 = uStack_14 | 0x60010000;
  func_0x0c434ca0(0x110e);
  func_0x0c4980c4(1);
  func_0x0c434ca0(0x1116);
  func_0x0c4980c4(1);
  uStack_10 = uStack_10 | 0x50000;
  uStack_18 = uStack_18 | 0x10000;
  uStack_14 = uStack_14 | 1;
  func_0x0c434ca0(0x110d);
  func_0x0c434ca0(0x1041,uStack_18._2_2_);
  func_0x0c434ca0(0x1115,uStack_10._2_2_);
  uStack_10._0_2_ = (ushort)uStack_10 | 0x8000;
  func_0x0c434ca0(0x1112);
  func_0x0c434ca0(0x1116);
  func_0x0c4980c4(1);
  uStack_10 = CONCAT22(uStack_10._2_2_,(ushort)uStack_10) | 0x400000;
  func_0x0c434ca0(0x1115);
  func_0x0c434ca0(0x111e,uVar1 | 0x200);
  FUN_0c4a9494(1);
  func_0x0c4980c4(1);
  return;
}


