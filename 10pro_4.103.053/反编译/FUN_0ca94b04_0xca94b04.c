// FUN_0ca94b04 @ 0xca94b04  (thumb)

uint FUN_0ca94b04(int *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(byte *)(*param_1 + 8) - 1;
  if (uVar1 < 4) {
    uVar1 = *(uint *)(uVar1 * 4 + 0x2ce389bc);
  }
  else {
    uVar1 = 0x4000;
  }
  if ((((byte *)param_1[0xd] != (byte *)0x0) && (uVar2 = *(byte *)param_1[0xd] - 1, uVar2 < 4)) &&
     (uVar2 = *(uint *)(uVar2 * 4 + 0x2ce389bc), uVar2 <= uVar1)) {
    uVar1 = uVar2;
  }
  if ((byte *)param_1[0xf] != (byte *)0x0) {
    uVar2 = *(byte *)param_1[0xf] - 1;
    if (uVar2 < 4) {
      uVar2 = *(uint *)(uVar2 * 4 + 0x2ce389bc);
    }
    else {
      uVar2 = 0x4000;
    }
    if (uVar2 <= uVar1) {
      uVar1 = uVar2;
    }
  }
  return uVar1;
}


