// FUN_0c32fe6c @ 0xc32fe6c  (thumb)

uint FUN_0c32fe6c(undefined4 *param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar8 = (uint)*(ushort *)(param_1 + 1);
  uVar3 = (param_2 + uVar8 & 0xffff) - 1;
  uVar4 = uVar3 & 0xffff;
  *(short *)((int)param_1 + 6) = (short)uVar3;
  iVar5 = uVar4 - uVar8;
  uVar1 = (undefined2)(param_2 + uVar8);
  if (uVar8 <= uVar4) {
    uVar7 = 0;
    uVar3 = 1;
    do {
      uVar6 = (uVar4 << 0x10) >> 0x13;
      if (uVar6 == 0) {
        iVar2 = (int)(uint)*(byte *)*param_1 >> (7 - uVar4 & 0xff);
      }
      else {
        iVar2 = (int)(uint)((byte *)*param_1)[uVar6] >> (7 - (uVar4 & 7) & 0xff);
      }
      uVar4 = uVar4 - 1;
      uVar7 = ((iVar2 << 0x1f) >> 0x1f & uVar3) + uVar7;
      uVar3 = uVar3 * 2;
    } while (uVar4 != uVar8 - 1);
    *(undefined2 *)(param_1 + 1) = uVar1;
    return uVar7 & ~(-1 << (iVar5 + 1U & 0xff)) & 0xffff;
  }
  *(undefined2 *)(param_1 + 1) = uVar1;
  return 0;
}


