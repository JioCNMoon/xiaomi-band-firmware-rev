// FUN_0c6fde24 @ 0xc6fde24  (thumb)

int FUN_0c6fde24(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5,
                uint *param_6,int param_7,undefined4 param_8,int param_9,int param_10,int param_11,
                int param_12,int param_13,int param_14,int param_15,int param_16,int param_17,
                int param_18,int param_19)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int unaff_r4;
  uint unaff_r5;
  uint uVar4;
  uint unaff_r6;
  uint unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  uint uVar5;
  int unaff_r10;
  int iVar6;
  uint in_r12;
  uint uVar7;
  int in_stack_0000004c;
  int in_stack_00000058;
  
  while( true ) {
    uVar4 = unaff_r5 + unaff_r10;
    iVar3 = (param_3 + 1) - param_4;
    if ((unaff_r8 <= uVar4) && ((unaff_r8 < uVar4 || (unaff_r6 <= in_r12)))) {
      if (in_r12 < unaff_r6) {
        uVar4 = uVar4 - 1;
      }
      iVar3 = iVar3 + 1;
      uVar4 = uVar4 - unaff_r8;
      in_r12 = in_r12 - unaff_r6;
    }
    if (param_10 != 0) {
      *(int *)(param_10 + unaff_r9 * 4) = iVar3;
    }
    unaff_r9 = unaff_r9 + -1;
    if (unaff_r9 < 0) break;
    uVar1 = *(uint *)(param_12 + unaff_r9 * 4);
    uVar5 = param_13 * (uVar4 >> 0x10);
    uVar7 = param_13 * (uVar4 & 0xffff);
    iVar3 = param_15 * (uVar4 >> 0x10);
    uVar2 = param_15 * (uVar4 & 0xffff) + uVar5 + (uVar7 >> 0x10);
    uVar7 = (uVar7 & 0xffff) + uVar2 * 0x10000;
    if (uVar2 <= uVar5 && uVar5 - uVar2 != 0) {
      iVar3 = iVar3 + 0x10000;
    }
    iVar6 = in_r12 - unaff_r8;
    if (uVar1 < unaff_r6) {
      iVar6 = iVar6 + -1;
    }
    param_3 = uVar4 + (uVar2 >> 0x10) + (uint)CARRY4(uVar7,in_r12) + iVar3;
    uVar2 = (param_3 & 0xffff) * param_16;
    uVar1 = uVar1 - unaff_r6;
    uVar5 = (param_3 & 0xffff) * param_19;
    iVar3 = (param_3 >> 0x10) * param_19;
    uVar4 = (param_3 >> 0x10) * param_16 + uVar5 + (uVar2 >> 0x10);
    uVar2 = (uVar2 & 0xffff) + uVar4 * 0x10000;
    iVar6 = (iVar6 - param_3 * unaff_r8) - (uVar4 >> 0x10);
    if (uVar4 <= uVar5 && uVar5 - uVar4 != 0) {
      iVar3 = iVar3 + 0x10000;
    }
    if (uVar1 < uVar2) {
      iVar6 = iVar6 + -1;
    }
    param_4 = (uint)(uVar7 + in_r12 <= (uint)(iVar6 - iVar3));
    uVar1 = uVar1 - uVar2;
    uVar4 = unaff_r6 & -param_4;
    in_r12 = uVar1 + uVar4;
    unaff_r5 = (uint)CARRY4(uVar1,uVar4);
    unaff_r10 = (iVar6 - iVar3) + (unaff_r8 & -param_4);
  }
  if (unaff_r7 != 0) {
    in_r12 = uVar4 << (0x20 - unaff_r7 & 0xff) | in_r12 >> (unaff_r7 & 0xff);
    uVar4 = uVar4 >> (unaff_r7 & 0xff);
    (*pcRam200e165c)();
  }
  *param_6 = in_r12;
  param_6[1] = uVar4;
  if (param_10 != 0) {
    uVar4 = (uint)(*(int *)(param_10 + param_17 * 4) == 0);
    if (param_11 < 0) {
      in_stack_0000004c = uVar4 - param_18;
    }
    else {
      in_stack_0000004c = param_18 - uVar4;
    }
  }
  iVar3 = FUN_0c6fcb08(param_6,param_8);
  in_stack_00000058 = iVar3;
  if (param_9 < 0) {
    in_stack_00000058 = -iVar3;
  }
  if (param_14 == 0) {
    if ((param_11 < 0) && (iVar3 != 0)) {
      if (unaff_r4 == 0) {
        if (param_7 == 0) goto LAB_0c6fdce2;
      }
      else {
        FUN_0c6fdad2(&stack0x00000048,&stack0x00000048,1);
        if (param_7 == 0) goto LAB_0c6fdcc8;
      }
      FUN_0c6fdaec(&stack0x00000054);
      goto LAB_0c6fe154;
    }
LAB_0c6fe134:
    if (unaff_r4 != 0) goto LAB_0c6fdcc8;
LAB_0c6fdcd6:
    if (param_7 == 0) goto LAB_0c6fdce2;
  }
  else {
    if (((param_14 != 1) || (param_11 < 0)) || (iVar3 == 0)) goto LAB_0c6fe134;
    if (unaff_r4 == 0) {
      if (param_7 == 0) goto LAB_0c6fdce2;
    }
    else {
      FUN_0c6fd9dc(&stack0x00000048,&stack0x00000048,1);
      if (param_7 == 0) goto LAB_0c6fdcc8;
    }
    FUN_0c6fdb12(&stack0x00000054);
LAB_0c6fe154:
    if (unaff_r4 != 0) {
LAB_0c6fdcc8:
      FUN_0c6fd9c2(&stack0x00000048);
      FUN_0c6fd828(&stack0x00000048);
      goto LAB_0c6fdcd6;
    }
  }
  FUN_0c6fd9c2(&stack0x00000054,param_7);
LAB_0c6fdce2:
  FUN_0c6fd828(&stack0x00000054);
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  return iVar3;
}


