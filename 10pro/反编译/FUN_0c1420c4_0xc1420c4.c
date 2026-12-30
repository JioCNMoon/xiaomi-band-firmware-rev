// FUN_0c1420c4 @ 0xc1420c4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c1420c4(uint *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  
  uVar4 = *param_1 - uRam200f5870;
  iVar1 = (param_1[1] - iRam200f5874) - (uint)(*param_1 < uRam200f5870);
  iVar3 = param_1[2] - iRam200f5878;
  if (iVar3 < 0) {
    bVar5 = uVar4 == 0;
    uVar4 = uVar4 - 1;
    iVar3 = iVar3 + 1000000000;
    iVar1 = iVar1 - (uint)bVar5;
  }
  if (-1 < iVar1) {
    uVar2 = (int)((longlong)_FUN_0c142170 * (longlong)(iVar3 + 99999) >> 0x2d) -
            (iVar3 + 99999 >> 0x1f);
    *param_2 = uVar2 + uVar4 * 10000;
    param_2[1] = ((iVar1 + (((((iVar1 + (iVar1 << 2 | uVar4 >> 0x1e) + (uint)CARRY4(uVar4 * 4,uVar4)
                               ) * 8 | uVar4 * 5 >> 0x1d) - iVar1) - (uint)(uVar4 * 0x28 < uVar4)) *
                            0x10 | uVar4 * 0x27 >> 0x1c) + (uint)CARRY4(uVar4 * 0x270,uVar4)) * 0x10
                 | uVar4 * 0x271 >> 0x1c) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,uVar4 * 10000)
    ;
    return 0;
  }
  *param_2 = 0;
  param_2[1] = 0;
  return 0;
}


