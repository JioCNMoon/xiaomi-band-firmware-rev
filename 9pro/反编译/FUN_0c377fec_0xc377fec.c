//  @ 0xc377fec  (thumb)

void FUN_0c377fec(uint *param_1,undefined4 param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  bool bVar13;
  undefined4 uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  
  puVar3 = (undefined4 *)param_1[1];
  puVar5 = (undefined4 *)param_1[2];
  bVar13 = puVar3 == puVar5;
  puVar1 = param_1;
  if (!bVar13) {
    puVar1 = (uint *)0x55;
  }
  uVar9 = param_1[4];
  if (bVar13) {
    puVar1 = (uint *)0x0;
  }
  iVar10 = (int)puVar5 - (int)puVar3 >> 2;
  if (!bVar13) {
    puVar1 = (uint *)(iVar10 * (int)puVar1);
  }
  if (!bVar13) {
    puVar1 = (uint *)((int)puVar1 + -1);
  }
  if ((uint *)(uVar9 + param_1[5]) != puVar1) goto LAB_0c3780e4;
  puVar2 = (undefined4 *)param_1[3];
  if (uVar9 < 0x55) {
    if ((int)puVar2 - *param_1 <= (uint)((int)puVar5 - (int)puVar3)) {
      iVar12 = ((int)((int)puVar2 - *param_1) >> 2) << 1;
      if (iVar12 == 0) {
        iVar12 = 1;
      }
      func_0x0c187df8(&uStack_3c,iVar12,iVar10,param_1 + 3);
      uStack_40 = func_0x0c4916d8(0xff0);
      FUN_0c36d6dc(&uStack_3c,&uStack_40);
      uVar9 = param_1[2];
      while (uVar9 != param_1[1]) {
        uVar9 = uVar9 - 4;
        FUN_0c36d784(&uStack_3c,uVar9);
      }
      uVar6 = *param_1;
      *param_1 = uStack_3c;
      param_1[1] = uStack_38;
      uVar7 = param_1[2];
      param_1[2] = uStack_34;
      uVar8 = param_1[3];
      param_1[3] = uStack_30;
      uStack_3c = uVar6;
      uStack_38 = uVar9;
      uStack_34 = uVar7;
      uStack_30 = uVar8;
      func_0x0c18755e(&uStack_3c);
      goto LAB_0c3780e4;
    }
    if (puVar5 != puVar2) {
      uStack_3c = func_0x0c4916d8(0xff0);
      FUN_0c36d58c(param_1,&uStack_3c);
      goto LAB_0c3780e4;
    }
    uStack_3c = func_0x0c4916d8(0xff0);
    FUN_0c36d636(param_1,&uStack_3c);
    uVar9 = param_1[2];
    puVar4 = (undefined4 *)param_1[1] + 1;
    uVar11 = *(undefined4 *)param_1[1];
    param_1[1] = (uint)puVar4;
    if (uVar9 == param_1[3]) {
      puVar3 = (undefined4 *)*param_1;
      if (puVar4 <= puVar3) {
        iVar10 = uVar9 - (int)puVar3;
        goto LAB_0c378082;
      }
      iVar10 = (((int)puVar4 - (int)puVar3 >> 2) + 1) / 2;
      iVar12 = uVar9 - (int)puVar4;
      puVar3 = puVar4 + -iVar10;
      goto LAB_0c378058;
    }
  }
  else {
    param_1[4] = uVar9 - 0x55;
    puVar4 = puVar3 + 1;
    uVar11 = *puVar3;
    param_1[1] = (uint)puVar4;
    if (puVar5 == puVar2) {
      puVar3 = (undefined4 *)*param_1;
      if (puVar3 < puVar4) {
        iVar10 = (((int)puVar4 - (int)puVar3 >> 2) + 1) / 2;
        iVar12 = (int)puVar5 - (int)puVar4;
        puVar3 = puVar4 + -iVar10;
LAB_0c378058:
        if (iVar12 != 0) {
          func_0x0c434b28(puVar3,puVar4,iVar12);
        }
        param_1[2] = (int)puVar3 + iVar12;
        param_1[1] = param_1[1] + iVar10 * -4;
      }
      else {
        iVar10 = (int)puVar5 - (int)puVar3;
LAB_0c378082:
        uVar9 = (iVar10 >> 2) << 1;
        if (uVar9 == 0) {
          uVar9 = 1;
        }
        func_0x0c187df8(&uStack_3c,uVar9,uVar9 >> 2,param_1 + 3);
        func_0x0c364106(&uStack_3c,param_1[1],param_1[2]);
        uVar9 = *param_1;
        *param_1 = uStack_3c;
        uVar6 = param_1[1];
        param_1[1] = uStack_38;
        uVar7 = param_1[2];
        param_1[2] = uStack_34;
        uVar8 = param_1[3];
        param_1[3] = uStack_30;
        uStack_3c = uVar9;
        uStack_38 = uVar6;
        uStack_34 = uVar7;
        uStack_30 = uVar8;
        func_0x0c18755e(&uStack_3c);
      }
    }
  }
  if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
    *(undefined4 *)param_1[2] = uVar11;
  }
  param_1[2] = param_1[2] + 4;
LAB_0c3780e4:
  if (param_1[1] != param_1[2]) {
    iVar10 = ((param_1[5] + param_1[4]) % 0x55) * 0x30 +
             *(int *)(param_1[1] + ((param_1[5] + param_1[4]) / 0x55) * 4);
    if (iVar10 != 0) {
      func_0x0c46925c(iVar10,param_2);
    }
  }
  param_1[5] = param_1[5] + 1;
  return;
}


