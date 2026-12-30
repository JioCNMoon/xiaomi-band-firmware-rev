// FUN_0c2f6f42 @ 0xc2f6f42  (thumb)

uint FUN_0c2f6f42(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  longlong lVar2;
  
  if (param_3 != 0xffffffff) {
    lVar2 = FUN_0c03a90a();
    lVar2 = (lVar2 - CONCAT44(param_2,param_1)) * 100;
    uVar1 = FUN_0c486a24((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),1000,0,param_4);
    if (uVar1 < param_3) {
      param_3 = param_3 - uVar1;
    }
    else {
      param_3 = 0;
    }
  }
  return param_3;
}


