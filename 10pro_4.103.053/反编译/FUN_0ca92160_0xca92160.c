// FUN_0ca92160 @ 0xca92160  (thumb)

int FUN_0ca92160(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (*(char *)(*param_1 + 0xb) == '\0') {
    return 0;
  }
  iVar2 = param_1[0x19];
  uVar3 = param_1[0x26];
  uVar5 = (uint)*(byte *)(iVar2 + 7) | (uint)*(byte *)(iVar2 + 4) << 0x18 |
          (uint)*(byte *)(iVar2 + 5) << 0x10 | (uint)*(byte *)(iVar2 + 6) << 8;
  uVar1 = (uint)CONCAT11(*(undefined1 *)(iVar2 + 2),*(undefined1 *)(iVar2 + 3));
  uVar6 = param_1[0x27];
  if (uVar1 < uVar6 || uVar6 - uVar1 < (uint)(uVar5 <= uVar3)) {
    uVar4 = uVar3 - uVar5;
    if (uVar6 - uVar1 == (uint)(uVar3 < uVar5) &&
        (uint)(0x3f < uVar4) <= (uVar6 - uVar1) - (uint)(uVar3 < uVar5)) {
      iVar2 = (int)(((uint)param_1[0x28] >> (uVar4 & 0xff) | param_1[0x29] << (0x20 - uVar4 & 0xff)
                    | (uint)param_1[0x29] >> (uVar4 - 0x20 & 0xff)) << 0x1f) >> 0x1f;
    }
    else {
      iVar2 = -1;
    }
    return iVar2;
  }
  return 0;
}


