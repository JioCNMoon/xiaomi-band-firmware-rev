// FUN_0ca3d8d0 @ 0xca3d8d0  (thumb)

undefined4 * FUN_0ca3d8d0(undefined4 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  FUN_0ca2cf70();
  if ((param_1[0x3b] & 0xfffff) == 0) {
    uVar3 = 0x2cc774f8;
LAB_0ca3d996:
    *(undefined1 *)((int)param_1 + 0x12) = 3;
    func_0x0cbbb0c0((int)param_1 + 0x13,uVar3);
    param_1[0x3b] = param_1[0x3b] & 0xfff00000 | ((int)(param_1[0x3b] << 0xc) >> 0xc) + 1U & 0xfffff
    ;
    FUN_0ca2cfb4();
    return param_1;
  }
  if ((param_1[0x3b] & 0xfffff) == 1) {
    uVar3 = 0x2cbc9d20;
    goto LAB_0ca3d996;
  }
  if ((int)((uint)*(byte *)((int)param_1 + 0xee) << 0x1b) < 0) {
    FUN_0ca2cffc(0);
    if (param_1[0x38] != 0) {
      iVar2 = FUN_0ca31cf0();
      uVar4 = param_1[0x3b];
      uVar3 = *(undefined4 *)(iVar2 + 0x30);
      param_1[2] = (int)(uVar4 << 0xc) >> 0xc;
      param_1[0x1d] = 0;
      iVar5 = (int)param_1 + 0x13;
      *param_1 = uVar3;
      param_1[3] = (int)(uVar4 << 0xc) >> 0x1f;
      param_1[0x3b] = uVar4 & 0xfff00000 | uVar4 + 1 & 0xfffff;
      FUN_0ca31d14(param_1[0x38],iVar5,0x60);
      iVar2 = FUN_0ca4ed4c(iVar5,0x61);
      if (iVar2 == 0) {
        func_0x0cbbb0c0(iVar5,0x2ccfc55c);
      }
      uVar1 = FUN_0ca35160(param_1[0x38]);
      iVar2 = param_1[0x37];
      *(undefined1 *)((int)param_1 + 0x12) = uVar1;
      *(undefined2 *)(param_1 + 4) = 0x78;
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0x78) == 3)) {
        if (param_1[0x38] != 0) {
          if ((iVar2 + 0x80 != *(int *)(iVar2 + 0x80)) &&
             (iVar5 = *(int *)(param_1[0x38] + 0x20), iVar2 + 0x80 != iVar5)) {
            param_1[0x38] = iVar5 + -0x20;
            goto LAB_0ca3d98a;
          }
        }
        param_1[0x38] = 0;
      }
      goto LAB_0ca3d98a;
    }
  }
  else {
    FUN_0ca2cffc(0xfffffff7);
  }
  param_1 = (undefined4 *)0x0;
LAB_0ca3d98a:
  FUN_0ca2cfb4();
  return param_1;
}


