//  @ 0xc1009cc  (thumb)

void FUN_0c1009cc(undefined4 param_1,int *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  
  FUN_0c1009a8(param_1,param_3,0x2c64b4ac,param_4,param_4);
  while( true ) {
    if (*param_2 == 0) break;
    if (param_2[1] == 0) {
      func_0x0c108770(param_1);
    }
    else {
      iVar1 = 0;
      while (iVar1 < (int)param_3) {
        FUN_0c0ffe22(param_1,0xffffffff);
        iVar1 = 1;
      }
      func_0x0c10a8ce(param_1,param_2[1],param_3);
    }
    func_0x0c1097be(param_1,-2 - param_3,*param_2);
    param_2 = param_2 + 2;
  }
  FUN_0c0ffd16(param_1,~param_3);
  return;
}


