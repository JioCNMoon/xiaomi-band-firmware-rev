// FUN_0c0c717a @ 0xc0c717a  (thumb)

uint FUN_0c0c717a(int param_1,uint param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x10);
  uVar2 = *(uint *)(iVar3 + 0xc);
  uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
  if (uVar2 <= param_2) {
    param_2 = param_2 - uVar2;
    uVar2 = *(uint *)(iVar3 + 0x10);
    if (param_2 < (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                  uVar2 >> 0x18)) {
      uVar1 = *(ushort *)(iVar3 + 0x14 + param_2 * 2);
      return (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
    }
  }
  return 0;
}


