// CaptureManager @ 0xc0a519a  (thumb)

void CaptureManager(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (*(char *)(*param_1 + 0xb) != '\0') {
    iVar3 = param_1[0x19];
    uVar2 = (uint)*(byte *)(iVar3 + 7) | (uint)*(byte *)(iVar3 + 4) << 0x18 |
            (uint)*(byte *)(iVar3 + 5) << 0x10 | (uint)*(byte *)(iVar3 + 6) << 8;
    uVar6 = (uint)CONCAT11(*(undefined1 *)(iVar3 + 2),*(undefined1 *)(iVar3 + 3));
    uVar4 = param_1[0x26];
    uVar1 = param_1[0x27];
    if (uVar6 < uVar1 || uVar1 - uVar6 < (uint)(uVar2 <= uVar4)) {
      uVar5 = uVar4 - uVar2;
      if (uVar1 - uVar6 == (uint)(uVar4 < uVar2) &&
          (uint)(0x3f < uVar5) <= (uVar1 - uVar6) - (uint)(uVar4 < uVar2)) {
        param_1[0x28] = param_1[0x28] | 1 << (uVar5 & 0xff);
        param_1[0x29] = param_1[0x29] | 1 << (uVar5 - 0x20 & 0xff) | 1U >> (0x20 - uVar5 & 0xff);
      }
    }
    else {
      uVar5 = uVar2 - uVar4;
      if (uVar6 - uVar1 == (uint)(uVar2 < uVar4) &&
          (uint)(0x3f < uVar5) <= (uVar6 - uVar1) - (uint)(uVar2 < uVar4)) {
        uVar1 = param_1[0x28];
        uVar4 = uVar1 << (uVar5 & 0xff) | 1;
        uVar1 = param_1[0x29] << (uVar5 & 0xff) | uVar1 << (uVar5 - 0x20 & 0xff) |
                uVar1 >> (0x20 - uVar5 & 0xff);
      }
      else {
        uVar4 = 1;
        uVar1 = 0;
      }
      param_1[0x28] = uVar4;
      param_1[0x29] = uVar1;
      param_1[0x26] = uVar2;
      param_1[0x27] = uVar6;
    }
  }
  return;
}


