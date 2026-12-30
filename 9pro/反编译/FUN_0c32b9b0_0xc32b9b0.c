// FUN_0c32b9b0 @ 0xc32b9b0  (thumb)

void FUN_0c32b9b0(uint param_1,uint param_2,undefined4 param_3,int param_4)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int unaff_r4;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int unaff_r7;
  uint unaff_r8;
  uint uVar17;
  uint unaff_r10;
  uint uVar18;
  uint uVar19;
  int unaff_r11;
  uint in_r12;
  int in_lr;
  
  uVar12 = *(uint *)(unaff_r7 + 0x3c);
  lVar1 = (ulonglong)param_2 * (ulonglong)*(uint *)(unaff_r4 + 0x14);
  uVar17 = (uint)lVar1;
  *(int *)(unaff_r7 + 0x30) = (int)((ulonglong)lVar1 >> 0x20);
  uVar15 = *(uint *)(param_4 + 0x14);
  uVar10 = *(uint *)(unaff_r4 + 0x18);
  lVar1 = (ulonglong)*(uint *)(*(int *)(unaff_r7 + 0x44) + 0x1c) *
          (ulonglong)*(uint *)(unaff_r4 + 0x10);
  uVar8 = (uint)lVar1;
  *(int *)(unaff_r7 + 0x2c) = (int)((ulonglong)lVar1 >> 0x20);
  uVar2 = *(uint *)(unaff_r7 + 0x40);
  lVar1 = (ulonglong)uVar15 * (ulonglong)uVar10;
  uVar16 = (uint)lVar1;
  uVar11 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar10 = uVar2 + unaff_r10;
  uVar15 = uVar10 + uVar12;
  uVar13 = *(uint *)(unaff_r7 + 0x38);
  uVar3 = uVar15 + uVar13;
  uVar14 = *(uint *)(unaff_r7 + 0x34);
  uVar4 = uVar3 + uVar14;
  uVar5 = uVar4 + unaff_r8;
  uVar6 = uVar5 + uVar16;
  uVar7 = uVar6 + uVar17;
  uVar9 = uVar7 + uVar8;
  *(uint *)(unaff_r11 + 0x2c) = uVar9 + param_1;
  uVar10 = in_lr * 2 + (uint)CARRY4(uVar2,unaff_r10) + (uint)CARRY4(uVar10,uVar12) +
           (uint)CARRY4(uVar15,uVar13) + (uint)CARRY4(uVar3,uVar14) + (uint)CARRY4(uVar4,unaff_r8) +
           (uint)CARRY4(uVar5,uVar16) + (uint)CARRY4(uVar6,uVar17) + (uint)CARRY4(uVar7,uVar8) +
           (uint)CARRY4(uVar9,param_1);
  lVar1 = (ulonglong)*(uint *)(*(int *)(unaff_r7 + 0x44) + 0x14) *
          (ulonglong)*(uint *)(unaff_r4 + 0x1c);
  uVar16 = (uint)lVar1;
  uVar15 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar12 = *(uint *)(unaff_r7 + 0x30);
  lVar1 = (ulonglong)*(uint *)(*(int *)(unaff_r7 + 0x44) + 0x18) *
          (ulonglong)*(uint *)(unaff_r4 + 0x18);
  uVar18 = (uint)lVar1;
  uVar17 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar3 = in_r12 + uVar11;
  uVar4 = uVar3 + uVar12;
  uVar13 = *(uint *)(unaff_r7 + 0x2c);
  lVar1 = (ulonglong)*(uint *)(*(int *)(unaff_r7 + 0x44) + 0x1c) *
          (ulonglong)*(uint *)(unaff_r4 + 0x14);
  uVar14 = (uint)lVar1;
  uVar2 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar5 = uVar4 + uVar13;
  uVar6 = uVar5 + uVar16;
  uVar7 = uVar6 + uVar18;
  uVar8 = uVar7 + uVar14;
  *(uint *)(unaff_r11 + 0x30) = uVar8 + uVar10;
  lVar1 = (ulonglong)*(uint *)(*(int *)(unaff_r7 + 0x44) + 0x18) *
          (ulonglong)*(uint *)(unaff_r4 + 0x1c);
  uVar19 = (uint)lVar1;
  uVar9 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar8 = in_lr * 2 + (uint)CARRY4(in_r12,uVar11) + (uint)CARRY4(uVar3,uVar12) +
          (uint)CARRY4(uVar4,uVar13) + (uint)CARRY4(uVar5,uVar16) + (uint)CARRY4(uVar6,uVar18) +
          (uint)CARRY4(uVar7,uVar14) + (uint)CARRY4(uVar8,uVar10);
  uVar3 = uVar15 + uVar17;
  lVar1 = (ulonglong)*(uint *)(*(int *)(unaff_r7 + 0x44) + 0x1c) *
          (ulonglong)*(uint *)(unaff_r4 + 0x18);
  uVar7 = (uint)lVar1;
  uVar10 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar4 = uVar3 + uVar2;
  uVar5 = uVar4 + uVar19;
  uVar6 = uVar5 + uVar7;
  *(uint *)(unaff_r11 + 0x34) = uVar6 + uVar8;
  uVar2 = in_lr * 2 + (uint)CARRY4(uVar15,uVar17) + (uint)CARRY4(uVar3,uVar2) +
          (uint)CARRY4(uVar4,uVar19) + (uint)CARRY4(uVar5,uVar7) + (uint)CARRY4(uVar6,uVar8);
  lVar1 = (ulonglong)*(uint *)(*(int *)(unaff_r7 + 0x44) + 0x1c) *
          (ulonglong)*(uint *)(unaff_r4 + 0x1c);
  uVar4 = (uint)lVar1;
  uVar15 = uVar9 + uVar10;
  uVar3 = uVar15 + uVar4;
  *(uint *)(unaff_r11 + 0x38) = uVar3 + uVar2;
  *(uint *)(unaff_r11 + 0x3c) =
       (int)((ulonglong)lVar1 >> 0x20) +
       in_lr * 2 + (uint)CARRY4(uVar9,uVar10) + (uint)CARRY4(uVar15,uVar4) +
       (uint)CARRY4(uVar3,uVar2);
  FUN_0c32b018();
  return;
}


