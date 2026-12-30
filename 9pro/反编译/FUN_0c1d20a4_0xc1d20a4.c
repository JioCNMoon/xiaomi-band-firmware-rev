// FUN_0c1d20a4 @ 0xc1d20a4  (thumb)

uint FUN_0c1d20a4(int param_1,short param_2)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  
  iVar3 = watch_sleep();
  uVar1 = *(ushort *)(param_1 + 0x84);
  sVar2 = FUN_0c1ba2b8(param_1,0);
  iVar4 = (int)(short)(param_2 - sVar2);
  if (-1 < iVar4) {
    iVar3 = (uint)uVar1 * iVar3 * 0x100;
    uVar6 = iVar3 >> 0x10;
    if ((int)uVar6 < iVar4) {
      return *(ushort *)(param_1 + 0x82) - 1;
    }
    bVar5 = *(byte *)(param_1 + 0x88) & 7;
    if (bVar5 == 1) {
      return (int)(iVar4 * (*(ushort *)(param_1 + 0x82) - 1) + (iVar3 >> 0x11)) / (int)uVar6;
    }
    if (bVar5 == 2) {
      return (iVar4 * (uint)*(ushort *)(param_1 + 0x82)) / uVar6;
    }
  }
  return 0;
}


