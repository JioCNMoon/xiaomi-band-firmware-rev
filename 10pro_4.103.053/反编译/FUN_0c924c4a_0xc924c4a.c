// FUN_0c924c4a @ 0xc924c4a  (thumb)

uint FUN_0c924c4a(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int in_r3;
  ushort *puVar4;
  int unaff_r4;
  undefined8 uVar5;
  uint in_stack_000000f8;
  
  iVar2 = 0;
  uVar5 = FUN_0ca3dfe4(0x2ccdd6e4,0x7f);
  uVar1 = (uint)((ulonglong)uVar5 >> 0x20);
  if (iVar2 != 0) {
    SignedSaturate(in_r3,0x1b);
    SignedDoesSaturate(in_r3,0x1b);
    puVar4 = *(ushort **)(iVar2 + in_r3 * 4);
    if (((puVar4 != (ushort *)0x0) && ((uint)*puVar4 == (uint)uVar5)) &&
       ((*(uint *)(puVar4 + 2) & 1) != 0)) {
      return *(uint *)(puVar4 + 4) >> (uVar1 & 0xff) & 1;
    }
    return 0;
  }
  if (!SBORROW4(unaff_r4,0xe0)) {
    uVar1 = *(uint *)((in_stack_000000f8 * 0x5dfbbbaa >> 0x18) * 4 + 0x2ce09840);
    if (uVar1 != 0) {
      uVar1 = *(byte *)(uVar1 + 0xc) & 0xf;
    }
    return uVar1;
  }
  if ((*(ushort *)(uint)*(byte *)((int)&stack0xfffffff8 * 2) == in_stack_000000f8) &&
     (uVar3 = *(uint *)((ushort *)(uint)*(byte *)((int)&stack0xfffffff8 * 2) + 2), (uVar3 & 1) != 0)
     ) {
    return (uVar3 & 0xffffff) >> (uVar1 & 0xff) & 1;
  }
  return 0;
}


