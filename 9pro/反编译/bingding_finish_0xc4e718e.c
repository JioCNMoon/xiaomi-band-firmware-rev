// bingding_finish @ 0xc4e718e  (thumb)

undefined4
bingding_finish(undefined4 param_1,uint param_2,undefined4 param_3,uint *param_4,int param_5,
               undefined4 param_6,undefined4 param_7,uint param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_114;
  uint uStack_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [252];
  
  if ((param_8 < 0x10) || (param_5 == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    *param_4 = param_2;
    uStack_114 = param_3;
    uStack_110 = param_2;
    uStack_10c = param_1;
    func_0x0c4349c0(auStack_108,0,0xf4);
    FUN_0c4e61bc(param_7,param_8 << 3,auStack_108);
    FUN_0c4e6eee(uStack_10c,uStack_114,param_5,&uStack_114,uStack_110 >> 4,0,auStack_108);
    iVar1 = FUN_0c4e6fe0(uStack_114,*param_4);
    if ((iVar1 < 1) || (0x10 < iVar1)) {
      uVar2 = 0xffffffff;
    }
    else {
      *param_4 = uStack_110 - iVar1;
      uVar2 = 0;
    }
  }
  return uVar2;
}


