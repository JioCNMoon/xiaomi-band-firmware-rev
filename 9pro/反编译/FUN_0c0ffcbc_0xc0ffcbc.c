//  @ 0xc0ffcbc  (thumb)

void FUN_0c0ffcbc(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  
  if (-1 < param_3) {
    uVar1 = FUN_0c0ffc94();
    func_0x0c108fc0(param_1,uVar1,0,0);
    func_0x0c109cd2(param_1,uVar1,param_3);
    func_0x0c107540(param_1,extraout_r1,param_3,param_3 >> 0x1f);
    func_0x0c109cd2(param_1,uVar1,0,0);
  }
  return;
}


