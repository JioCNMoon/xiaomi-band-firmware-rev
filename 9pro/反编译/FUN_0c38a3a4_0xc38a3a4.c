//  @ 0xc38a3a4  (thumb)

void FUN_0c38a3a4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  undefined4 *puStack_68;
  undefined4 *puStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iStack_78 = 0;
  iStack_74 = 0;
  uStack_70 = 0;
  uVar1 = func_0x0c434888(param_2);
  func_0x0c0781a8(&uStack_40,param_2,uVar1);
  func_0x0c394380(&uStack_40,&iStack_78);
  func_0x0c0761d8(&uStack_40);
  iVar8 = iStack_74;
  puStack_6c = (undefined4 *)0x0;
  puStack_68 = (undefined4 *)0x0;
  puStack_64 = (undefined4 *)0x0;
  for (iVar7 = iStack_78 + 1; puVar6 = puStack_68, iVar8 != iVar7 + -1; iVar7 = iVar7 + 0xc) {
    func_0x0c468fde(&uStack_60);
    iVar2 = iVar7;
    if ((int)((uint)*(byte *)(iVar7 + -1) << 0x1f) < 0) {
      iVar2 = *(int *)(iVar7 + 7);
    }
    uVar1 = func_0x0c434888(iVar2);
    func_0x0c0781a8(&uStack_40,iVar2,uVar1);
    iVar2 = func_0x0c3a12d0(&uStack_40,&uStack_60);
    func_0x0c0761d8(&uStack_40);
    puVar6 = puStack_68;
    if (iVar2 == 0) {
      if (puStack_68 == puStack_64) {
        uVar5 = (int)puStack_68 - (int)puStack_6c;
        iVar2 = (int)uVar5 >> 5;
        uVar9 = iVar2 + 1;
        if (0x7ffffff < uVar9) {
          func_0x0c064b80();
        }
        if (uVar5 < 0x7fffffc1) {
          uVar5 = iVar2 << 1;
          if ((uint)(iVar2 << 1) < uVar9) {
            uVar5 = uVar9;
          }
        }
        else {
          uVar5 = 0x7ffffff;
        }
        func_0x0c471028(&uStack_40,uVar5);
        if (puStack_38 != (undefined4 *)0x0) {
          *puStack_38 = uStack_60;
          puStack_38[1] = uStack_5c;
          puStack_38[2] = puStack_58;
          puStack_38[3] = uStack_54;
          puStack_38[4] = uStack_50;
          puStack_38[5] = uStack_4c;
          puStack_38[6] = uStack_48;
          puStack_38[7] = uStack_44;
        }
        puStack_38 = puStack_38 + 8;
        func_0x0c187582(&puStack_6c,&uStack_40);
        func_0x0c468e1c(&uStack_40);
        puVar6 = puStack_68;
      }
      else {
        puVar6 = puStack_68 + 8;
        if (puStack_68 != (undefined4 *)0x0) {
          *puStack_68 = uStack_60;
          puStack_68[1] = uStack_5c;
          puStack_68[2] = puStack_58;
          puStack_68[3] = uStack_54;
          puStack_68[4] = uStack_50;
          puStack_68[5] = uStack_4c;
          puStack_68[6] = uStack_48;
          puStack_68[7] = uStack_44;
        }
      }
    }
    puStack_68 = puVar6;
  }
  if (puStack_68 == puStack_6c) {
    func_0x0c468fde(&uStack_40);
    if (puVar6 < puStack_64) {
      puStack_68 = puVar6 + 8;
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = uStack_40;
        puVar6[1] = uStack_3c;
        puVar6[2] = puStack_38;
        puVar6[3] = uStack_34;
        puVar6[4] = uStack_30;
        puVar6[5] = uStack_2c;
        puVar6[6] = uStack_28;
        puVar6[7] = uStack_24;
      }
    }
    else {
      if ((uint)((int)puStack_64 - (int)puVar6) < 0x7fffffc1) {
        iVar8 = ((int)puStack_64 - (int)puVar6 >> 5) << 1;
        if (iVar8 == 0) {
          iVar8 = 1;
        }
      }
      else {
        iVar8 = 0x7ffffff;
      }
      func_0x0c471028(&uStack_60,iVar8,0,&puStack_64);
      if (puStack_58 != (undefined4 *)0x0) {
        *puStack_58 = uStack_40;
        puStack_58[1] = uStack_3c;
        puStack_58[2] = puStack_38;
        puStack_58[3] = uStack_34;
        puStack_58[4] = uStack_30;
        puStack_58[5] = uStack_2c;
        puStack_58[6] = uStack_28;
        puStack_58[7] = uStack_24;
      }
      puStack_58 = puStack_58 + 8;
      func_0x0c187582(&puStack_6c,&uStack_60);
      func_0x0c468e1c(&uStack_60);
    }
  }
  for (uVar9 = 0; uVar9 < (uint)(*(int *)(param_1 + 0x1a8) - *(int *)(param_1 + 0x1a4) >> 2);
      uVar9 = uVar9 + 1) {
    uVar5 = uVar9;
    if ((uint)((int)puStack_68 - (int)puStack_6c >> 5) <= uVar9) {
      uVar5 = 0;
    }
    iVar8 = *(int *)(*(int *)(param_1 + 0x1a4) + uVar9 * 4);
    puVar6 = puStack_6c + uVar5 * 8;
    uVar1 = puVar6[1];
    uVar3 = puVar6[2];
    uVar4 = puVar6[3];
    *(undefined4 *)(iVar8 + 0x20) = *puVar6;
    *(undefined4 *)(iVar8 + 0x24) = uVar1;
    *(undefined4 *)(iVar8 + 0x28) = uVar3;
    *(undefined4 *)(iVar8 + 0x2c) = uVar4;
    uVar1 = puVar6[5];
    uVar3 = puVar6[6];
    uVar4 = puVar6[7];
    *(undefined4 *)(iVar8 + 0x30) = puVar6[4];
    *(undefined4 *)(iVar8 + 0x34) = uVar1;
    *(undefined4 *)(iVar8 + 0x38) = uVar3;
    *(undefined4 *)(iVar8 + 0x3c) = uVar4;
  }
  func_0x0c187518(&puStack_6c);
  func_0x0c1812d2(&iStack_78);
  return;
}


