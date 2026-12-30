// FUN_0c454d34 @ 0xc454d34  (thumb)

void FUN_0c454d34(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int iVar5;
  int unaff_r7;
  int iVar6;
  int iVar7;
  undefined8 *unaff_r10;
  undefined4 *puVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  
  *(undefined4 *)(unaff_r4 + 0x468) = unaff_r6;
  iVar6 = 4;
  *(undefined4 *)(unaff_r4 + 0x46c) = unaff_r5;
  *(undefined8 **)(unaff_r7 + 8) = unaff_r10;
  if (param_3 != 4) {
    do {
      puVar10 = (undefined4 *)(iVar6 + 0x2cd200d8);
      *(int *)(unaff_r7 + 0xc) = unaff_r4;
      *(undefined4 **)(unaff_r7 + 0x10) = param_1;
      puVar8 = (undefined4 *)(iVar6 + 0x2cd20060);
      *(int *)(unaff_r7 + 0x14) = param_3;
      *(undefined4 **)(unaff_r7 + 0x18) = param_1 + 0xf;
      iVar7 = 4 - iVar6;
      do {
        uVar11 = *param_1;
        uVar12 = *(undefined4 *)((int)param_1 + iVar6 + iVar7);
        uVar13 = (undefined4)*unaff_r10;
        uVar14 = (undefined4)((ulonglong)*unaff_r10 >> 0x20);
        puVar1 = (undefined4 *)FUN_0c456c78(uVar13,uVar11,uVar14,uVar12);
        uVar2 = puVar1[1];
        *(undefined4 *)(unaff_r4 + 0x4e8) = *puVar1;
        *(undefined4 *)(unaff_r4 + 0x4ec) = uVar2;
        puVar1 = (undefined4 *)
                 FUN_0c456c78(uVar13,*puVar10,uVar14,*(undefined4 *)((int)puVar10 + iVar6 + iVar7));
        uVar2 = puVar1[1];
        *(undefined4 *)(unaff_r4 + 0x470) = *puVar1;
        *(undefined4 *)(unaff_r4 + 0x474) = uVar2;
        puVar1 = (undefined4 *)
                 FUN_0c456c78(uVar11,*puVar8,uVar12,*(undefined4 *)((int)puVar8 + iVar6 + iVar7));
        puVar3 = *(undefined4 **)(unaff_r7 + 0x18);
        param_1 = param_1 + 5;
        uVar2 = puVar1[1];
        puVar10 = puVar10 + 5;
        *(undefined4 *)(unaff_r4 + 0x560) = *puVar1;
        *(undefined4 *)(unaff_r4 + 0x564) = uVar2;
        puVar8 = puVar8 + 5;
        unaff_r4 = unaff_r4 + 8;
      } while (param_1 != puVar3);
      param_3 = *(int *)(unaff_r7 + 0x14) + 1;
      param_1 = (undefined4 *)(*(int *)(unaff_r7 + 0x10) + 4);
      unaff_r4 = *(int *)(unaff_r7 + 0xc) + 0x18;
      unaff_r10 = (undefined8 *)((int)unaff_r10 + 4);
      iVar6 = iVar6 + 4;
    } while (param_3 != 4);
  }
  iVar6 = *(int *)(unaff_r7 + 0x1c);
  puVar9 = *(undefined8 **)(unaff_r7 + 8);
  *(undefined4 *)(iVar6 + 0x4d8) = *(undefined4 *)(iVar6 + 0x4c0);
  iVar7 = 0;
  *(undefined4 *)(iVar6 + 0x5c4) = *(undefined4 *)(iVar6 + 0x5ac);
  *(undefined4 *)(iVar6 + 0x548) = *(undefined4 *)(iVar6 + 0x530);
  *(undefined4 *)(iVar6 + 0x5c0) = *(undefined4 *)(iVar6 + 0x5a8);
  *(undefined4 *)(iVar6 + 0x4d0) = *(undefined4 *)(iVar6 + 0x4b8);
  *(undefined4 *)(iVar6 + 0x54c) = *(undefined4 *)(iVar6 + 0x534);
  *(undefined4 *)(iVar6 + 0x4d4) = *(undefined4 *)(iVar6 + 0x4bc);
  *(undefined4 *)(iVar6 + 0x558) = *(undefined4 *)(iVar6 + 0x540);
  *(undefined4 *)(iVar6 + 0x5cc) = *(undefined4 *)(iVar6 + 0x5b4);
  *(undefined4 *)(iVar6 + 0x550) = *(undefined4 *)(iVar6 + 0x538);
  *(undefined4 *)(iVar6 + 0x4e4) = *(undefined4 *)(iVar6 + 0x4cc);
  *(undefined4 *)(iVar6 + 0x554) = *(undefined4 *)(iVar6 + 0x53c);
  *(undefined4 *)(iVar6 + 0x4e0) = *(undefined4 *)(iVar6 + 0x4c8);
  *(undefined4 *)(iVar6 + 0x4dc) = *(undefined4 *)(iVar6 + 0x4c4);
  *(undefined4 *)(iVar6 + 0x5c8) = *(undefined4 *)(iVar6 + 0x5b0);
  *(undefined4 *)(iVar6 + 0x5d0) = *(undefined4 *)(iVar6 + 0x5b8);
  puVar8 = (undefined4 *)0x2cd20028;
  *(undefined4 *)(iVar6 + 0x55c) = *(undefined4 *)(iVar6 + 0x544);
  *(undefined4 *)(iVar6 + 0x5d4) = *(undefined4 *)(iVar6 + 0x5bc);
  do {
    *(int *)(unaff_r7 + 0xc) = iVar6;
    *(undefined4 **)(unaff_r7 + 0x10) = puVar8;
    puVar1 = (undefined4 *)(param_3 + 0x2cd200d8);
    iVar5 = 4 - param_3;
    puVar10 = (undefined4 *)(param_3 + 0x2cd20060);
    *(int *)(unaff_r7 + 0x14) = iVar7;
    *(undefined4 **)(unaff_r7 + 0x18) = puVar8 + 0xf;
    do {
      uVar11 = *puVar8;
      uVar12 = *(undefined4 *)((int)puVar8 + param_3 + iVar5);
      uVar13 = (undefined4)*puVar9;
      uVar14 = (undefined4)((ulonglong)*puVar9 >> 0x20);
      puVar3 = (undefined4 *)FUN_0c456c78(uVar13,uVar11,uVar14,uVar12);
      uVar2 = puVar3[1];
      *(undefined4 *)(iVar6 + 0x650) = *puVar3;
      *(undefined4 *)(iVar6 + 0x654) = uVar2;
      puVar3 = (undefined4 *)
               FUN_0c456c78(uVar13,*puVar1,uVar14,*(undefined4 *)((int)puVar1 + param_3 + iVar5));
      uVar2 = puVar3[1];
      *(undefined4 *)(iVar6 + 0x5d8) = *puVar3;
      *(undefined4 *)(iVar6 + 0x5dc) = uVar2;
      puVar3 = (undefined4 *)
               FUN_0c456c78(uVar11,*puVar10,uVar12,*(undefined4 *)((int)puVar10 + param_3 + iVar5));
      puVar4 = *(undefined4 **)(unaff_r7 + 0x18);
      puVar8 = puVar8 + 5;
      uVar2 = puVar3[1];
      puVar1 = puVar1 + 5;
      *(undefined4 *)(iVar6 + 0x6c8) = *puVar3;
      *(undefined4 *)(iVar6 + 0x6cc) = uVar2;
      puVar10 = puVar10 + 5;
      iVar6 = iVar6 + 8;
    } while (puVar8 != puVar4);
    iVar7 = *(int *)(unaff_r7 + 0x14) + 1;
    puVar8 = (undefined4 *)(*(int *)(unaff_r7 + 0x10) + 4);
    iVar6 = *(int *)(unaff_r7 + 0xc) + 0x18;
    puVar9 = (undefined8 *)((int)puVar9 + 4);
    param_3 = param_3 + 4;
  } while (iVar7 != 4);
  iVar7 = *(int *)(unaff_r7 + 0x1c);
  *(undefined4 *)(iVar7 + 0x6b4) = *(undefined4 *)(iVar7 + 0x69c);
  *(undefined4 *)(iVar7 + 0x6c4) = *(undefined4 *)(iVar7 + 0x6ac);
  *(undefined4 *)(iVar7 + 0x638) = *(undefined4 *)(iVar7 + 0x620);
  puVar1 = (undefined4 *)0x2cd2000c;
  *(undefined4 *)(iVar7 + 0x72c) = *(undefined4 *)(iVar7 + 0x714);
  *(undefined4 *)(iVar7 + 0x648) = *(undefined4 *)(iVar7 + 0x630);
  *(undefined4 *)(iVar7 + 0x6b0) = *(undefined4 *)(iVar7 + 0x698);
  *(undefined4 *)(iVar7 + 0x728) = *(undefined4 *)(iVar7 + 0x710);
  *(undefined4 *)(iVar7 + 0x63c) = *(undefined4 *)(iVar7 + 0x624);
  *(undefined4 *)(iVar7 + 0x730) = *(undefined4 *)(iVar7 + 0x718);
  *(undefined4 *)(iVar7 + 0x64c) = *(undefined4 *)(iVar7 + 0x634);
  *(undefined4 *)(iVar7 + 0x6bc) = *(undefined4 *)(iVar7 + 0x6a4);
  *(undefined4 *)(iVar7 + 0x644) = *(undefined4 *)(iVar7 + 0x62c);
  *(undefined4 *)(iVar7 + 0x6b8) = *(undefined4 *)(iVar7 + 0x6a0);
  *(undefined4 *)(iVar7 + 0x6c0) = *(undefined4 *)(iVar7 + 0x6a8);
  *(undefined4 *)(iVar7 + 0x640) = *(undefined4 *)(iVar7 + 0x628);
  puVar9 = (undefined8 *)0x2cd20230;
  *(undefined4 *)(iVar7 + 0x734) = *(undefined4 *)(iVar7 + 0x71c);
  *(undefined4 *)(iVar7 + 0x738) = *(undefined4 *)(iVar7 + 0x720);
  *(undefined4 *)(iVar7 + 0x73c) = *(undefined4 *)(iVar7 + 0x724);
  *(undefined4 *)(unaff_r7 + 0x18) = 0x2cd20230;
  iVar6 = iVar7;
  puVar8 = (undefined4 *)0x2cd1ffd4;
  puVar10 = (undefined4 *)0x2cd1fff0;
  do {
    uVar13 = (undefined4)((ulonglong)*puVar9 >> 0x20);
    uVar11 = (undefined4)*puVar9;
    puVar3 = (undefined4 *)FUN_0c456c78(uVar11,*puVar1,uVar13,puVar1[1]);
    uVar2 = puVar3[1];
    *(undefined4 *)(iVar6 + 0x740) = *puVar3;
    *(undefined4 *)(iVar6 + 0x744) = uVar2;
    uVar12 = *puVar10;
    uVar14 = puVar10[1];
    puVar3 = (undefined4 *)FUN_0c456c78(uVar11,uVar12,uVar13,uVar14);
    uVar2 = puVar3[1];
    *(undefined4 *)(iVar6 + 0x778) = *puVar3;
    *(undefined4 *)(iVar6 + 0x77c) = uVar2;
    puVar3 = (undefined4 *)FUN_0c456c78(uVar12,*puVar8,uVar14,puVar8[1]);
    iVar5 = iVar6 + 8;
    puVar9 = (undefined8 *)((int)puVar9 + 4);
    puVar1 = puVar1 + 1;
    uVar2 = puVar3[1];
    *(undefined4 *)(iVar6 + 0x7b0) = *puVar3;
    *(undefined4 *)(iVar6 + 0x7b4) = uVar2;
    if (iVar5 == iVar7 + 0x38) {
      puVar9 = *(undefined8 **)(unaff_r7 + 0x18);
      goto LAB_0c455134;
    }
    iVar6 = iVar5;
    puVar8 = puVar8 + 1;
    puVar10 = puVar10 + 1;
  } while (iVar5 != iVar7 + 0x30);
  puVar9 = *(undefined8 **)(unaff_r7 + 0x18);
  iVar6 = *(int *)(unaff_r7 + 0x1c);
  *(undefined4 *)(iVar6 + 0x7a8) = *(undefined4 *)(iVar6 + 0x7a0);
  *(undefined4 *)(iVar6 + 0x7ac) = *(undefined4 *)(iVar6 + 0x7a4);
  *(undefined4 *)(iVar6 + 0x770) = *(undefined4 *)(iVar6 + 0x768);
  *(undefined4 *)(iVar6 + 0x774) = *(undefined4 *)(iVar6 + 0x76c);
LAB_0c455134:
  puVar1 = (undefined4 *)0x2cd2000c;
  puVar8 = (undefined4 *)0x2cd1ffd4;
  puVar10 = (undefined4 *)0x2cd1ffb8;
  iVar6 = *(int *)(unaff_r7 + 4);
  do {
    if (iVar7 + 0x30 == iVar6) {
      iVar6 = *(int *)(unaff_r7 + 0x1c);
      *(undefined4 *)(iVar6 + 0x850) = *(undefined4 *)(iVar6 + 0x848);
      *(undefined4 *)(iVar6 + 0x854) = *(undefined4 *)(iVar6 + 0x84c);
      *(undefined4 *)(iVar6 + 0x818) = *(undefined4 *)(iVar6 + 0x810);
      *(undefined4 *)(iVar6 + 0x81c) = *(undefined4 *)(iVar6 + 0x814);
      break;
    }
    uVar13 = (undefined4)((ulonglong)*puVar9 >> 0x20);
    uVar11 = (undefined4)*puVar9;
    puVar3 = (undefined4 *)FUN_0c456c78(uVar11,*puVar1,uVar13,puVar1[1]);
    uVar2 = puVar3[1];
    *(undefined4 *)(iVar6 + 0x7e8) = *puVar3;
    *(undefined4 *)(iVar6 + 0x7ec) = uVar2;
    uVar12 = *puVar10;
    uVar14 = puVar10[1];
    puVar3 = (undefined4 *)FUN_0c456c78(uVar11,uVar12,uVar13,uVar14);
    uVar2 = puVar3[1];
    *(undefined4 *)(iVar6 + 0x820) = *puVar3;
    *(undefined4 *)(iVar6 + 0x824) = uVar2;
    puVar3 = (undefined4 *)FUN_0c456c78(uVar12,*puVar8,uVar14,puVar8[1]);
    iVar5 = iVar6 + 8;
    puVar9 = (undefined8 *)((int)puVar9 + 4);
    puVar1 = puVar1 + 1;
    uVar2 = puVar3[1];
    *(undefined4 *)(iVar6 + 0x858) = *puVar3;
    *(undefined4 *)(iVar6 + 0x85c) = uVar2;
    puVar8 = puVar8 + 1;
    puVar10 = puVar10 + 1;
    iVar6 = iVar5;
  } while (iVar5 != iVar7 + 0x38);
  uVar2 = *(undefined4 *)(unaff_r7 + 0x1c);
  func_0x0c4c8240(uVar2,0);
  func_0x0c4c91b0(uVar2,0x10);
  func_0x0c4c91b0(uVar2,0x300);
  return;
}


