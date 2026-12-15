// FUN_0c7869d0 @ 0xc7869d0  (thumb)

void FUN_0c7869d0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 uStack_28;
  undefined2 uStack_26;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined8 uStack_18;
  
  iVar7 = *(int *)(param_1 + 0xec);
  if ((iVar7 != 0) && (iVar3 = FUN_0c278624(iVar7), iVar3 == 0)) {
    FUN_0c9012d4();
    FUN_0c2789f0();
    uStack_18 = 0;
    iVar7 = FUN_0c280bc0(iVar7,&UNK_0c786ba9,5000,0);
    if (iVar7 == 0) {
      return;
    }
    uStack_18 = CONCAT44(uStack_18._4_4_,0x2cddf39c);
    FUN_0ca4ef40(3,0,0x2cc93fa4,0x2cc93848);
  }
  if (*(char *)(param_1 + 0xfc) == '\0') {
    FUN_0c77c5c0(0x52);
    *(undefined1 *)(param_1 + 0xfc) = 1;
  }
  if (sRam2010e6b8 == 0x52) {
    iVar7 = 0;
  }
  else if (sRam2010e6ec == 0x52) {
    iVar7 = 1;
  }
  else if (sRam2010e720 == 0x52) {
    iVar7 = 2;
  }
  else if (sRam2010e754 == 0x52) {
    iVar7 = 3;
  }
  else if (sRam2010e788 == 0x52) {
    iVar7 = 4;
  }
  else {
    if (sRam2010e7bc != 0x52) {
      return;
    }
    iVar7 = 5;
  }
  iVar7 = iVar7 * 0x34;
  puVar4 = (undefined2 *)(iVar7 + 0x2010e6b8);
  *(undefined1 *)(iVar7 + 0x2010e6e8) = 1;
  uStack_26 = 0;
  uStack_20._0_2_ = 0;
  uStack_20._2_2_ = 0;
  uStack_1c = 0;
  uStack_1a = 0;
  iVar8 = iVar7 + 0x2010e6bc;
  uStack_28 = *puVar4;
  uStack_24 = 0xe6b0;
  uStack_22 = 0x2010;
  iVar3 = func_0x0c5967e8(iVar8);
  if (iVar3 == 0) {
    puVar1 = (undefined4 *)func_0x0c597308(iVar8);
    cVar5 = *(char *)(iVar7 + 0x2010e6dd);
    *(char *)(iVar7 + 0x2010e6dd) = cVar5 + '\x01';
    if (puVar1 != (undefined4 *)0x0) {
      do {
        uStack_20 = puVar4;
        puVar2 = (undefined4 *)func_0x0c597628(iVar8,puVar1);
        puVar4 = uStack_20;
        if ((*(char *)((int)puVar1 + 0xe) == '\0') && (puVar1[1] != 0)) {
          uStack_1c = (undefined2)puVar1[2];
          uStack_1a = (undefined2)((uint)puVar1[2] >> 0x10);
          (*(code *)puVar1[1])(*puVar1,&uStack_28);
          puVar4 = uStack_20;
        }
        puVar1 = puVar2;
      } while (puVar2 != (undefined4 *)0x0);
      cVar5 = *(char *)(iVar7 + 0x2010e6dd) + -1;
    }
    *(char *)(iVar7 + 0x2010e6dd) = cVar5;
    if (cVar5 == '\0') {
      uStack_20 = puVar4;
      iVar3 = func_0x0c597308(iVar8);
      while (iVar6 = iVar3, iVar6 != 0) {
        iVar3 = func_0x0c597628(iVar8,iVar6);
        if (*(char *)(iVar6 + 0xe) != '\0') {
          func_0x0c597188(iVar8,iVar6);
          func_0x0c596b38(iVar6);
        }
      }
    }
  }
  *(undefined1 *)(iVar7 + 0x2010e6e8) = 0;
  return;
}


