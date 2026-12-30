// FUN_0c323a40 @ 0xc323a40  (thumb)

undefined4 FUN_0c323a40(undefined4 param_1,int param_2,undefined1 param_3)

{
  undefined4 uVar1;
  undefined4 uStack_2c;
  undefined1 auStack_28 [8];
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined1 uStack_1c;
  
  if (iRam200d4eac == 0) {
    uVar1 = 0x100;
  }
  else {
    func_0x0c4349f0(auStack_28,param_1);
    uStack_20 = 0xffff;
    uStack_2c = 0;
    uStack_1e = (undefined2)(param_2 << 8);
    uStack_1c = param_3;
    uVar1 = FUN_0c322858(0,0x10000d00,&uStack_2c,0x14,0);
    pluginsInstalled(iRam200d4eac,&UNK_0c3a2bd5,&UNK_0c3977b1,uVar1,1);
    uVar1 = 0;
  }
  return uVar1;
}


