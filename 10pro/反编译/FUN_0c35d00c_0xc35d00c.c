// FUN_0c35d00c @ 0xc35d00c  (thumb)

int FUN_0c35d00c(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  byte bStack_19;
  
  bStack_19 = 0;
  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x5c) + 4) + 8))(param_1,0xf1,&bStack_19);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cb70840,0x2cd1121c,0x34e);
    return iVar1;
  }
  uVar2 = (param_2 & 1) << 7;
  if (-1 < (int)((uint)bStack_19 << 0x1d)) {
    uVar2 = uVar2 | 0x40;
  }
  FUN_0c130d20(3,0x2cb70860,0x2cd1121c,uVar2);
  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x5c) + 4) + 0x18))(param_1,0x6a,uVar2,0xc0);
  if (-1 < iVar1) {
    if (param_2 == 0) {
      FUN_0c130d20(3,0x2cb70894);
      return iVar1;
    }
    FUN_0c130d20(3,0x2cb7087c);
    return iVar1;
  }
  FUN_0c130d20(3,0x2cb706c0,0x2cd1121c,0x35f);
  return iVar1;
}


