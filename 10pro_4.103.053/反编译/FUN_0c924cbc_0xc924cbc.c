// FUN_0c924cbc @ 0xc924cbc  (thumb)

uint FUN_0c924cbc(uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  int unaff_r4;
  undefined8 uVar5;
  uint in_stack_000000f8;
  
  if (param_2 < 0x12) {
    puVar4 = *(ushort **)((param_1 * 0x5dfbbbaa >> 0x18) * 4 + 0x2ce09840);
    if (puVar4 == (ushort *)0x0) {
      return 0;
    }
  }
  else {
    iVar2 = 0;
    uVar5 = FUN_0ca3dfe4(0x2ccdd6e4,0xd3);
    param_2 = (uint)((ulonglong)uVar5 >> 0x20);
    if (iVar2 != 0) {
      return (uint)uVar5;
    }
    puVar4 = (ushort *)(uint)*(byte *)((int)&stack0xfffffff8 * 2);
    param_1 = in_stack_000000f8;
    if (!SBORROW4(unaff_r4,0xe0)) {
      iVar3 = 0;
      iVar2 = 0;
      do {
        iVar1 = iVar3 * 2;
        iVar3 = iVar3 + 6;
        if ((int)*(short *)(iVar1 + 0x2ce0a848) == in_stack_000000f8) {
          return (int)*(short *)(iVar2 * 0xc + 0x2ce0a84a);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 0x5d);
      return 0xffffffff;
    }
  }
  if ((*puVar4 == param_1) && ((*(uint *)(puVar4 + 2) & 1) != 0)) {
    return *(uint *)(puVar4 + 4) >> (param_2 & 0xff) & 1;
  }
  return 0;
}


