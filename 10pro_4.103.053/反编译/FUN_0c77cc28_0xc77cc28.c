// FUN_0c77cc28 @ 0xc77cc28  (thumb)

void FUN_0c77cc28(uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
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
  
  if (uRam2010e6b8 == param_1) {
    iVar6 = 0;
  }
  else if (uRam2010e6ec == param_1) {
    iVar6 = 1;
  }
  else if (uRam2010e720 == param_1) {
    iVar6 = 2;
  }
  else if (uRam2010e754 == param_1) {
    iVar6 = 3;
  }
  else if (uRam2010e788 == param_1) {
    iVar6 = 4;
  }
  else {
    if (uRam2010e7bc != param_1) {
      return;
    }
    iVar6 = 5;
  }
  iVar6 = iVar6 * 0x34;
  puVar4 = (undefined2 *)(iVar6 + 0x2010e6b8);
  *(undefined1 *)(iVar6 + 0x2010e6e8) = 1;
  uStack_26 = 0;
  uStack_20._0_2_ = 0;
  uStack_20._2_2_ = 0;
  uStack_1c = 0;
  uStack_1a = 0;
  iVar8 = iVar6 + 0x2010e6bc;
  uStack_28 = *puVar4;
  uStack_24 = 0xe6b0;
  uStack_22 = 0x2010;
  iVar1 = func_0x0c5967e8(iVar8);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)func_0x0c597308(iVar8);
    cVar5 = *(char *)(iVar6 + 0x2010e6dd);
    *(char *)(iVar6 + 0x2010e6dd) = cVar5 + '\x01';
    if (puVar2 != (undefined4 *)0x0) {
      do {
        uStack_20 = puVar4;
        puVar3 = (undefined4 *)func_0x0c597628(iVar8,puVar2);
        puVar4 = uStack_20;
        if ((*(char *)((int)puVar2 + 0xe) == '\0') && (puVar2[1] != 0)) {
          uStack_1c = (undefined2)puVar2[2];
          uStack_1a = (undefined2)((uint)puVar2[2] >> 0x10);
          (*(code *)puVar2[1])(*puVar2,&uStack_28);
          puVar4 = uStack_20;
        }
        puVar2 = puVar3;
      } while (puVar3 != (undefined4 *)0x0);
      cVar5 = *(char *)(iVar6 + 0x2010e6dd) + -1;
    }
    *(char *)(iVar6 + 0x2010e6dd) = cVar5;
    if (cVar5 == '\0') {
      uStack_20 = puVar4;
      iVar1 = func_0x0c597308(iVar8);
      while (iVar7 = iVar1, iVar7 != 0) {
        iVar1 = func_0x0c597628(iVar8,iVar7);
        if (*(char *)(iVar7 + 0xe) != '\0') {
          func_0x0c597188(iVar8,iVar7);
          func_0x0c596b38(iVar7);
        }
      }
    }
  }
  *(undefined1 *)(iVar6 + 0x2010e6e8) = 0;
  return;
}


