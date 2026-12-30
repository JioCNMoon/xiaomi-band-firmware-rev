// FUN_0c0e1012 @ 0xc0e1012  (thumb)

undefined4 FUN_0c0e1012(undefined4 param_1,uint param_2,uint param_3)

{
  undefined2 uStack_1e;
  undefined4 uStack_18;
  undefined2 uStack_14;
  
  uStack_18 = 0;
  uStack_14 = 0;
  FUN_0c0e8fe4(param_1,&uStack_18);
  uStack_1e = (undefined2)(param_2 >> 0x10);
  FUN_0c4535a4(&uStack_18,param_2 & 0xffff,uStack_1e,param_3 & 0xffff,param_3 >> 0x10,0,0);
  return 0;
}


