// FUN_0c786aa4 @ 0xc786aa4  (thumb)

void FUN_0c786aa4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined2 *puVar7;
  char cVar8;
  int iVar9;
  undefined4 unaff_r4;
  int iVar10;
  undefined4 unaff_r5;
  short *psVar11;
  int iVar12;
  undefined2 uStack_28;
  undefined2 uStack_26;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined4 uStack_18;
  undefined4 uVar13;
  
  if ((param_2 == 0) || (param_1 == 0)) {
    return;
  }
  _uStack_18 = CONCAT44(unaff_r4,param_4);
  psVar11 = *(short **)(param_1 + 0x114);
  if ((((psVar11 != (short *)0x0) && (*psVar11 == 0x1e08)) && (psVar11[4] == 0x1a)) &&
     (*(char *)(param_2 + 0xfe) != '\0')) {
    if (((char)psVar11[9] == '\0') ||
       (iVar10 = FUN_0c77d600(*(undefined1 *)((int)psVar11 + 0x13)), iVar10 == 0)) {
      FUN_0c777910(*(undefined4 *)(param_2 + 0xf8),(char)psVar11[8]);
      if (*(char *)(param_2 + 0xfc) == '\0') {
        FUN_0c77c5c0(0x52);
        *(undefined1 *)(param_2 + 0xfc) = 1;
      }
    }
    else {
      uVar5 = FUN_0c77cbb8(0x52);
      uVar6 = FUN_0c77d600(*(undefined1 *)((int)psVar11 + 0x13));
      FUN_0c77d10c(uVar5,uVar6,0);
      FUN_0c77cc28(0x52);
      FUN_0c777910(*(undefined4 *)(param_2 + 0xf8),(char)psVar11[8]);
      if (*(char *)(param_2 + 0xfc) != '\0') {
        FUN_0c77c828(0x52);
        *(undefined1 *)(param_2 + 0xfc) = 0;
      }
    }
    if (*(int *)(param_2 + 0xf0) != 0) {
      FUN_0c280a18();
    }
    uVar1 = _uStack_18;
    uVar13 = (undefined4)((ulonglong)_uStack_18 >> 0x20);
    uVar5 = uVar13;
    iVar10 = *(int *)(param_2 + 0xec);
    _uStack_18 = uVar1;
    if ((iVar10 != 0) && (iVar4 = FUN_0c278624(iVar10), iVar4 == 0)) {
      FUN_0c9012d4();
      FUN_0c2789f0();
      _uStack_18 = 0;
      iVar10 = FUN_0c280bc0(iVar10,&UNK_0c786ba9,5000,0);
      if (iVar10 == 0) {
        return;
      }
      uVar13 = (undefined4)((ulonglong)_uStack_18 >> 0x20);
      _uStack_18 = CONCAT44(uVar13,0x2cddf39c);
      FUN_0ca4ef40(3,0,0x2cc93fa4,0x2cc93848);
    }
    if (*(char *)(param_2 + 0xfc) == '\0') {
      FUN_0c77c5c0(0x52);
      *(undefined1 *)(param_2 + 0xfc) = 1;
    }
    if (sRam2010e6b8 == 0x52) {
      iVar10 = 0;
    }
    else if (sRam2010e6ec == 0x52) {
      iVar10 = 1;
    }
    else if (sRam2010e720 == 0x52) {
      iVar10 = 2;
    }
    else if (sRam2010e754 == 0x52) {
      iVar10 = 3;
    }
    else if (sRam2010e788 == 0x52) {
      iVar10 = 4;
    }
    else {
      if (sRam2010e7bc != 0x52) {
        return;
      }
      iVar10 = 5;
    }
    iVar10 = iVar10 * 0x34;
    puVar7 = (undefined2 *)(iVar10 + 0x2010e6b8);
    *(undefined1 *)(iVar10 + 0x2010e6e8) = 1;
    _uStack_18 = CONCAT44(unaff_r5,uVar5);
    uStack_26 = 0;
    uStack_20._0_2_ = 0;
    uStack_20._2_2_ = 0;
    uStack_1c = 0;
    uStack_1a = 0;
    iVar12 = iVar10 + 0x2010e6bc;
    uStack_28 = *puVar7;
    uStack_24 = 0xe6b0;
    uStack_22 = 0x2010;
    iVar4 = func_0x0c5967e8(iVar12);
    if (iVar4 == 0) {
      puVar2 = (undefined4 *)func_0x0c597308(iVar12);
      cVar8 = *(char *)(iVar10 + 0x2010e6dd);
      *(char *)(iVar10 + 0x2010e6dd) = cVar8 + '\x01';
      if (puVar2 != (undefined4 *)0x0) {
        do {
          uStack_20 = puVar7;
          puVar3 = (undefined4 *)func_0x0c597628(iVar12,puVar2);
          puVar7 = uStack_20;
          if ((*(char *)((int)puVar2 + 0xe) == '\0') && (puVar2[1] != 0)) {
            uStack_1c = (undefined2)puVar2[2];
            uStack_1a = (undefined2)((uint)puVar2[2] >> 0x10);
            (*(code *)puVar2[1])(*puVar2,&uStack_28);
            puVar7 = uStack_20;
          }
          puVar2 = puVar3;
        } while (puVar3 != (undefined4 *)0x0);
        cVar8 = *(char *)(iVar10 + 0x2010e6dd) + -1;
      }
      *(char *)(iVar10 + 0x2010e6dd) = cVar8;
      if (cVar8 == '\0') {
        uStack_20 = puVar7;
        iVar4 = func_0x0c597308(iVar12);
        while (iVar9 = iVar4, iVar9 != 0) {
          iVar4 = func_0x0c597628(iVar12,iVar9);
          if (*(char *)(iVar9 + 0xe) != '\0') {
            func_0x0c597188(iVar12,iVar9);
            func_0x0c596b38(iVar9);
          }
        }
      }
    }
    *(undefined1 *)(iVar10 + 0x2010e6e8) = 0;
    return;
  }
  return;
}


