// FUN_0c32ba30 @ 0xc32ba30  (thumb)

void FUN_0c32ba30(uint param_1,uint param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int unaff_r4;
  uint unaff_r5;
  uint uVar9;
  uint unaff_r6;
  uint uVar10;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  uint uVar11;
  int unaff_r11;
  uint in_r12;
  int in_lr;
  
  uVar3 = in_r12 + param_4 + unaff_r5;
  uVar9 = *(uint *)(unaff_r7 + 0x2c);
  uVar10 = (uint)((ulonglong)param_1 * (ulonglong)unaff_r6);
  uVar2 = (uint)((ulonglong)param_1 * (ulonglong)unaff_r6 >> 0x20);
  uVar4 = uVar3 + uVar9;
  uVar5 = uVar4 + unaff_r8;
  uVar6 = uVar5 + unaff_r10;
  uVar7 = uVar6 + uVar10;
  *(uint *)(unaff_r11 + 0x30) = uVar7 + param_2;
  lVar1 = (ulonglong)*(uint *)(*(int *)(unaff_r7 + 0x44) + 0x18) *
          (ulonglong)*(uint *)(unaff_r4 + 0x1c);
  uVar11 = (uint)lVar1;
  uVar8 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar9 = in_lr * 2 + (uint)CARRY4(in_r12,param_4) + (uint)CARRY4(in_r12 + param_4,unaff_r5) +
          (uint)CARRY4(uVar3,uVar9) + (uint)CARRY4(uVar4,unaff_r8) + (uint)CARRY4(uVar5,unaff_r10) +
          (uint)CARRY4(uVar6,uVar10) + (uint)CARRY4(uVar7,param_2);
  lVar1 = (ulonglong)*(uint *)(*(int *)(unaff_r7 + 0x44) + 0x1c) *
          (ulonglong)*(uint *)(unaff_r4 + 0x18);
  uVar7 = (uint)lVar1;
  uVar3 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar4 = param_3 + unaff_r9 + uVar2;
  uVar5 = uVar4 + uVar11;
  uVar6 = uVar5 + uVar7;
  *(uint *)(unaff_r11 + 0x34) = uVar6 + uVar9;
  uVar2 = in_lr * 2 + (uint)CARRY4(param_3,unaff_r9) + (uint)CARRY4(param_3 + unaff_r9,uVar2) +
          (uint)CARRY4(uVar4,uVar11) + (uint)CARRY4(uVar5,uVar7) + (uint)CARRY4(uVar6,uVar9);
  lVar1 = (ulonglong)*(uint *)(*(int *)(unaff_r7 + 0x44) + 0x1c) *
          (ulonglong)*(uint *)(unaff_r4 + 0x1c);
  uVar6 = (uint)lVar1;
  uVar4 = uVar8 + uVar3;
  uVar5 = uVar4 + uVar6;
  *(uint *)(unaff_r11 + 0x38) = uVar5 + uVar2;
  *(uint *)(unaff_r11 + 0x3c) =
       (int)((ulonglong)lVar1 >> 0x20) +
       in_lr * 2 + (uint)CARRY4(uVar8,uVar3) + (uint)CARRY4(uVar4,uVar6) + (uint)CARRY4(uVar5,uVar2)
  ;
  FUN_0c32b018();
  return;
}


