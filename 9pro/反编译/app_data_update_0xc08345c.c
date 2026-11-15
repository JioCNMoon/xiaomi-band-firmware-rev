// app_data_update @ 0xc08345c  (thumb)

int app_data_update(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = func_0x0c2ff0fc(param_2,param_3,*(undefined2 *)(param_1 + 4),param_4,param_4);
  iVar1 = (uint)*(ushort *)(param_1 + 4) - iVar1;
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


