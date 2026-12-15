// FUN_0caaadbc @ 0xcaaadbc  (thumb)

int FUN_0caaadbc(int param_1)

{
  int iVar1;
  ushort uVar2;
  
  uVar2 = *(ushort *)(param_1 + 0x10) & 0xf;
  if ((((uVar2 == 1) || ((uVar2 == 5 && (-1 < (int)((uint)*(byte *)(param_1 + 0xf8) << 0x1f))))) &&
      (iVar1 = FUN_0cab2e68(), iVar1 != 0xffff)) && (iVar1 = FUN_0cab2c14(), iVar1 != 0)) {
    return iVar1 + 0xb8;
  }
  return param_1 + 0xb8;
}


