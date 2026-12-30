// FUN_0c448d3c @ 0xc448d3c  (thumb)

void FUN_0c448d3c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uStack_58;
  undefined4 uStack_54;
  undefined *puStack_50;
  undefined *puStack_4c;
  undefined1 auStack_48 [44];
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb8d794,0x2cb97ca0,0x2cd1f2e0);
    return;
  }
  iVar2 = FUN_0c4482dc();
  if (iVar2 != 0) {
    func_0x0c4c8980(auStack_48,0,0x28);
    puStack_50 = &UNK_0c5088e9;
    puStack_4c = &UNK_0c5084c5;
    FUN_0c9a05b0(param_1,&puStack_50);
    puStack_50 = &UNK_0c508655;
    puStack_4c = &UNK_0c5084a1;
    FUN_0c9a05b0(param_1,&puStack_50);
    puStack_50 = &UNK_0c508851;
    puStack_4c = &UNK_0c50847d;
    FUN_0c9a05b0(param_1,&puStack_50);
    FUN_0c9a0878(param_1);
    uRam20110020 = FUN_0c9a0d28(param_1);
    FUN_0c9a3894(param_1,1);
    uStack_58 = uStack_58 & 0xff000000;
    func_0x0c4c8cb8(uRam20110020,uStack_58,0x30000);
    uStack_54 = CONCAT13(uStack_54._3_1_,0x400000);
    uStack_54 = CONCAT22(uStack_54._2_2_,0x4040);
    func_0x0c4c8cb8(uRam20110020,uStack_54,0x20000);
    FUN_0c998768(uRam20110020,1);
    ls_prop_change_sleep_state_cb(uRam20110020,3);
    func_0x0c4c8628(uRam20110020,0x146,0x1d6);
    uVar1 = uRam2011002c;
    func_0x0c4c8930(0x2010ffc8);
    uRam2010ffec = 0xb2;
    uRam2010fff0 = 0x80000000;
    uRam2010fff4 = 0xff;
    puRam2010ffcc = &UNK_0c50835d;
    uRam2010fff8 = 1000;
    puRam2010ffd8 = &UNK_0c508349;
    uRam2010ffc8 = uVar1;
    func_0x0c4c7ce0(0x2010ffc8);
    func_0x0c4c9188(uRam20110020,8,0xfffffffc,0);
    FUN_0c9a0e08(param_1);
    return;
  }
  FUN_0c130d20(4,0x2cb97cf0,0x2cb97ca0,0x2cd1f2e0);
  FUN_0c448b70(param_1);
  return;
}


