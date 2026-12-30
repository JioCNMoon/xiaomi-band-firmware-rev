// FUN_0c3b34cc @ 0xc3b34cc  (thumb)

void FUN_0c3b34cc(uint param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  int unaff_r4;
  uint uVar2;
  uint uVar3;
  int in_r12;
  
  iVar1 = (int)((ulonglong)param_1 * (ulonglong)param_4);
  if ((int)(param_4 * param_2 + in_r12 + (int)((ulonglong)param_1 * (ulonglong)param_4 >> 0x20)) < 0
     ) {
    iVar1 = iVar1 + 3;
  }
  uVar2 = (uint)(iVar1 << 0xe) >> 0x10;
  uVar3 = (uint)((int)((ulonglong)uVar2 * 0x88888889 >> 0x20) << 0x13) >> 0x18;
  if ((*(byte *)(unaff_r4 + 0xe) == uVar3) && ((uint)*(byte *)(unaff_r4 + 0xf) == uVar2 % 0x3c)) {
    FUN_0c3b3338();
    FUN_0c130d20(6,0x2cb79ab8,0x2cb79840,uVar2);
    param_3 = (uint)*(ushort *)(unaff_r4 + 0xc);
  }
  if (((1 < param_3) && (*(byte *)(unaff_r4 + 0x16) == uVar3)) &&
     ((uint)*(byte *)(unaff_r4 + 0x17) == uVar2 % 0x3c)) {
    FUN_0c3b3338();
    FUN_0c130d20(6,0x2cb79ab8,0x2cb79840,uVar2);
  }
  return;
}


