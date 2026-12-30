// FUN_0c645a24 @ 0xc645a24  (thumb)

undefined4 FUN_0c645a24(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  
  FUN_0c130d20(6,0x2cc1277c,0x2cc10980,0x2cd49f90,param_3,param_4);
  if (param_3 == 0x15) {
    DRAW_POST_BEGIN(param_1,param_2,param_4,0x20126386,1);
    return 0;
  }
  if (param_3 != 0x13) {
    if (param_3 != 0x10) {
      return 0;
    }
    uStack_20 = 0x111;
    DRAW_POST_BEGIN(param_1,param_2,param_4,&uStack_20,4);
    return 0;
  }
  uStack_1a = 0;
  uStack_1c = 0;
  uStack_20 = 1;
  DRAW_POST_BEGIN(param_1,param_2,param_4,&uStack_20,7);
  return 0;
}


