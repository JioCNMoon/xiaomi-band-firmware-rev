// FUN_0c35ac74 @ 0xc35ac74  (thumb)

void FUN_0c35ac74(longlong *param_1,uint *param_2,uint *param_3)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  lVar1 = (ulonglong)*param_2 * (ulonglong)param_3[1];
  uVar7 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar2 = (ulonglong)param_2[1] * (ulonglong)*param_3;
  uVar8 = (uint)lVar2;
  uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar5 = (uint)((ulonglong)*param_2 * (ulonglong)*param_3 >> 0x20);
  uVar3 = param_2[2];
  uVar4 = param_3[2];
  uVar6 = uVar5 + uVar8;
  *param_1 = (ulonglong)param_2[1] * (ulonglong)param_3[1] +
             (ulonglong)CONCAT14(CARRY4(uVar9,uVar7),uVar9 + uVar7) +
             (ulonglong)
             ((uint)CARRY4(uVar5,uVar8) + (uint)(0x7fffffff < uVar6) +
             (uint)CARRY4(uVar6 + 0x80000000,(uint)lVar1));
  *(uint *)(param_1 + 1) = uVar4 + uVar3 + 0x40;
  return;
}


