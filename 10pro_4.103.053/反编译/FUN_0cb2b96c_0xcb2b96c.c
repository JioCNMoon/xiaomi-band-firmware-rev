// FUN_0cb2b96c @ 0xcb2b96c  (thumb)

undefined4
FUN_0cb2b96c(undefined4 param_1,uint param_2,undefined4 param_3,uint *param_4,int param_5,
            undefined4 param_6,undefined4 param_7,uint param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_114 [244];
  
  if (param_8 < 0x10) {
    uVar2 = 0xffffffff;
  }
  else if (param_5 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    *param_4 = param_2;
    func_0x0cbbb510(auStack_114,0,0xf4);
    FUN_0cb2af18(param_7,param_8 << 3,auStack_114);
    FUN_0cb2b780(param_1,param_3,param_5,0,param_2 >> 4,0,auStack_114);
    iVar1 = FUN_0cb2b80c(param_3,*param_4);
    if (iVar1 - 1U < 0x10) {
      *param_4 = param_2 - iVar1;
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


