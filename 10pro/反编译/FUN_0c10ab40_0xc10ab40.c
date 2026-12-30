// FUN_0c10ab40 @ 0xc10ab40  (thumb)

int FUN_0c10ab40(int *param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  if (param_1[0xb] == 0) {
LAB_0c10aba6:
    iVar4 = param_1[0xd];
  }
  else {
    iVar4 = param_1[0xc];
    if (iVar4 == 0) {
      iVar4 = (**(code **)(*(int *)(*param_1 + 0x10) + 8))(*param_1,param_1[0xd],0,0,1);
      if (iVar4 < 0) {
        if ((short)iVar4 < 0) {
          return (int)(short)iVar4;
        }
        goto LAB_0c10aba6;
      }
      if (iVar4 != 1) {
        return -0x16;
      }
      iVar4 = param_1[0xd];
    }
    else {
      param_1[0xd] = iVar4;
    }
    param_1[0xb] = 0;
  }
  iVar2 = FUN_0c130b48(iVar4,0x2cb26e40,8);
  if (iVar2 != 0) {
    return -0x16;
  }
  uVar3 = *(uint *)(iVar4 + 8);
  param_1[10] = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                uVar3 >> 0x18;
  iVar4 = func_0x0c4c85b0(iVar4 + 0x10);
  sVar1 = FUN_0c10a9fc(param_1,iVar4 + 0x20U & 0xfffffff0,1,0,0x2cb31d9c,param_1 + 1);
  if (sVar1 < 0) {
    FUN_0c10a4f0(param_1[1]);
    return (int)sVar1;
  }
  *(undefined1 *)(param_1 + 2) = 1;
  return 0;
}


