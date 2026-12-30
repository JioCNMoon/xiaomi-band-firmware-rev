// FUN_0c0afadc @ 0xc0afadc  (thumb)

ushort FUN_0c0afadc(int *param_1)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  
  uVar3 = *(byte *)(*param_1 + 8) - 1;
  if (uVar3 < 4) {
    uVar2 = *(ushort *)(uVar3 * 2 + 0x2c62b6d0);
  }
  else {
    uVar2 = 0x4000;
  }
  if ((byte *)param_1[0xd] != (byte *)0x0) {
    uVar3 = *(byte *)param_1[0xd] - 1;
    if (uVar3 < 4) {
      uVar1 = *(ushort *)(uVar3 * 2 + 0x2c62b6d0);
    }
    else {
      uVar1 = 0x4000;
    }
    if (uVar1 <= uVar2) {
      uVar2 = uVar1;
    }
  }
  if ((byte *)param_1[0xf] != (byte *)0x0) {
    uVar3 = *(byte *)param_1[0xf] - 1;
    if (uVar3 < 4) {
      uVar1 = *(ushort *)(uVar3 * 2 + 0x2c62b6d0);
    }
    else {
      uVar1 = 0x4000;
    }
    if (uVar1 <= uVar2) {
      uVar2 = uVar1;
    }
  }
  return uVar2;
}


