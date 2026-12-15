// FUN_0ca21224 @ 0xca21224  (thumb)

int FUN_0ca21224(int *param_1)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1[0xb] == 0) {
LAB_0ca21288:
    iVar2 = param_1[0xd];
  }
  else {
    iVar2 = param_1[0xc];
    if (iVar2 == 0) {
      iVar2 = (**(code **)(*(int *)(*param_1 + 0x14) + 8))(*param_1,param_1[0xd],0,0,1);
      if (iVar2 < 0) {
        if ((short)iVar2 < 0) {
          return (int)(short)iVar2;
        }
        goto LAB_0ca21288;
      }
      if (iVar2 != 1) {
        return -0x16;
      }
      iVar2 = param_1[0xd];
    }
    else {
      param_1[0xd] = iVar2;
    }
    param_1[0xb] = 0;
  }
  iVar2 = FUN_0ca4ed90(iVar2,0x2ccf9c08,8);
  if (iVar2 != 0) {
    return -0x16;
  }
  uVar3 = *(uint *)(param_1[0xd] + 8);
  param_1[10] = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                uVar3 >> 0x18;
  iVar2 = func_0x0cbbb1f8(param_1[0xd] + 0x10);
  sVar1 = FUN_0ca210c4(param_1,iVar2 + 0x20U & 0xfffffff0,1,0,0x2ccef414,param_1 + 1);
  if (sVar1 < 0) {
    FUN_0ca20b0c(param_1[1]);
    return (int)sVar1;
  }
  *(undefined1 *)(param_1 + 2) = 1;
  return 0;
}


