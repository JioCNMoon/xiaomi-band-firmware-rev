// FUN_0c3e5804 @ 0xc3e5804  (thumb)

void FUN_0c3e5804(uint param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int unaff_r5;
  uint unaff_r6;
  uint uVar3;
  int unaff_r7;
  uint uVar4;
  
  uVar4 = (int)((longlong)param_3 * (longlong)unaff_r5 >> 0x26) - (unaff_r5 >> 0x1f);
  uVar1 = param_4 * 0x3f + unaff_r6;
  uVar3 = uVar1 + uVar4;
  iVar2 = *(int *)(unaff_r7 + 0x14) +
          (((param_2 << 6 | param_4 >> 0x1a) - param_2) - (uint)(param_4 * 0x40 < param_4)) +
          (uint)CARRY4(param_4 * 0x3f,unaff_r6) + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar1,uVar4);
  uVar1 = (iVar2 - iRam2010bd0c) - (uint)(uVar3 < uRam2010bd08);
  if (param_1 <= uVar1 && (uint)(uVar3 - uRam2010bd08 < 1000000) <= param_1 - uVar1) {
    cRam2010bd01 = cRam2010bd01 + '\x01';
    FUN_0c3e5450();
    uRam2010bd08 = uVar3;
    iRam2010bd0c = iVar2;
  }
  return;
}


