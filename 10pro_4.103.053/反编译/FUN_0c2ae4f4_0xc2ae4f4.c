// FUN_0c2ae4f4 @ 0xc2ae4f4  (thumb)

undefined8 FUN_0c2ae4f4(int param_1)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  iVar2 = *(int *)(param_1 + 0x40);
  if ((int)(uint)(iVar2 == 0) <= *(int *)(param_1 + 0x44)) {
    uVar3 = iVar2 - 1;
    uVar5 = *(int *)(param_1 + 0x44) + -1 + (uint)(iVar2 != 0);
    uVar7 = uVar3 + uVar5 + (uint)CARRY4(uVar3,uVar5);
    uVar7 = uVar7 - (((uint)((ulonglong)uVar7 * 0xaaaaaaab >> 0x20) & 0xfffffffe) + uVar7 / 3);
    uVar4 = uVar3 - uVar7;
    lVar1 = (ulonglong)uVar4 * 0xaaaaaaab;
    uVar8 = (uint)lVar1;
    uVar9 = uVar8 + 1;
    uVar6 = uVar9 * 4;
    uVar5 = ((uVar5 - (uVar3 < uVar7)) * -0x55555555 + uVar4 * -0x55555556 +
            (int)((ulonglong)lVar1 >> 0x20) + (uint)(0xfffffffe < uVar8)) * 4 | uVar9 >> 0x1e;
    uVar3 = uVar6 - 1;
    uVar7 = (uVar5 - 1) + (uint)(uVar6 != 0);
    uVar8 = ((uVar3 & 0x3ffff) + (uVar3 >> 0x12 | uVar7 * 0x4000 & 0x3ffff) + (uVar7 * 0x400 >> 0xe)
            + (uVar7 >> 0x16)) % 0x13;
    uVar4 = uVar3 - uVar8;
    lVar1 = (ulonglong)uVar4 * 0x286bca1b;
    uVar4 = (uVar7 - (uVar3 < uVar8)) * 0x286bca1b + uVar4 * -0x79435e51 +
            (int)((ulonglong)lVar1 >> 0x20);
    uVar3 = (uint)lVar1 >> 2 | uVar4 * 0x40000000;
    return CONCAT44(uVar5 + (uVar4 >> 2) * 2 + (uint)CARRY4(uVar3,uVar3) +
                            (uint)CARRY4(uVar3 * 2,uVar6),uVar3 * 2 + uVar6);
  }
  return *(undefined8 *)(param_1 + 0x40);
}


