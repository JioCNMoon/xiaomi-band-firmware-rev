// FUN_0cac49a8 @ 0xcac49a8  (thumb)

ushort FUN_0cac49a8(uint param_1)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar3 = (param_1 << 1) >> 0x18;
  uVar1 = (ushort)(param_1 >> 0x10) & 0x8000;
  uVar4 = param_1 & 0x7fffff;
  iVar5 = uVar3 - 0x7f;
  if (uVar3 == 0xff) {
    uVar2 = (ushort)((int)uVar4 >> 0xd) | uVar1 | 0x7c00;
  }
  else {
    if (iVar5 < 0x10) {
      if (iVar5 < -0xe) {
        if (iVar5 < -0x18) {
          return uVar1;
        }
        uVar2 = (ushort)(((int)(uVar4 | 0x800000) >> (-iVar5 - 0xeU & 0xff)) + 0x1000 >> 0xd);
      }
      else {
        uVar2 = (short)((int)(uVar4 + 0x1000) >> 0xd) +
                ((byte)((param_1 << 1) >> 0x18) - 0x70) * 0x400;
      }
    }
    else {
      uVar2 = 0x7c00;
    }
    uVar2 = uVar2 | uVar1;
  }
  return uVar2;
}


