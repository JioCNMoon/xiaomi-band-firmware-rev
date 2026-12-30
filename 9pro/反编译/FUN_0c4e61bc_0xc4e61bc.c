// FUN_0c4e61bc @ 0xc4e61bc  (thumb)

int FUN_0c4e61bc(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iStack_14;
  int iStack_10;
  uint *puStack_c;
  
  iVar1 = gen_complete_version(param_1,param_2,param_3);
  if (-1 < iVar1) {
    iStack_10 = 0;
    iStack_14 = param_3[0x3c] << 2;
    for (; iStack_10 < iStack_14; iStack_10 = iStack_10 + 4) {
      uVar2 = param_3[iStack_10];
      param_3[iStack_10] = param_3[iStack_14];
      param_3[iStack_14] = uVar2;
      uVar2 = param_3[iStack_10 + 1];
      param_3[iStack_10 + 1] = param_3[iStack_14 + 1];
      param_3[iStack_14 + 1] = uVar2;
      uVar2 = param_3[iStack_10 + 2];
      param_3[iStack_10 + 2] = param_3[iStack_14 + 2];
      param_3[iStack_14 + 2] = uVar2;
      uVar2 = param_3[iStack_10 + 3];
      param_3[iStack_10 + 3] = param_3[iStack_14 + 3];
      param_3[iStack_14 + 3] = uVar2;
      iStack_14 = iStack_14 + -4;
    }
    puStack_c = param_3;
    for (iStack_10 = 1; iStack_10 < (int)param_3[0x3c]; iStack_10 = iStack_10 + 1) {
      puVar3 = puStack_c + 4;
      *puVar3 = *(uint *)((*(uint *)((*puVar3 >> 0x18) * 4 + 0x2c7bf750) & 0xff) * 4 + 0x2c7bfb50) ^
                *(uint *)((*(uint *)((*puVar3 >> 0x10 & 0xff) * 4 + 0x2c7bf750) & 0xff) * 4 +
                         0x2c7bff50) ^
                *(uint *)((*(uint *)((*puVar3 >> 8 & 0xff) * 4 + 0x2c7bf750) & 0xff) * 4 +
                         0x2c7c0350) ^
                *(uint *)((*(uint *)((*puVar3 & 0xff) * 4 + 0x2c7bf750) & 0xff) * 4 + 0x2c7c0750);
      puStack_c[5] = *(uint *)((*(uint *)((puStack_c[5] & 0xff) * 4 + 0x2c7bf750) & 0xff) * 4 +
                              0x2c7c0750) ^
                     *(uint *)((*(uint *)((puStack_c[5] >> 0x18) * 4 + 0x2c7bf750) & 0xff) * 4 +
                              0x2c7bfb50) ^
                     *(uint *)((*(uint *)((puStack_c[5] >> 0x10 & 0xff) * 4 + 0x2c7bf750) & 0xff) *
                               4 + 0x2c7bff50) ^
                     *(uint *)((*(uint *)((puStack_c[5] >> 8 & 0xff) * 4 + 0x2c7bf750) & 0xff) * 4 +
                              0x2c7c0350);
      puStack_c[6] = *(uint *)((*(uint *)((puStack_c[6] & 0xff) * 4 + 0x2c7bf750) & 0xff) * 4 +
                              0x2c7c0750) ^
                     *(uint *)((*(uint *)((puStack_c[6] >> 0x18) * 4 + 0x2c7bf750) & 0xff) * 4 +
                              0x2c7bfb50) ^
                     *(uint *)((*(uint *)((puStack_c[6] >> 0x10 & 0xff) * 4 + 0x2c7bf750) & 0xff) *
                               4 + 0x2c7bff50) ^
                     *(uint *)((*(uint *)((puStack_c[6] >> 8 & 0xff) * 4 + 0x2c7bf750) & 0xff) * 4 +
                              0x2c7c0350);
      puStack_c[7] = *(uint *)((*(uint *)((puStack_c[7] & 0xff) * 4 + 0x2c7bf750) & 0xff) * 4 +
                              0x2c7c0750) ^
                     *(uint *)((*(uint *)((puStack_c[7] >> 0x18) * 4 + 0x2c7bf750) & 0xff) * 4 +
                              0x2c7bfb50) ^
                     *(uint *)((*(uint *)((puStack_c[7] >> 0x10 & 0xff) * 4 + 0x2c7bf750) & 0xff) *
                               4 + 0x2c7bff50) ^
                     *(uint *)((*(uint *)((puStack_c[7] >> 8 & 0xff) * 4 + 0x2c7bf750) & 0xff) * 4 +
                              0x2c7c0350);
      puStack_c = puVar3;
    }
    iVar1 = 0;
  }
  return iVar1;
}


