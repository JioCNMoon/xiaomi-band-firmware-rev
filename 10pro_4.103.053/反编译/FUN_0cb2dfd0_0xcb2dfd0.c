// FUN_0cb2dfd0 @ 0xcb2dfd0  (thumb)

void FUN_0cb2dfd0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,int *param_7,int *param_8,undefined4 param_9)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar4 = param_5;
  FUN_0cb2a138(0x2cd1769c,0x2cbbff2c,0x2cd17684,0x2ce9615c,0x143);
  if (param_1 == (undefined4 *)0x0) {
    FUN_0cb2a138(0x2cd17800,0x2cd16e54,0x2cd17684,0x2ce9615c,0x165);
  }
  else {
    FUN_0cb2a138(0x2cd176dc,0x2cd16e54,0x2cd17684,0x2ce9615c,0x147,*param_1,param_3,param_4,uVar4);
    param_1[2] = param_5;
    if (param_6 != 0) {
      param_1[3] = param_6;
    }
    if (((param_7 != (int *)0x0) && (param_7[1] != 0)) && (*param_7 != 0)) {
      for (uVar3 = 0; uVar3 < (uint)param_7[1]; uVar3 = uVar3 + 1) {
        iVar2 = *(int *)(*param_7 + uVar3 * 8);
        iVar1 = *(int *)(*param_7 + uVar3 * 8 + 4);
        if ((iVar2 != 0) && (iVar1 != 0)) {
          FUN_0cb2a138(0x2cd17718,0x2cd16e54,0x2cd17684,0x2ce9615c,0x151,iVar2,iVar1,param_4,uVar4);
        }
      }
    }
    if (((param_8 != (int *)0x0) && (iVar1 = param_8[1], iVar1 != 0)) &&
       (iVar2 = *param_8, iVar2 != 0)) {
      FUN_0cb2a138(0x2cd17748,0x2cd16e54,0x2cd17684,0x2ce9615c,0x156,iVar1,iVar2,param_4,uVar4);
      if ((uint)param_8[1] < (uint)param_1[6]) {
        param_1[5] = param_8[1];
        func_0x0cbbb388(param_1[4],*param_8,param_8[1]);
      }
      else {
        FUN_0cb2a138(0x2cd17770,0x2cd11cc8,0x2cd17684,0x2ce9615c,0x158,iVar1,iVar2,param_4,uVar4);
        FUN_0cb2a138(0x2cd177b0,0x2cd11cc8,0x2cd17684,0x2ce9615c,0x159,param_1[4],*param_8,
                     param_1[6],param_8[1]);
        FUN_0cb2a138(0x2cd17770,0x2cd11cc8,0x2cd17684,0x2ce9615c,0x15a);
        param_1[5] = param_8[1];
      }
    }
    *(undefined1 *)(param_1 + 1) = 1;
  }
  FUN_0cb350b4(param_9);
  FUN_0cb2a138(0x2cd1783c,0x2cd16e54,0x2cd17684,0x2ce9615c,0x168);
  return;
}


