// FUN_0c35b69c @ 0xc35b69c  (thumb)

int * FUN_0c35b69c(int *param_1,int param_2,byte *param_3)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  undefined4 auStack_28 [4];
  
  if (param_2 == 1) {
    if ((int)((uint)*param_3 << 0x1f) < 0) {
      param_3 = *(byte **)(param_3 + 8);
    }
    else {
      param_3 = param_3 + 1;
    }
    iVar1 = func_0x0c434c78(param_3,0x2c70b8f3);
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = func_0x0c434c78(param_3,0x2c65bfc6);
      if (iVar1 == 0) {
        iVar1 = 2;
      }
      else {
        iVar1 = func_0x0c434c78(param_3,0x2c70b8fa);
        if (iVar1 != 0) goto LAB_0c35b6d2;
        iVar1 = 3;
      }
    }
LAB_0c35b712:
    uVar3 = 1;
    *param_1 = iVar1;
  }
  else {
    if (param_2 == 5) {
      iVar1 = 0;
      if ((int)((uint)*param_3 << 0x1f) < 0) {
        param_3 = *(byte **)(param_3 + 8);
      }
      else {
        param_3 = param_3 + 1;
      }
      auStack_28[0] = uRam2c70e4e8;
      auStack_28[1] = uRam2c70e4ec;
      auStack_28[2] = uRam2c70e4f0;
      auStack_28[3] = uRam2c70e4f4;
      puVar4 = auStack_28;
      do {
        iVar2 = func_0x0c434c78(param_3,*puVar4);
        if (iVar2 == 0) goto LAB_0c35b712;
        iVar1 = iVar1 + 1;
        puVar4 = puVar4 + 1;
      } while (iVar1 != 4);
    }
LAB_0c35b6d2:
    uVar3 = 0;
    *param_1 = 0;
  }
  *(undefined1 *)(param_1 + 1) = uVar3;
  return param_1;
}


