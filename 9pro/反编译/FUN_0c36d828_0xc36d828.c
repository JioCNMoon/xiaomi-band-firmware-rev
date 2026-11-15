//  @ 0xc36d828  (thumb)

void FUN_0c36d828(uint *param_1,undefined1 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int unaff_r5;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  
  puVar2 = (undefined4 *)param_1[1];
  puVar1 = (undefined4 *)param_1[2];
  uVar4 = param_1[4];
  if (puVar2 == puVar1) {
    unaff_r5 = 0;
  }
  iVar9 = (int)puVar1 - (int)puVar2 >> 2;
  if (puVar2 != puVar1) {
    unaff_r5 = iVar9 * 0x1000 + -1;
  }
  if (uVar4 + param_1[5] != unaff_r5) goto LAB_0c36d91e;
  puVar8 = (undefined4 *)param_1[3];
  if (uVar4 < 0x1000) {
    if ((int)puVar8 - *param_1 <= (uint)((int)puVar1 - (int)puVar2)) {
      iVar11 = ((int)((int)puVar8 - *param_1) >> 2) << 1;
      if (iVar11 == 0) {
        iVar11 = 1;
      }
      func_0x0c187df8(&uStack_3c,iVar11,iVar9,param_1 + 3);
      uStack_40 = func_0x0c4916d8(0x1000);
      FUN_0c36d6dc(&uStack_3c,&uStack_40);
      uVar4 = param_1[2];
      while (uVar4 != param_1[1]) {
        uVar4 = uVar4 - 4;
        FUN_0c36d784(&uStack_3c,uVar4);
      }
      uVar5 = *param_1;
      *param_1 = uStack_3c;
      param_1[1] = uStack_38;
      uVar6 = param_1[2];
      param_1[2] = uStack_34;
      uVar7 = param_1[3];
      param_1[3] = uStack_30;
      uStack_3c = uVar5;
      uStack_38 = uVar4;
      uStack_34 = uVar6;
      uStack_30 = uVar7;
      func_0x0c18755e(&uStack_3c);
      goto LAB_0c36d91e;
    }
    if (puVar1 != puVar8) {
      uStack_3c = func_0x0c4916d8(0x1000);
      FUN_0c36d58c(param_1,&uStack_3c);
      goto LAB_0c36d91e;
    }
    uStack_3c = func_0x0c4916d8(0x1000);
    FUN_0c36d636(param_1,&uStack_3c);
    uVar4 = param_1[2];
    puVar3 = (undefined4 *)param_1[1] + 1;
    uVar10 = *(undefined4 *)param_1[1];
    param_1[1] = (uint)puVar3;
    if (uVar4 == param_1[3]) {
      puVar1 = (undefined4 *)*param_1;
      if (puVar3 <= puVar1) {
        iVar9 = uVar4 - (int)puVar1;
        goto LAB_0c36d8b8;
      }
      iVar9 = (((int)puVar3 - (int)puVar1 >> 2) + 1) / 2;
      iVar11 = uVar4 - (int)puVar3;
      puVar1 = puVar3 + -iVar9;
      goto LAB_0c36d892;
    }
  }
  else {
    param_1[4] = uVar4 - 0x1000;
    puVar3 = puVar2 + 1;
    uVar10 = *puVar2;
    param_1[1] = (uint)puVar3;
    if (puVar1 == puVar8) {
      puVar2 = (undefined4 *)*param_1;
      if (puVar2 < puVar3) {
        iVar9 = (((int)puVar3 - (int)puVar2 >> 2) + 1) / 2;
        iVar11 = (int)puVar1 - (int)puVar3;
        puVar1 = puVar3 + -iVar9;
LAB_0c36d892:
        if (iVar11 != 0) {
          func_0x0c434b28(puVar1,puVar3,iVar11);
        }
        param_1[2] = (int)puVar1 + iVar11;
        param_1[1] = param_1[1] + iVar9 * -4;
      }
      else {
        iVar9 = (int)puVar1 - (int)puVar2;
LAB_0c36d8b8:
        uVar4 = (iVar9 >> 2) << 1;
        if (uVar4 == 0) {
          uVar4 = 1;
        }
        func_0x0c187df8(&uStack_3c,uVar4,uVar4 >> 2,param_1 + 3);
        func_0x0c364106(&uStack_3c,param_1[1],param_1[2]);
        uVar4 = *param_1;
        *param_1 = uStack_3c;
        uVar5 = param_1[1];
        param_1[1] = uStack_38;
        uVar6 = param_1[2];
        param_1[2] = uStack_34;
        uVar7 = param_1[3];
        param_1[3] = uStack_30;
        uStack_3c = uVar4;
        uStack_38 = uVar5;
        uStack_34 = uVar6;
        uStack_30 = uVar7;
        func_0x0c18755e(&uStack_3c);
      }
    }
  }
  if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
    *(undefined4 *)param_1[2] = uVar10;
  }
  param_1[2] = param_1[2] + 4;
LAB_0c36d91e:
  if (param_1[1] != param_1[2]) {
    iVar9 = *(int *)(param_1[1] + (param_1[5] + param_1[4] >> 0xc) * 4);
    uVar4 = param_1[5] + param_1[4] & 0xfff;
    if (iVar9 + uVar4 != 0) {
      *(undefined1 *)(iVar9 + uVar4) = *param_2;
    }
  }
  param_1[5] = param_1[5] + 1;
  return;
}


