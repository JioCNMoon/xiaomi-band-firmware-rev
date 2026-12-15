// FUN_0c786c88 @ 0xc786c88  (thumb)

void FUN_0c786c88(int param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined2 *puVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined2 uStack_28;
  undefined2 uStack_26;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined8 uStack_18;
  
  if ((*(char *)(param_1 + 0xfd) != '\0') && (*(byte *)(param_1 + 0xfe) != param_2)) {
    piVar4 = *(int **)(param_1 + 0xec);
    *(char *)(param_1 + 0xfe) = (char)param_2;
    if (param_2 != 0) {
      if (((piVar4 == (int *)0x0) || (*(int *)(param_1 + 0xf0) == 0)) ||
         (*(int *)(param_1 + 0xf4) == 0)) {
        if (*(char *)(param_1 + 0xfc) == '\0') {
          FUN_0c77c5c0(0x52);
          *(undefined1 *)(param_1 + 0xfc) = 1;
        }
      }
      else {
        if (piVar4 == (int *)0x0) {
          return;
        }
        iVar8 = *piVar4;
        if ((iVar8 == 0) || (*(char *)(iVar8 + 0xfe) == '\0')) {
          return;
        }
        FUN_0c9005fc(&uStack_18,1);
        if (*(int *)(iVar8 + 0xec) != 0) {
          FUN_0c280a18();
        }
        if ((char)uStack_18 == '\x02') {
          if (*(char *)(iVar8 + 0xfc) != '\0') {
            FUN_0c77c828(0x52);
            *(undefined1 *)(iVar8 + 0xfc) = 0;
          }
          FUN_0c771964(*(undefined4 *)(iVar8 + 0xf8));
          iVar9 = *(int *)(iVar8 + 0xf0);
          if ((iVar9 != 0) && (iVar3 = FUN_0c278624(iVar9), iVar3 == 0)) {
            FUN_0c9012d4();
            FUN_0c2789f0();
            uStack_20._0_2_ = 0;
            uStack_20._2_2_ = 0;
            uStack_1c = 0;
            uStack_1a = 0;
            iVar9 = FUN_0c280bc0(iVar9,0xc786a61,5000,0);
            if (iVar9 == 0) {
              return;
            }
            uStack_20._0_2_ = 0xf39c;
            uStack_20._2_2_ = 0x2cdd;
            FUN_0ca4ef40(3,0,0x2cc93fa4,0x2cc93848);
          }
        }
        else if (*(int *)(iVar8 + 0xf0) != 0) {
          FUN_0c280a18();
        }
        if (*(char *)(iVar8 + 0xfc) == '\0') {
          FUN_0c77c5c0(0x52);
          *(undefined1 *)(iVar8 + 0xfc) = 1;
        }
        FUN_0c77cc28(0x52);
        iVar9 = *(int *)(iVar8 + 0xec);
        if ((iVar9 != 0) && (iVar3 = FUN_0c278624(iVar9), iVar3 == 0)) {
          FUN_0c9012d4();
          FUN_0c2789f0();
          uStack_18 = 0;
          iVar9 = FUN_0c280bc0(iVar9,0xc786ba9,5000,0);
          if (iVar9 == 0) {
            return;
          }
          uStack_18 = CONCAT44(uStack_18._4_4_,0x2cddf39c);
          FUN_0ca4ef40(3,0,0x2cc93fa4,0x2cc93848);
        }
        if (*(char *)(iVar8 + 0xfc) == '\0') {
          FUN_0c77c5c0(0x52);
          *(undefined1 *)(iVar8 + 0xfc) = 1;
        }
      }
      if (sRam2010e6b8 == 0x52) {
        iVar8 = 0;
      }
      else if (sRam2010e6ec == 0x52) {
        iVar8 = 1;
      }
      else if (sRam2010e720 == 0x52) {
        iVar8 = 2;
      }
      else if (sRam2010e754 == 0x52) {
        iVar8 = 3;
      }
      else if (sRam2010e788 == 0x52) {
        iVar8 = 4;
      }
      else {
        if (sRam2010e7bc != 0x52) {
          return;
        }
        iVar8 = 5;
      }
      iVar8 = iVar8 * 0x34;
      puVar5 = (undefined2 *)(iVar8 + 0x2010e6b8);
      *(undefined1 *)(iVar8 + 0x2010e6e8) = 1;
      uStack_26 = 0;
      uStack_20._0_2_ = 0;
      uStack_20._2_2_ = 0;
      uStack_1c = 0;
      uStack_1a = 0;
      iVar3 = iVar8 + 0x2010e6bc;
      uStack_28 = *puVar5;
      uStack_24 = 0xe6b0;
      uStack_22 = 0x2010;
      iVar9 = func_0x0c5967e8(iVar3);
      if (iVar9 == 0) {
        puVar1 = (undefined4 *)func_0x0c597308(iVar3);
        cVar6 = *(char *)(iVar8 + 0x2010e6dd);
        *(char *)(iVar8 + 0x2010e6dd) = cVar6 + '\x01';
        if (puVar1 != (undefined4 *)0x0) {
          do {
            uStack_20 = puVar5;
            puVar2 = (undefined4 *)func_0x0c597628(iVar3,puVar1);
            puVar5 = uStack_20;
            if ((*(char *)((int)puVar1 + 0xe) == '\0') && (puVar1[1] != 0)) {
              uStack_1c = (undefined2)puVar1[2];
              uStack_1a = (undefined2)((uint)puVar1[2] >> 0x10);
              (*(code *)puVar1[1])(*puVar1,&uStack_28);
              puVar5 = uStack_20;
            }
            puVar1 = puVar2;
          } while (puVar2 != (undefined4 *)0x0);
          cVar6 = *(char *)(iVar8 + 0x2010e6dd) + -1;
        }
        *(char *)(iVar8 + 0x2010e6dd) = cVar6;
        if (cVar6 == '\0') {
          uStack_20 = puVar5;
          iVar9 = func_0x0c597308(iVar3);
          while (iVar7 = iVar9, iVar7 != 0) {
            iVar9 = func_0x0c597628(iVar3,iVar7);
            if (*(char *)(iVar7 + 0xe) != '\0') {
              func_0x0c597188(iVar3,iVar7);
              func_0x0c596b38(iVar7);
            }
          }
        }
      }
      *(undefined1 *)(iVar8 + 0x2010e6e8) = 0;
      return;
    }
    if (piVar4 != (int *)0x0) {
      FUN_0c280a18();
    }
    if (*(int *)(param_1 + 0xf0) != 0) {
      FUN_0c280a18();
    }
    if (*(char *)(param_1 + 0xfc) != '\0') {
      FUN_0c77c828(0x52);
      *(undefined1 *)(param_1 + 0xfc) = 0;
    }
  }
  return;
}


