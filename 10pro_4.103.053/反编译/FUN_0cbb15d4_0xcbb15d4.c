// FUN_0cbb15d4 @ 0xcbb15d4  (thumb)

undefined4 FUN_0cbb15d4(uint *param_1,int param_2)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  
  cVar1 = *(char *)(param_2 + 3);
  if (cVar1 == '\n') {
    uVar2 = (ushort)param_1[9];
    if (uVar2 == 8) {
      FUN_0cb5f1e4(0x2cd75944);
      return 0xffffffff;
    }
    *(ushort *)(param_1 + 9) = uVar2 + 1;
    param_1[uVar2 + 1] = *param_1;
    return 0;
  }
  if (cVar1 == '\v') {
    if ((short)param_1[9] != 0) {
      uVar2 = (short)param_1[9] - 1;
      *(ushort *)(param_1 + 9) = uVar2;
      *param_1 = param_1[uVar2 + 1];
      return 0;
    }
    FUN_0cb5f1e4(0x2cd75978);
    return 0xffffffff;
  }
  if (cVar1 != '\b') {
    return 0;
  }
  cVar1 = *(char *)(param_2 + 1);
  if (cVar1 == '\x02') {
    uVar3 = (uint)*(ushort *)(param_2 + 4);
  }
  else if (cVar1 == '\x04') {
    uVar3 = *(uint *)(param_2 + 4);
  }
  else {
    if (cVar1 != '\x01') {
      *param_1 = 0;
      goto LAB_0cbb1610;
    }
    uVar3 = (uint)*(byte *)(param_2 + 4);
  }
  *param_1 = uVar3;
  if (uVar3 != 0) {
    return 0;
  }
LAB_0cbb1610:
  FUN_0cb5f1e4(0x2cd759ac);
  return 0xffffffff;
}


