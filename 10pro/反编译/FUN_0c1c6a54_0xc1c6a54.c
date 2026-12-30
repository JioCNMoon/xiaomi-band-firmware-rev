// FUN_0c1c6a54 @ 0xc1c6a54  (thumb)

int FUN_0c1c6a54(undefined4 param_1)

{
  ulonglong uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong *in_stack_00000004;
  
  uVar1 = *in_stack_00000004;
  uVar6 = *in_stack_00000004;
  if (0xfffffff4 < *(uint *)((int)in_stack_00000004 + 4)) {
    **(int **)in_stack_00000004 = **(int **)in_stack_00000004 + 1;
    uVar6 = uVar1;
  }
  while( true ) {
    iVar3 = (int)(uVar6 >> 0x20);
    uVar2 = (uint)uVar6;
    if (0x11 < iVar3 + 0xbU) break;
    uVar4 = uVar2;
    if (uVar6 < 0x400000000) goto joined_r0x0c1c6af4;
    uVar6 = FUN_0c1c4fdc(param_1);
    if ((int)(uVar6 >> 0x20) == 6) {
      return 0;
    }
  }
  uVar5 = iVar3 + 0x7ff8000c;
  uVar4 = uVar5 * 2 >> 0x15;
  if (uVar4 < 0x41e) {
    uVar2 = FUN_0c67e40c(uVar2,uVar5);
    uVar4 = uVar2;
  }
  else {
    if (0x452 < uVar4) {
      return 0x20;
    }
    uVar4 = (uVar5 & 0xfffff | 0x100000) << (uVar4 - 0x413 & 0xff) | uVar2 << (uVar4 - 0x433 & 0xff)
            | uVar2 >> (0x20 - (uVar4 - 0x413) & 0xff);
    uVar2 = uVar4;
    if ((int)uVar5 < 0) {
      uVar2 = -uVar4;
    }
  }
joined_r0x0c1c6af4:
  if (uVar4 != 0) {
    return LZCOUNT(uVar2);
  }
  return 0x20;
}


