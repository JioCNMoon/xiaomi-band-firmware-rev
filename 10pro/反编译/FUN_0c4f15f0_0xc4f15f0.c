// FUN_0c4f15f0 @ 0xc4f15f0  (thumb)

void FUN_0c4f15f0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined1 auStack_1c [4];
  
  uVar1 = FUN_0c511e8c();
  func_0x0c4c8628(uVar1,0x144,0x58);
  func_0x0c4c9188(uVar1,2,0,param_2);
  if (cRam201170f0 != '\0') {
    if (param_3[3] == 0) {
      func_0x0c4c8cb8(uVar1,0x277af7,0);
      func_0x0c4c83f8(uVar1,0xff,0);
    }
    else {
      auStack_1c[2] = (char)((uint)param_3[3] >> 0x10);
      auStack_1c._0_2_ = *(undefined2 *)(param_3 + 3);
      func_0x0c4c8cb8(uVar1,auStack_1c._0_3_,0);
    }
    cRam201170f0 = '\0';
  }
  FUN_0c988688(uVar1,0x2cb417c4,*param_3);
  func_0x0c4c83f0(uVar1,param_3[1],4,param_3[2]);
  return;
}


