// FUN_0c71d994 @ 0xc71d994  (thumb)

undefined4 FUN_0c71d994(undefined4 param_1,uint param_2)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auStack_160 [48];
  int iStack_130;
  
  iVar2 = FUN_0c2807d8(uRam200fdf10,auStack_160,0x2cc7daac,0);
  if (iVar2 < 0) {
    FUN_0c27f214(auStack_160);
    uVar4 = 0xffffffff;
  }
  else {
    lVar1 = (ulonglong)*(uint *)(iStack_130 + 0x20) * (ulonglong)*(uint *)(iStack_130 + 8);
    uVar3 = *(uint *)(iStack_130 + 8) * *(int *)(iStack_130 + 0x24) +
            *(uint *)(iStack_130 + 0x20) * *(int *)(iStack_130 + 0xc) +
            (int)((ulonglong)lVar1 >> 0x20);
    FUN_0c27f214(auStack_160);
    if (uVar3 < (0xfffcdfff < param_2) ||
        (0xfffcdfff < param_2) - uVar3 < (uint)((uint)lVar1 <= param_2 + 0x32000)) {
      uVar4 = 0xffffffff;
    }
    else {
      uVar4 = 0;
    }
    FUN_0ca4ef40(6,0,0x2cc7f178,0x2cc7e328,0x2cdd7238);
  }
  return uVar4;
}


