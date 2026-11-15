//  @ 0xc063e58  (thumb)

longlong FUN_0c063e58(uint param_1,uint param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  if ((int)param_2 < 0) {
    param_2 = ~param_2;
    param_1 = ~param_1;
    lVar1 = func_0x0c486984(param_1,param_2,0xffffff9c,0xffffffff);
    lVar2 = func_0x0c486984(param_1,param_2,400,0);
    lVar2 = lVar2 + lVar1 + CONCAT44((int)param_2 >> 2,param_1 >> 2 | param_2 << 0x1e);
    lVar2 = CONCAT44(~(uint)((ulonglong)lVar2 >> 0x20),~(uint)lVar2);
  }
  else {
    lVar1 = func_0x0c486984(param_1,param_2,0xffffff9c,0xffffffff);
    lVar2 = func_0x0c486984(param_1,param_2,400,0);
    lVar2 = lVar2 + lVar1 + CONCAT44((int)param_2 >> 2,param_1 >> 2 | param_2 * 0x40000000);
  }
  return lVar2;
}


