// uorb_unit_test @ 0xc019b40  (thumb)

undefined4 uorb_unit_test(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = cst9217_ts_getstate(48000,0x3c0,0,param_4,param_4);
  if (param_3 < 3) {
    if ((param_1 == (int *)0x0) || (iVar1 == 0)) {
      uVar2 = 0xfffffff9;
    }
    else {
      func_0x0c034bd4(param_1,0,
                      (*(int *)(iVar1 + 4) * param_3 + param_3 * 0x400 + 0x3b +
                      *(int *)(iVar1 + 8) * param_3 * 2) * 4);
      *param_1 = iVar1;
      param_1[1] = param_3;
      param_1[2] = param_3;
      uVar2 = 0;
      param_1[7] = 1;
      param_1[8] = 0;
      iVar1 = *(int *)(iVar1 + 0xc);
      param_1[0xc] = 1;
      param_1[0xd] = 1;
      param_1[6] = 5;
      param_1[0xf] = 0x18;
      param_1[4] = 1;
      param_1[9] = iVar1;
      param_1[10] = -1;
      param_1[0x12] = param_4;
      param_1[0xb] = 0;
      param_1[3] = 0;
      miwear_algo_service(param_1,0xfbc);
      iVar1 = func_0x0c01aa90(param_2);
      param_1[7] = iVar1;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


