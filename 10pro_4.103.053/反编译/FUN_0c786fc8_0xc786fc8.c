// FUN_0c786fc8 @ 0xc786fc8  (thumb)

void FUN_0c786fc8(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  char cVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  undefined2 uStack_28;
  undefined2 uStack_26;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined8 uStack_18;
  
  *(undefined2 *)(param_1 + 0xfd) = 0;
  if (*(int *)(param_1 + 0xec) != 0) {
    FUN_0c280a18();
  }
  if (*(int *)(param_1 + 0xf0) != 0) {
    FUN_0c280a18();
  }
  if (*(int *)(param_1 + 0xf4) != 0) {
    FUN_0c8ee614();
    *(undefined4 *)(param_1 + 0xf4) = 0;
  }
  if (*(char *)(param_1 + 0xfc) != '\0') {
    FUN_0c77c828(0x52);
    *(undefined1 *)(param_1 + 0xfc) = 0;
  }
  FUN_0c7779c8();
  iVar4 = FUN_0c778554(param_2);
  if ((iVar4 == 0) || (lVar11 = FUN_0c76ba24(1), lVar11 == 2)) {
    return;
  }
  *(undefined4 *)(param_1 + 0xf8) = param_2;
  *(undefined2 *)(param_1 + 0xfd) = 0x101;
  if (*(int *)(param_1 + 0xec) == 0) {
    piVar8 = (int *)FUN_0ca57fd4(0x60);
    if (piVar8 == (int *)0x0) {
LAB_0c7870dc:
      piVar8 = (int *)0x0;
    }
    else {
      uVar5 = FUN_0c9012d4();
      iVar4 = FUN_0c2809d0(uVar5,piVar8);
      if (iVar4 != 0) {
        FUN_0ca57f88(piVar8);
        goto LAB_0c7870dc;
      }
      *piVar8 = param_1;
    }
    *(int **)(param_1 + 0xec) = piVar8;
  }
  if (*(int *)(param_1 + 0xf0) == 0) {
    piVar8 = (int *)FUN_0ca57fd4(0x60);
    if (piVar8 == (int *)0x0) {
LAB_0c7870e6:
      piVar8 = (int *)0x0;
    }
    else {
      uVar5 = FUN_0c9012d4();
      iVar4 = FUN_0c2809d0(uVar5,piVar8);
      if (iVar4 != 0) {
        FUN_0ca57f88(piVar8);
        goto LAB_0c7870e6;
      }
      *piVar8 = param_1;
    }
    *(int **)(param_1 + 0xf0) = piVar8;
  }
  iVar4 = FUN_0c8ee5dc(8,0x1e,0xc786aa5,param_1);
  piVar8 = *(int **)(param_1 + 0xec);
  *(int *)(param_1 + 0xf4) = iVar4;
  if ((piVar8 == (int *)0x0) || (*(int *)(param_1 + 0xf0) == 0)) {
    if (iVar4 != 0) {
      FUN_0c8ee614();
      *(undefined4 *)(param_1 + 0xf4) = 0;
    }
  }
  else if (iVar4 != 0) {
    if (piVar8 == (int *)0x0) {
      return;
    }
    iVar4 = *piVar8;
    if ((iVar4 == 0) || (*(char *)(iVar4 + 0xfe) == '\0')) {
      return;
    }
    FUN_0c9005fc(&uStack_18,1);
    if (*(int *)(iVar4 + 0xec) != 0) {
      FUN_0c280a18();
    }
    if ((char)uStack_18 == '\x02') {
      if (*(char *)(iVar4 + 0xfc) != '\0') {
        FUN_0c77c828(0x52);
        *(undefined1 *)(iVar4 + 0xfc) = 0;
      }
      FUN_0c771964(*(undefined4 *)(iVar4 + 0xf8));
      iVar10 = *(int *)(iVar4 + 0xf0);
      if ((iVar10 != 0) && (iVar3 = FUN_0c278624(iVar10), iVar3 == 0)) {
        FUN_0c9012d4();
        FUN_0c2789f0();
        uStack_20._0_2_ = 0;
        uStack_20._2_2_ = 0;
        uStack_1c = 0;
        uStack_1a = 0;
        iVar10 = FUN_0c280bc0(iVar10,0xc786a61,5000,0);
        if (iVar10 == 0) {
          return;
        }
        uStack_20._0_2_ = 0xf39c;
        uStack_20._2_2_ = 0x2cdd;
        FUN_0ca4ef40(3,0,0x2cc93fa4,0x2cc93848);
      }
    }
    else if (*(int *)(iVar4 + 0xf0) != 0) {
      FUN_0c280a18();
    }
    if (*(char *)(iVar4 + 0xfc) == '\0') {
      FUN_0c77c5c0(0x52);
      *(undefined1 *)(iVar4 + 0xfc) = 1;
    }
    FUN_0c77cc28(0x52);
    iVar10 = *(int *)(iVar4 + 0xec);
    if ((iVar10 != 0) && (iVar3 = FUN_0c278624(iVar10), iVar3 == 0)) {
      FUN_0c9012d4();
      FUN_0c2789f0();
      uStack_18 = 0;
      iVar10 = FUN_0c280bc0(iVar10,0xc786ba9,5000,0);
      if (iVar10 == 0) {
        return;
      }
      uStack_18 = CONCAT44(uStack_18._4_4_,0x2cddf39c);
      FUN_0ca4ef40(3,0,0x2cc93fa4,0x2cc93848);
    }
    if (*(char *)(iVar4 + 0xfc) == '\0') {
      FUN_0c77c5c0(0x52);
      *(undefined1 *)(iVar4 + 0xfc) = 1;
    }
    goto code_r0x0c77cc28;
  }
  if (*(char *)(param_1 + 0xfc) == '\0') {
    FUN_0c77c5c0(0x52);
    *(undefined1 *)(param_1 + 0xfc) = 1;
  }
code_r0x0c77cc28:
  if (sRam2010e6b8 == 0x52) {
    iVar4 = 0;
  }
  else if (sRam2010e6ec == 0x52) {
    iVar4 = 1;
  }
  else if (sRam2010e720 == 0x52) {
    iVar4 = 2;
  }
  else if (sRam2010e754 == 0x52) {
    iVar4 = 3;
  }
  else if (sRam2010e788 == 0x52) {
    iVar4 = 4;
  }
  else {
    if (sRam2010e7bc != 0x52) {
      return;
    }
    iVar4 = 5;
  }
  iVar4 = iVar4 * 0x34;
  puVar6 = (undefined2 *)(iVar4 + 0x2010e6b8);
  *(undefined1 *)(iVar4 + 0x2010e6e8) = 1;
  uStack_26 = 0;
  uStack_20._0_2_ = 0;
  uStack_20._2_2_ = 0;
  uStack_1c = 0;
  uStack_1a = 0;
  iVar3 = iVar4 + 0x2010e6bc;
  uStack_28 = *puVar6;
  uStack_24 = 0xe6b0;
  uStack_22 = 0x2010;
  iVar10 = func_0x0c5967e8(iVar3);
  if (iVar10 == 0) {
    puVar1 = (undefined4 *)func_0x0c597308(iVar3);
    cVar7 = *(char *)(iVar4 + 0x2010e6dd);
    *(char *)(iVar4 + 0x2010e6dd) = cVar7 + '\x01';
    if (puVar1 != (undefined4 *)0x0) {
      do {
        uStack_20 = puVar6;
        puVar2 = (undefined4 *)func_0x0c597628(iVar3,puVar1);
        puVar6 = uStack_20;
        if ((*(char *)((int)puVar1 + 0xe) == '\0') && (puVar1[1] != 0)) {
          uStack_1c = (undefined2)puVar1[2];
          uStack_1a = (undefined2)((uint)puVar1[2] >> 0x10);
          (*(code *)puVar1[1])(*puVar1,&uStack_28);
          puVar6 = uStack_20;
        }
        puVar1 = puVar2;
      } while (puVar2 != (undefined4 *)0x0);
      cVar7 = *(char *)(iVar4 + 0x2010e6dd) + -1;
    }
    *(char *)(iVar4 + 0x2010e6dd) = cVar7;
    if (cVar7 == '\0') {
      uStack_20 = puVar6;
      iVar10 = func_0x0c597308(iVar3);
      while (iVar9 = iVar10, iVar9 != 0) {
        iVar10 = func_0x0c597628(iVar3,iVar9);
        if (*(char *)(iVar9 + 0xe) != '\0') {
          func_0x0c597188(iVar3,iVar9);
          func_0x0c596b38(iVar9);
        }
      }
    }
  }
  *(undefined1 *)(iVar4 + 0x2010e6e8) = 0;
  return;
}


