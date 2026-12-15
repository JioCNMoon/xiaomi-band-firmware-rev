// FUN_0c34ccd0 @ 0xc34ccd0  (thumb)

void FUN_0c34ccd0(undefined4 param_1,undefined4 *param_2,undefined4 param_3,uint param_4)

{
  undefined1 auStack_2f4 [60];
  undefined4 uStack_2b8;
  undefined2 uStack_2b4;
  undefined2 uStack_2b2;
  undefined1 auStack_2b0 [664];
  
  func_0x0c596e18(auStack_2f4,0,0x2dc);
  if (0x1f < param_4) {
    param_4 = 0x20;
  }
  uStack_2b8 = *param_2;
  uStack_2b4 = *(undefined2 *)(param_2 + 1);
  func_0x0c595e30(auStack_2b0,param_3,param_4 * 0x14);
  uStack_2b2 = (undefined2)param_4;
  FUN_0c34c0e0(param_1,auStack_2f4,0x11e);
  return;
}


