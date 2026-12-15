// FUN_0c924c18 @ 0xc924c18  (thumb)

uint FUN_0c924c18(uint param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  ushort *puVar3;
  int unaff_r4;
  undefined8 uVar4;
  uint in_stack_000000f8;
  
  if (param_2 < 0x17) {
    puVar3 = *(ushort **)((param_1 * 0x5dfbbbaa >> 0x18) * 4 + 0x2ce09840);
    if (puVar3 == (ushort *)0x0) {
      return 0;
    }
  }
  else {
    iVar2 = 0;
    uVar4 = FUN_0ca3dfe4(0x2ccdd6e4,0x7f);
    param_2 = (uint)((ulonglong)uVar4 >> 0x20);
    if (iVar2 != 0) {
      SignedSaturate(param_4,0x1b);
      SignedDoesSaturate(param_4,0x1b);
      puVar3 = *(ushort **)(iVar2 + param_4 * 4);
      if (((puVar3 != (ushort *)0x0) && ((uint)*puVar3 == (uint)uVar4)) &&
         ((*(uint *)(puVar3 + 2) & 1) != 0)) {
        return *(uint *)(puVar3 + 4) >> (param_2 & 0xff) & 1;
      }
      return 0;
    }
    puVar3 = (ushort *)(uint)*(byte *)((int)&stack0xfffffff8 * 2);
    param_1 = in_stack_000000f8;
    if (!SBORROW4(unaff_r4,0xe0)) {
      uVar1 = *(uint *)((in_stack_000000f8 * 0x5dfbbbaa >> 0x18) * 4 + 0x2ce09840);
      if (uVar1 != 0) {
        uVar1 = *(byte *)(uVar1 + 0xc) & 0xf;
      }
      return uVar1;
    }
  }
  if ((*puVar3 == param_1) && ((*(uint *)(puVar3 + 2) & 1) != 0)) {
    return (*(uint *)(puVar3 + 2) & 0xffffff) >> (param_2 & 0xff) & 1;
  }
  return 0;
}


