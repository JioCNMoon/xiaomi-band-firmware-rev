// FUN_0ca444b8 @ 0xca444b8  (thumb)

undefined4
FUN_0ca444b8(int param_1,int *param_2,undefined4 *param_3,uint param_4,undefined4 *param_5,
            int param_6)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (((param_1 == 0) || (param_2 == (int *)0x0)) || (param_3 == (undefined4 *)0x0)) {
    FUN_0ca3dfe4(0x2ccfcc48,0x2c9,0);
  }
  else {
    if (param_5 == (undefined4 *)0x0) {
      if (param_4 < 0x29) {
        if (param_6 << 0x1d < 0) {
          return 0xffffffff;
        }
        func_0x0cbbb310(param_1,0x2ce27a50);
        return 0xffffffff;
      }
    }
    else {
      *param_5 = 0;
      if (param_4 < 0x29) {
        if (param_6 << 0x1d < 0) goto LAB_0ca4465a;
        func_0x0cbbb310(param_1,0x2ce27a50);
        goto LAB_0ca445fa;
      }
    }
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    func_0x0cbbb510(param_3,0,0x28);
    param_2[2] = (int)param_3;
    param_2[3] = (int)(param_3 + 3);
    param_2[4] = (int)(param_3 + 6);
    puVar3 = param_3 + 9;
    param_4 = param_4 - 0x27;
    iVar1 = FUN_0ca4edf8(param_1,0x3a);
    if (iVar1 == 0) {
      iVar1 = FUN_0ca4edf8(param_1,0x2e);
      if (((iVar1 != 0) && (3 < param_4)) && (iVar1 = FUN_0ca4402c(2,param_1,puVar3), 0 < iVar1)) {
        iVar1 = 4;
        *(undefined4 *)param_2[2] = 2;
LAB_0ca4454e:
        *(undefined4 **)param_2[4] = puVar3;
        *(int *)param_2[3] = iVar1;
        iVar2 = func_0x0cbbb1f8(param_1);
        if (iVar2 + 1U <= param_4 - iVar1) {
          FUN_0ca4ecfc((int)puVar3 + iVar1,param_1);
          *param_2 = (int)puVar3 + iVar1;
          return 0;
        }
      }
    }
    else if ((0xf < param_4) && (iVar1 = FUN_0ca4402c(10,param_1,puVar3), 0 < iVar1)) {
      *(undefined4 *)param_2[2] = 10;
      iVar1 = 0x10;
      goto LAB_0ca4454e;
    }
    if (param_6 << 0x1d < 0) {
      if (param_5 == (undefined4 *)0x0) {
        return 0xffffffff;
      }
LAB_0ca4465a:
      *param_5 = 6;
      return 0xffffffff;
    }
    iVar1 = func_0x0cbbb310(param_1,0x2ce27a50);
    if (iVar1 == 0) {
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      param_2[4] = 0;
      func_0x0cbbb510(param_3 + 1,0,0x24);
      param_2[3] = (int)(param_3 + 3);
      param_2[4] = (int)(param_3 + 6);
      param_2[2] = (int)param_3;
      *param_3 = 2;
      param_3[3] = 4;
      param_3[6] = 0x2ce27a4c;
      iVar1 = func_0x0cbbb1f8(param_1);
      if (iVar1 + 1U <= param_4) {
        FUN_0ca4ecfc(puVar3,param_1,param_4);
        *param_2 = (int)puVar3;
        return 0;
      }
    }
  }
  if (param_5 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
LAB_0ca445fa:
  *param_5 = 1;
  return 0xffffffff;
}


