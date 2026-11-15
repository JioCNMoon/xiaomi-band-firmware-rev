//  @ 0xc3dcb98  (thumb)

undefined4 FUN_0c3dcb98(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2[3] == 0) {
LAB_0c3dcba6:
    if (param_2[7] != 0) {
      iVar1 = func_0x0c455500();
      param_1[7] = iVar1;
      if (iVar1 == 0) goto LAB_0c3dcc26;
    }
    if (param_2[8] != 0) {
      iVar1 = func_0x0c455500();
      param_1[8] = iVar1;
      if (iVar1 == 0) goto LAB_0c3dcc26;
    }
    if (param_2[5] != 0) {
      iVar1 = func_0x0c455500();
      param_1[5] = iVar1;
      if (iVar1 == 0) goto LAB_0c3dcc26;
    }
    if (param_2[4] != 0) {
      iVar1 = func_0x0c455500();
      param_1[4] = iVar1;
      if (iVar1 == 0) goto LAB_0c3dcc26;
    }
    if (param_2[9] != 0) {
      iVar1 = func_0x0c455500();
      param_1[9] = iVar1;
      if (iVar1 == 0) goto LAB_0c3dcc26;
    }
    if (param_2[6] != 0) {
      iVar1 = func_0x0c455500();
      param_1[6] = iVar1;
      if (iVar1 == 0) goto LAB_0c3dcc26;
    }
    if (param_2[10] != 0) {
      iVar1 = func_0x0c455500();
      param_1[10] = iVar1;
      if (iVar1 == 0) goto LAB_0c3dcc26;
    }
    uVar2 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = uVar2;
    uVar2 = 1;
    param_1[2] = param_2[2];
    param_1[0xb] = param_2[0xb];
    param_1[0xe] = param_2[0xe];
    param_1[0xf] = param_2[0xf];
    param_1[0xd] = param_2[0xd];
    *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)(param_2 + 0x14);
    *(undefined1 *)((int)param_1 + 0x52) = *(undefined1 *)((int)param_2 + 0x52);
    param_1[0x15] = param_2[0x15];
    *(undefined1 *)((int)param_1 + 0x51) = *(undefined1 *)((int)param_2 + 0x51);
    param_1[0x10] = param_2[0x10];
    param_1[0x11] = param_2[0x11];
    param_1[0x12] = param_2[0x12];
    param_1[0x13] = param_2[0x13];
  }
  else {
    iVar1 = func_0x0c455500();
    param_1[3] = iVar1;
    if (iVar1 != 0) goto LAB_0c3dcba6;
LAB_0c3dcc26:
    FUN_0c3dcb1c(param_1);
    uVar2 = 0;
  }
  return uVar2;
}


