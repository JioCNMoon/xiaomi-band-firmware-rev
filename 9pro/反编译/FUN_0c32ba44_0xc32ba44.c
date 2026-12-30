// FUN_0c32ba44 @ 0xc32ba44  (thumb)

void FUN_0c32ba44(uint param_1,uint param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint uVar7;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  uint uVar8;
  int unaff_r11;
  int in_r12;
  uint uVar9;
  int in_lr;
  
  uVar3 = param_4 + unaff_r5 + unaff_r8;
  uVar4 = uVar3 + unaff_r10;
  uVar5 = uVar4 + unaff_r6;
  *(uint *)(unaff_r11 + 0x30) = uVar5 + param_2;
  lVar1 = (ulonglong)*(uint *)(*(int *)(unaff_r7 + 0x44) + 0x18) *
          (ulonglong)*(uint *)(unaff_r4 + 0x1c);
  uVar8 = (uint)lVar1;
  uVar6 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar9 = in_r12 + (uint)CARRY4(param_4,unaff_r5) + (uint)CARRY4(param_4 + unaff_r5,unaff_r8) +
          (uint)CARRY4(uVar3,unaff_r10) + (uint)CARRY4(uVar4,unaff_r6) + (uint)CARRY4(uVar5,param_2)
  ;
  lVar1 = (ulonglong)*(uint *)(*(int *)(unaff_r7 + 0x44) + 0x1c) *
          (ulonglong)*(uint *)(unaff_r4 + 0x18);
  uVar7 = (uint)lVar1;
  uVar4 = (uint)((ulonglong)lVar1 >> 0x20);
  uVar3 = param_3 + unaff_r9 + param_1;
  uVar5 = uVar3 + uVar8;
  uVar2 = uVar5 + uVar7;
  *(uint *)(unaff_r11 + 0x34) = uVar2 + uVar9;
  uVar3 = in_lr * 2 + (uint)CARRY4(param_3,unaff_r9) + (uint)CARRY4(param_3 + unaff_r9,param_1) +
          (uint)CARRY4(uVar3,uVar8) + (uint)CARRY4(uVar5,uVar7) + (uint)CARRY4(uVar2,uVar9);
  lVar1 = (ulonglong)*(uint *)(*(int *)(unaff_r7 + 0x44) + 0x1c) *
          (ulonglong)*(uint *)(unaff_r4 + 0x1c);
  uVar7 = (uint)lVar1;
  uVar5 = uVar6 + uVar4;
  uVar2 = uVar5 + uVar7;
  *(uint *)(unaff_r11 + 0x38) = uVar2 + uVar3;
  *(uint *)(unaff_r11 + 0x3c) =
       (int)((ulonglong)lVar1 >> 0x20) +
       in_lr * 2 + (uint)CARRY4(uVar6,uVar4) + (uint)CARRY4(uVar5,uVar7) + (uint)CARRY4(uVar2,uVar3)
  ;
  FUN_0c32b018();
  return;
}


