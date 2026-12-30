// FUN_0c1a38e4 @ 0xc1a38e4  (thumb)

void FUN_0c1a38e4(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (*(char *)(*param_1 + 0xb) == '\0') {
    return;
  }
  iVar2 = param_1[0x19];
  uVar3 = param_1[0x26];
  uVar5 = (uint)*(byte *)(iVar2 + 7) | (uint)*(byte *)(iVar2 + 4) << 0x18 |
          (uint)*(byte *)(iVar2 + 5) << 0x10 | (uint)*(byte *)(iVar2 + 6) << 8;
  uVar6 = (uint)CONCAT11(*(undefined1 *)(iVar2 + 2),*(undefined1 *)(iVar2 + 3));
  uVar1 = param_1[0x27];
  if (uVar6 < uVar1 || uVar1 - uVar6 < (uint)(uVar5 <= uVar3)) {
    uVar4 = uVar3 - uVar5;
    if (uVar1 - uVar6 == (uint)(uVar3 < uVar5) &&
        (uint)(0x3f < uVar4) <= (uVar1 - uVar6) - (uint)(uVar3 < uVar5)) {
      param_1[0x28] = param_1[0x28] | 1 << (uVar4 & 0xff);
      param_1[0x29] = param_1[0x29] | 1 << (uVar4 - 0x20 & 0xff) | 1U >> (0x20 - uVar4 & 0xff);
      return;
    }
  }
  else {
    uVar4 = uVar5 - uVar3;
    if (uVar6 - uVar1 == (uint)(uVar5 < uVar3) &&
        (uint)(0x3f < uVar4) <= (uVar6 - uVar1) - (uint)(uVar5 < uVar3)) {
      uVar1 = param_1[0x28];
      uVar3 = uVar1 << (uVar4 & 0xff) | 1;
      uVar1 = param_1[0x29] << (uVar4 & 0xff) | uVar1 << (uVar4 - 0x20 & 0xff) |
              uVar1 >> (0x20 - uVar4 & 0xff);
    }
    else {
      uVar3 = 1;
      uVar1 = 0;
    }
    param_1[0x28] = uVar3;
    param_1[0x29] = uVar1;
    param_1[0x26] = uVar5;
    param_1[0x27] = uVar6;
  }
  return;
}


