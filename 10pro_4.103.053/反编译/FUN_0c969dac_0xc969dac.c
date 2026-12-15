// FUN_0c969dac @ 0xc969dac  (thumb)

int FUN_0c969dac(int param_1,uint *param_2)

{
  int iVar1;
  ushort auStack_14 [2];
  
  iVar1 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0xc),0x3d,auStack_14,2);
  if (-1 < iVar1) {
    iVar1 = 0;
    *param_2 = (uint)auStack_14[0];
  }
  return iVar1;
}


