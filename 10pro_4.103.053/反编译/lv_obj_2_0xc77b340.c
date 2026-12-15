// lv_obj_2 @ 0xc77b340  (thumb)

void lv_obj_2(void)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined2 *puVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined2 uStack_28;
  ushort uStack_26;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  
  FUN_0ca61a5c(5,&uStack_28);
  uVar1 = CONCAT22(uStack_26,uStack_28);
  iVar11 = CONCAT22(uStack_22,uStack_24);
  uVar10 = CONCAT22(uStack_20._2_2_,(undefined2)uStack_20) / 1000000;
  uVar7 = uVar1 * 1000 + uVar10;
  uVar10 = ((iVar11 + ((((iVar11 << 5 | (uint)(uStack_26 >> 0xb)) - iVar11) -
                       (uint)(uVar1 * 0x20 < uVar1)) * 4 | uVar1 * 0x1f >> 0x1e) +
                      (uint)CARRY4(uVar1 * 0x7c,uVar1)) * 8 | uVar1 * 0x7d >> 0x1d) +
           ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar1 * 1000,uVar10);
  if (uVar10 < uRam2010e6a4 || uRam2010e6a4 - uVar10 < (uint)(uVar7 <= uRam2010e6a0)) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_0ca9dd58(uVar7 - uRam2010e6a0,(uVar10 - uRam2010e6a4) - (uint)(uVar7 < uRam2010e6a0)
                         ,1000,0);
  }
  if (sRam2010e6b8 == 0x94) {
    iVar11 = 0;
  }
  else if (sRam2010e6ec == 0x94) {
    iVar11 = 1;
  }
  else if (sRam2010e720 == 0x94) {
    iVar11 = 2;
  }
  else if (sRam2010e754 == 0x94) {
    iVar11 = 3;
  }
  else if (sRam2010e788 == 0x94) {
    iVar11 = 4;
  }
  else {
    if (sRam2010e7bc != 0x94) {
      return;
    }
    iVar11 = 5;
  }
  iVar11 = *(int *)(iVar11 * 0x34 + 0x2010e6c8);
  if (iVar11 == 0) {
    return;
  }
  *(undefined4 *)(iVar11 + 0x48) = uVar6;
  *(undefined4 *)(iVar11 + 0xc) = uVar6;
  uVar2 = FUN_0c76ba24(5);
  switch(uVar2) {
  case 0x80:
    uRam2010e820 = uVar6;
    break;
  case 0x81:
    uRam2010e824 = uVar6;
    break;
  case 0x82:
    uRam2010e828 = uVar6;
    break;
  case 0x83:
    uRam2010e82c = uVar6;
    break;
  case 0x84:
    uRam2010e830 = uVar6;
  }
  if (sRam2010e6b8 == 0x94) {
    iVar11 = 0;
  }
  else if (sRam2010e6ec == 0x94) {
    iVar11 = 1;
  }
  else if (sRam2010e720 == 0x94) {
    iVar11 = 2;
  }
  else if (sRam2010e754 == 0x94) {
    iVar11 = 3;
  }
  else if (sRam2010e788 == 0x94) {
    iVar11 = 4;
  }
  else {
    if (sRam2010e7bc != 0x94) {
      return;
    }
    iVar11 = 5;
  }
  iVar11 = iVar11 * 0x34;
  puVar8 = (undefined2 *)(iVar11 + 0x2010e6b8);
  *(undefined1 *)(iVar11 + 0x2010e6e8) = 1;
  uStack_26 = 0;
  uStack_20._0_2_ = 0;
  uStack_20._2_2_ = 0;
  uStack_1c = 0;
  uStack_1a = 0;
  iVar13 = iVar11 + 0x2010e6bc;
  uStack_28 = *puVar8;
  uStack_24 = 0xe6b0;
  uStack_22 = 0x2010;
  iVar3 = func_0x0c5967e8(iVar13);
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)func_0x0c597308(iVar13);
    cVar9 = *(char *)(iVar11 + 0x2010e6dd);
    *(char *)(iVar11 + 0x2010e6dd) = cVar9 + '\x01';
    if (puVar4 != (undefined4 *)0x0) {
      do {
        uStack_20 = puVar8;
        puVar5 = (undefined4 *)func_0x0c597628(iVar13,puVar4);
        puVar8 = uStack_20;
        if ((*(char *)((int)puVar4 + 0xe) == '\0') && (puVar4[1] != 0)) {
          uStack_1c = (undefined2)puVar4[2];
          uStack_1a = (undefined2)((uint)puVar4[2] >> 0x10);
          (*(code *)puVar4[1])(*puVar4,&uStack_28);
          puVar8 = uStack_20;
        }
        puVar4 = puVar5;
      } while (puVar5 != (undefined4 *)0x0);
      cVar9 = *(char *)(iVar11 + 0x2010e6dd) + -1;
    }
    *(char *)(iVar11 + 0x2010e6dd) = cVar9;
    if (cVar9 == '\0') {
      uStack_20 = puVar8;
      iVar3 = func_0x0c597308(iVar13);
      while (iVar12 = iVar3, iVar12 != 0) {
        iVar3 = func_0x0c597628(iVar13,iVar12);
        if (*(char *)(iVar12 + 0xe) != '\0') {
          func_0x0c597188(iVar13,iVar12);
          func_0x0c596b38(iVar12);
        }
      }
    }
  }
  *(undefined1 *)(iVar11 + 0x2010e6e8) = 0;
  return;
}


