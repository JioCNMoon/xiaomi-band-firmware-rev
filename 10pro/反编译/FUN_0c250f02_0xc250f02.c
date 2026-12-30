// FUN_0c250f02 @ 0xc250f02  (thumb)

undefined8 FUN_0c250f02(int param_1,int param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar2 = param_1 - 1;
  uVar4 = param_2 + -1 + (uint)(param_1 != 0);
  uVar6 = uVar2 + uVar4 + (uint)CARRY4(uVar2,uVar4);
  uVar6 = uVar6 - (((uint)((ulonglong)uVar6 * 0xaaaaaaab >> 0x20) & 0xfffffffe) + uVar6 / 3);
  uVar3 = uVar2 - uVar6;
  lVar1 = (ulonglong)uVar3 * 0xaaaaaaab;
  uVar7 = (uint)lVar1;
  uVar8 = uVar7 + 1;
  uVar5 = uVar8 * 4;
  uVar4 = ((uVar4 - (uVar2 < uVar6)) * -0x55555555 + uVar3 * -0x55555556 +
          (int)((ulonglong)lVar1 >> 0x20) + (uint)(0xfffffffe < uVar7)) * 4 | uVar8 >> 0x1e;
  uVar2 = uVar5 - 1;
  uVar6 = (uVar4 - 1) + (uint)(uVar5 != 0);
  uVar7 = ((uVar2 & 0x3ffff) + (uVar2 >> 0x12 | uVar6 * 0x4000 & 0x3ffff) + (uVar6 * 0x400 >> 0xe) +
          (uVar6 >> 0x16)) % 0x13;
  uVar3 = uVar2 - uVar7;
  lVar1 = (ulonglong)uVar3 * 0x286bca1b;
  uVar3 = (uVar6 - (uVar2 < uVar7)) * 0x286bca1b + uVar3 * -0x79435e51 +
          (int)((ulonglong)lVar1 >> 0x20);
  uVar2 = (uint)lVar1 >> 2 | uVar3 * 0x40000000;
  return CONCAT44(uVar4 + (uVar3 >> 2) * 2 + (uint)CARRY4(uVar2,uVar2) +
                          (uint)CARRY4(uVar2 * 2,uVar5),uVar2 * 2 + uVar5);
}


