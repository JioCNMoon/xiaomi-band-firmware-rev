//  @ 0xc38a5a2  (thumb)

void FUN_0c38a5a2(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iStack_74 = param_4;
  iStack_70 = param_4;
  iStack_6c = param_4;
  uVar1 = func_0x0c434888(param_2);
  func_0x0c0781a8(&uStack_48,param_2,uVar1);
  func_0x0c394380(&uStack_48,&iStack_74);
  func_0x0c0761d8(&uStack_48);
  iVar8 = iStack_70;
  *(undefined4 *)(param_1 + 0x1f8) = *(undefined4 *)(param_1 + 500);
  for (iVar7 = iStack_74 + 1; iVar8 != iVar7 + -1; iVar7 = iVar7 + 0xc) {
    func_0x0c468fde(&uStack_68);
    iVar2 = iVar7;
    if ((int)((uint)*(byte *)(iVar7 + -1) << 0x1f) < 0) {
      iVar2 = *(int *)(iVar7 + 7);
    }
    uVar1 = func_0x0c434888(iVar2);
    func_0x0c0781a8(&uStack_48,iVar2,uVar1);
    iVar2 = func_0x0c3a12d0(&uStack_48,&uStack_68);
    func_0x0c0761d8(&uStack_48);
    if (iVar2 == 0) {
      puVar5 = *(undefined4 **)(param_1 + 0x1f8);
      if (puVar5 == *(undefined4 **)(param_1 + 0x1fc)) {
        uVar6 = (int)puVar5 - *(int *)(param_1 + 500);
        iVar2 = (int)uVar6 >> 5;
        uVar9 = iVar2 + 1;
        if (0x7ffffff < uVar9) {
          func_0x0c064b80();
        }
        if (uVar6 < 0x7fffffc1) {
          uVar6 = iVar2 << 1;
          if ((uint)(iVar2 << 1) < uVar9) {
            uVar6 = uVar9;
          }
        }
        else {
          uVar6 = 0x7ffffff;
        }
        func_0x0c471028(&uStack_48,uVar6);
        if (puStack_40 != (undefined4 *)0x0) {
          *puStack_40 = uStack_68;
          puStack_40[1] = uStack_64;
          puStack_40[2] = puStack_60;
          puStack_40[3] = uStack_5c;
          puStack_40[4] = uStack_58;
          puStack_40[5] = uStack_54;
          puStack_40[6] = uStack_50;
          puStack_40[7] = uStack_4c;
        }
        puStack_40 = puStack_40 + 8;
        func_0x0c187582(param_1 + 500,&uStack_48);
        func_0x0c468e1c(&uStack_48);
      }
      else {
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = uStack_68;
          puVar5[1] = uStack_64;
          puVar5[2] = puStack_60;
          puVar5[3] = uStack_5c;
          puVar5[4] = uStack_58;
          puVar5[5] = uStack_54;
          puVar5[6] = uStack_50;
          puVar5[7] = uStack_4c;
        }
        *(undefined4 **)(param_1 + 0x1f8) = puVar5 + 8;
      }
    }
  }
  puVar5 = *(undefined4 **)(param_1 + 0x1f8);
  if (puVar5 == *(undefined4 **)(param_1 + 500)) {
    func_0x0c468fde(&uStack_48);
    if (puVar5 < *(undefined4 **)(param_1 + 0x1fc)) {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = uStack_48;
        puVar5[1] = uStack_44;
        puVar5[2] = puStack_40;
        puVar5[3] = uStack_3c;
        puVar5[4] = uStack_38;
        puVar5[5] = uStack_34;
        puVar5[6] = uStack_30;
        puVar5[7] = uStack_2c;
      }
      *(undefined4 **)(param_1 + 0x1f8) = puVar5 + 8;
    }
    else {
      uVar9 = (int)*(undefined4 **)(param_1 + 0x1fc) - (int)puVar5;
      if (uVar9 < 0x7fffffc1) {
        iVar8 = ((int)uVar9 >> 5) << 1;
        if (iVar8 == 0) {
          iVar8 = 1;
        }
      }
      else {
        iVar8 = 0x7ffffff;
      }
      func_0x0c471028(&uStack_68,iVar8,0,param_1 + 0x1fc);
      if (puStack_60 != (undefined4 *)0x0) {
        *puStack_60 = uStack_48;
        puStack_60[1] = uStack_44;
        puStack_60[2] = puStack_40;
        puStack_60[3] = uStack_3c;
        puStack_60[4] = uStack_38;
        puStack_60[5] = uStack_34;
        puStack_60[6] = uStack_30;
        puStack_60[7] = uStack_2c;
      }
      puStack_60 = puStack_60 + 8;
      func_0x0c187582(param_1 + 500,&uStack_68);
      func_0x0c468e1c(&uStack_68);
    }
  }
  for (uVar9 = 0; uVar9 < (uint)(*(int *)(param_1 + 0x1d4) - *(int *)(param_1 + 0x1d0) >> 2);
      uVar9 = uVar9 + 1) {
    uVar6 = uVar9;
    if ((uint)(*(int *)(param_1 + 0x1f8) - *(int *)(param_1 + 500) >> 5) <= uVar9) {
      uVar6 = 0;
    }
    iVar8 = *(int *)(*(int *)(param_1 + 0x1d0) + uVar9 * 4);
    puVar5 = (undefined4 *)(*(int *)(param_1 + 500) + uVar6 * 0x20);
    uVar1 = puVar5[1];
    uVar3 = puVar5[2];
    uVar4 = puVar5[3];
    *(undefined4 *)(iVar8 + 0xc) = *puVar5;
    *(undefined4 *)(iVar8 + 0x10) = uVar1;
    *(undefined4 *)(iVar8 + 0x14) = uVar3;
    *(undefined4 *)(iVar8 + 0x18) = uVar4;
    uVar1 = puVar5[5];
    uVar3 = puVar5[6];
    uVar4 = puVar5[7];
    *(undefined4 *)(iVar8 + 0x1c) = puVar5[4];
    *(undefined4 *)(iVar8 + 0x20) = uVar1;
    *(undefined4 *)(iVar8 + 0x24) = uVar3;
    *(undefined4 *)(iVar8 + 0x28) = uVar4;
  }
  func_0x0c1812d2(&iStack_74);
  return;
}


