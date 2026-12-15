// FUN_0c9cbaf0 @ 0xc9cbaf0  (thumb)

undefined4 FUN_0c9cbaf0(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_14 = CONCAT13((byte)((uint)(param_2 << 0x12) >> 0x1d),
                       CONCAT12((byte)((uint)(param_2 << 6) >> 0x1e),
                                (short)CONCAT21((short)((uint)param_2 >> 0x10),(char)param_1)));
  uStack_10 = param_3;
  func_0x0cbbb500(&uStack_14,1,param_3,(uint)(param_2 << 0x12) >> 0x1d,param_1);
  if (uStack_14._1_1_ == '\x01') {
    uVar1 = FUN_0c9dbc38(param_1);
    FUN_0c9dbba0(param_1,(uint)(param_2 << 0x10) >> 0x1e,uVar1);
  }
  return 0;
}


