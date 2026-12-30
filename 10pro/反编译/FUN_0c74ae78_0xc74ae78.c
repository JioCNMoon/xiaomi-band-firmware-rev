// FUN_0c74ae78 @ 0xc74ae78  (thumb)

uint FUN_0c74ae78(byte *param_1,undefined1 *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  bVar1 = *param_1;
  FUN_0c72a26c(0x18,0x2cd9fe3c);
  switch(bVar1 & 7) {
  case 1:
  case 2:
  case 3:
  case 4:
    iVar2 = 1;
    uVar3 = 1 << (bVar1 & 7);
    break;
  case 5:
    iVar2 = 2;
    uVar3 = (uint)param_1[1];
    break;
  case 6:
    iVar2 = 3;
    uVar3 = (*(ushort *)(param_1 + 1) & 0xff) << 8 | (uint)(*(ushort *)(param_1 + 1) >> 8);
    break;
  case 7:
    iVar2 = 5;
    uVar3 = *(uint *)(param_1 + 1);
    uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
            uVar3 >> 0x18;
    break;
  default:
    iVar2 = 1;
    uVar3 = (uint)*param_1;
    if (uVar3 != 0) {
      uVar3 = 1;
    }
  }
  if (param_3 != 0) {
    uVar3 = uVar3 + iVar2;
  }
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = (char)iVar2;
  }
  FUN_0c72a308(0x18,0x2cd9fe3c);
  return uVar3;
}


