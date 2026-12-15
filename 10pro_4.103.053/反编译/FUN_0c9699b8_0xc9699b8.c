// FUN_0c9699b8 @ 0xc9699b8  (thumb)

int FUN_0c9699b8(int param_1,byte *param_2)

{
  int iVar1;
  byte bStack_11;
  
  iVar1 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0xc),0x20,&bStack_11,1);
  if (-1 < iVar1) {
    iVar1 = 0;
    *param_2 = (byte)(((uint)bStack_11 << 0x19) >> 0x1e);
  }
  return iVar1;
}


