// FUN_0c128e64 @ 0xc128e64  (thumb)

undefined4
FUN_0c128e64(int param_1,int *param_2,undefined4 *param_3,uint param_4,undefined4 *param_5,
            int param_6)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (((param_1 == 0) || (param_2 == (int *)0x0)) || (param_3 == (undefined4 *)0x0)) {
    FUN_0c124180(0x2cb29c38,0x2c7,0);
  }
  else {
    if (param_5 == (undefined4 *)0x0) {
      if (param_4 < 0x29) {
        return 0xffffffff;
      }
    }
    else {
      *param_5 = 0;
      if (param_4 < 0x29) {
        if (param_6 << 0x1d < 0) goto LAB_0c128fe8;
        goto LAB_0c128fce;
      }
    }
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    func_0x0c4c8980(param_3,0,0x28);
    param_2[2] = (int)param_3;
    param_2[3] = (int)(param_3 + 3);
    param_2[4] = (int)(param_3 + 6);
    puVar3 = param_3 + 9;
    param_4 = param_4 - 0x27;
    iVar1 = FUN_0c130bb0(param_1,0x3a);
    if (iVar1 == 0) {
      iVar1 = FUN_0c130bb0(param_1,0x2e);
      if (((iVar1 != 0) && (3 < param_4)) && (iVar1 = FUN_0c128aa8(2,param_1,puVar3), 0 < iVar1)) {
        iVar1 = 4;
        *(undefined4 *)param_2[2] = 2;
        goto LAB_0c128ef8;
      }
    }
    else if ((0xf < param_4) && (iVar1 = FUN_0c128aa8(10,param_1,puVar3), 0 < iVar1)) {
      *(undefined4 *)param_2[2] = 10;
      iVar1 = 0x10;
LAB_0c128ef8:
      *(undefined4 **)param_2[4] = puVar3;
      *(int *)param_2[3] = iVar1;
      iVar2 = func_0x0c4c85b0(param_1);
      if (iVar2 + 1U <= param_4 - iVar1) {
        FUN_0c130ab8((int)puVar3 + iVar1,param_1);
        *param_2 = (int)puVar3 + iVar1;
        return 0;
      }
    }
    if (param_6 << 0x1d < 0) {
      if (param_5 == (undefined4 *)0x0) {
        return 0xffffffff;
      }
LAB_0c128fe8:
      *param_5 = 6;
      return 0xffffffff;
    }
    iVar1 = func_0x0c4c9518(param_1,0x2ccc07bc);
    if (iVar1 == 0) {
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      param_2[4] = 0;
      func_0x0c4c8980(param_3 + 1,0,0x24);
      param_2[3] = (int)(param_3 + 3);
      param_2[4] = (int)(param_3 + 6);
      param_2[2] = (int)param_3;
      *param_3 = 2;
      param_3[3] = 4;
      param_3[6] = 0x2ccc07b8;
      iVar1 = func_0x0c4c85b0(param_1);
      if (iVar1 + 1U <= param_4) {
        FUN_0c130ab8(puVar3,param_1,param_4);
        *param_2 = (int)puVar3;
        return 0;
      }
    }
  }
  if (param_5 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
LAB_0c128fce:
  *param_5 = 1;
  return 0xffffffff;
}


