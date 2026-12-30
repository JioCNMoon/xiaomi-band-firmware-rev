// FUN_0c1c69b0 @ 0xc1c69b0  (thumb)

undefined4 FUN_0c1c69b0(undefined4 param_1,uint *param_2,int *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  
  uVar5 = CONCAT44(param_4,param_3);
  if (0xfffffff4 < param_4) {
    *param_3 = *param_3 + 1;
    uVar5 = CONCAT44(param_4,param_3);
  }
  while (iVar2 = (int)(uVar5 >> 0x20), uVar1 = (uint)uVar5, iVar2 + 0xbU < 0x12) {
    if (uVar5 < 0x400000000) goto LAB_0c1c6a10;
    uVar5 = FUN_0c1c4fdc(param_1);
    if ((int)(uVar5 >> 0x20) == 6) {
      *param_2 = 0;
      return 0xffffffff;
    }
  }
  uVar4 = iVar2 + 0x7ff8000c;
  uVar3 = uVar4 * 2 >> 0x15;
  if (uVar3 < 0x41e) {
    uVar1 = FUN_0c67e40c(uVar1,uVar4);
  }
  else if (uVar3 < 0x453) {
    uVar1 = (uVar4 & 0xfffff | 0x100000) << (uVar3 - 0x413 & 0xff) | uVar1 << (uVar3 - 0x433 & 0xff)
            | uVar1 >> (0x20 - (uVar3 - 0x413) & 0xff);
    if ((int)uVar4 < 0) {
      uVar1 = -uVar1;
    }
  }
  else {
    uVar1 = 0;
  }
LAB_0c1c6a10:
  *param_2 = uVar1;
  return 0;
}


