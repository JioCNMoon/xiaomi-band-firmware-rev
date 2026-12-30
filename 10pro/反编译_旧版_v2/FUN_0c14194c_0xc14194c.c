// FUN_0c14194c @ 0xc14194c  (FUN_0c3a2658)

uint FUN_0c14194c(uint param_1,ushort *param_2,int param_3)

{
  uint uVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  
  puVar4 = (ushort *)(param_3 + -1 + (int)param_2);
  puVar2 = param_2;
  if (param_2 < puVar4) {
    do {
      puVar3 = puVar2 + 1;
      uVar1 = (*puVar2 & 0xff) << 8 | (uint)(*puVar2 >> 8);
      param_1 = param_1 + uVar1 & 0xffff;
      if (param_1 < uVar1) {
        param_1 = param_1 + 1 & 0xffff;
      }
      puVar2 = puVar3;
    } while (puVar3 < puVar4);
    param_2 = (ushort *)((int)param_2 + (param_3 - 2U & 0xfffffffe) + 2);
  }
  if (puVar4 != param_2) {
    return param_1;
  }
  uVar1 = param_1 + (uint)(byte)*puVar4 * 0x100 & 0xffff;
  if (uVar1 < (uint)(byte)*puVar4 << 8) {
    uVar1 = uVar1 + 1 & 0xffff;
  }
  return uVar1;
}


