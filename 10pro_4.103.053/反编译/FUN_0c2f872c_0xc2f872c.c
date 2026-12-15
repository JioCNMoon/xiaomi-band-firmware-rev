// FUN_0c2f872c @ 0xc2f872c  (thumb)

uint FUN_0c2f872c(int param_1,int param_2,int param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  
  uVar2 = (longlong)(int)*(short *)(param_1 + 0x128) * (longlong)param_3;
  lVar1 = (longlong)param_2 * (longlong)(int)*(short *)(param_1 + 0x126) +
          ((longlong)(int)(uVar2 >> 0x20) << 0x20 | uVar2 & 0xffffffff);
  uVar3 = (uint)(lVar1 >> 0x3f);
  lVar1 = lVar1 + CONCAT44(uVar3 + (0xffffdfff < uVar3),uVar3 + 0x2000);
  return (uint)lVar1 >> 0xe | (int)((ulonglong)lVar1 >> 0x20) * 0x40000;
}


