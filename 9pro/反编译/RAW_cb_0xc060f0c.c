// RAW_cb @ 0xc060f0c  (thumb)

bool RAW_cb(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined2 uStack_18;
  undefined2 uStack_16;
  undefined1 uStack_14;
  undefined1 uStack_13;
  
  uStack_16 = (undefined2)param_3;
  uStack_14 = (undefined1)((uint)param_3 >> 0x10);
  uStack_19 = 0;
  uStack_18 = 0x1f;
  uStack_13 = 0;
  uStack_1c = param_4;
  uStack_1a = param_2;
  iVar1 = FUN_0c05c7e8(param_1,&uStack_1c,10);
  func_0x0c06e82c(10);
  if (iVar1 != 0) {
    func_0x0c06b0e8(3,0x2c5dfa5d);
  }
  return iVar1 == 0;
}


