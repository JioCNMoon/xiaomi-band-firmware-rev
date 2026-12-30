// FUN_0c310e10 @ 0xc310e10  (thumb)

void FUN_0c310e10(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  iVar1 = FUN_0c30e73e(0x1c);
  *(ushort *)(iVar1 + 0x14) = (ushort)((param_3 << 0x12) >> 0x12);
  if ((int)param_3 < 0) {
    uVar3 = 0xffff0000;
  }
  else {
    uVar3 = (param_3 >> 0x17) << 0x10;
  }
  bVar4 = -1 < (int)param_3;
  uVar2 = param_3 << 9;
  if (bVar4) {
    param_3 = 0xd;
  }
  *(undefined4 *)(iVar1 + 4) = param_1;
  *(undefined4 *)(iVar1 + 8) = param_2;
  if (!bVar4) {
    param_3 = (param_3 << 1) >> 0x18;
  }
  *(uint *)(iVar1 + 0x10) = uVar3 | uVar2 >> 0x17;
  *(char *)(iVar1 + 0x16) = (char)param_3;
  return;
}


