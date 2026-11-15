// handle_bt_data @ 0xc1ce8e4  (thumb)

undefined4 * handle_bt_data(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  if ((int)(param_3 << 0x1e) < 0) {
    uVar4 = param_2[10];
    uVar5 = uVar4 & 0x80000000 | 0x6000;
    param_2[10] = uVar5;
    iVar1 = func_0x0c1d79dc(param_2);
    uVar2 = iVar1 << 2;
    if (uVar2 < 0x6000) {
      uVar5 = uVar4 & 0x80000000 | uVar2 & 0x7fffffff;
    }
    if (uVar2 < 0x6000) {
      param_2[10] = uVar5;
    }
    iVar1 = func_0x0c1d78e8(param_2[10] & 0x7fffffff);
    param_2[5] = iVar1;
    if (iVar1 == 0) {
      func_0x0c1d97ec(2,0x2c681dd6,0x3b,0x2c6820ae,0x2c681dfc,param_2[10] & 0x7fffffff,0x3000);
      param_2[10] = param_2[10] & 0x80000000 | 0xc00;
      iVar1 = func_0x0c071170();
      param_2[5] = iVar1;
      if (iVar1 == 0) goto LAB_0c1ce994;
    }
    param_2[2] = *param_2;
    param_2[3] = param_2[1];
    *(undefined2 *)((int)param_2 + 0xe) = *(undefined2 *)((int)param_2 + 2);
    uVar4 = (int)(param_2[10] & 0x7fffffff) /
            (int)(short)((*(short *)(param_2 + 3) + 1) - *(short *)(param_2 + 2));
    uVar2 = uVar4;
    if ((int)uVar4 < 0) {
      uVar2 = uVar4 + 3;
    }
    *(short *)(param_2 + 4) = (short)((int)uVar2 >> 2);
    *(short *)((int)param_2 + 0x12) = (short)(uVar4 >> 2);
  }
  else {
    puVar6 = param_2 + 2;
    *puVar6 = *param_2;
    param_2[3] = param_2[1];
    uVar2 = func_0x0c1d79dc(param_2);
    param_2[10] = param_2[10] & 0x80000000 | (uVar2 & 0x1fffffff) << 2;
    uVar3 = func_0x0c1d78e8();
    param_2[5] = uVar3;
    func_0x0c066740(uVar3,param_2[10] & 0x7fffffff);
    *(byte *)((int)param_2 + 0x2b) =
         *(byte *)((int)param_2 + 0x2b) & 0x7f | (byte)((param_3 & 1) << 7);
    if (param_2[5] != 0) {
      *(undefined4 *)(param_1 + 4) = param_2[5];
      *(undefined4 **)(param_1 + 8) = puVar6;
      *(undefined4 **)(param_1 + 0xc) = puVar6;
      *(byte *)(*piRam200bf4a4 + 0x10) =
           *(byte *)(*piRam200bf4a4 + 0x10) & 0xbf | (byte)((param_3 & 1) << 6);
      return param_2;
    }
LAB_0c1ce994:
    param_2 = (undefined4 *)0x0;
  }
  return param_2;
}


