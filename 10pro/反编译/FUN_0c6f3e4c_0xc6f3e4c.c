// FUN_0c6f3e4c @ 0xc6f3e4c  (thumb)

undefined4
FUN_0c6f3e4c(undefined4 param_1,int param_2,undefined4 param_3,uint *param_4,int param_5,
            undefined4 param_6,undefined4 param_7,uint param_8)

{
  undefined4 uVar1;
  undefined4 uStack_11c;
  int iStack_118;
  undefined4 uStack_114;
  undefined1 auStack_10c [244];
  int iStack_18;
  int iStack_14;
  
  if ((param_8 < 0x10) || (param_5 == 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    uStack_11c = param_3;
    iStack_118 = param_2;
    uStack_114 = param_1;
    iStack_14 = FUN_0c6f3df2(param_2);
    *param_4 = iStack_14 + iStack_118;
    iStack_18 = FUN_0c4161a0(*param_4);
    func_0x0c4c8980(iStack_18,0,*param_4);
    func_0x0c4c8db0(iStack_18,uStack_114,iStack_118);
    FUN_0c6f3e06(iStack_18,iStack_118);
    func_0x0c4c8980(auStack_10c,0,0xf4);
    FUN_0c6f33a0(param_7,param_8 << 3,auStack_10c);
    FUN_0c6f3d14(iStack_18,uStack_11c,param_5,&uStack_11c,*param_4 >> 4,0,auStack_10c);
    if (iStack_18 != 0) {
      FUN_0c4161e4(iStack_18);
    }
    uVar1 = 0;
  }
  return uVar1;
}


