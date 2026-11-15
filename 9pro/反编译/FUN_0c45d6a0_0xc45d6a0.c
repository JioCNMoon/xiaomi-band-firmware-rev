//  @ 0xc45d6a0  (thumb)

void FUN_0c45d6a0(undefined4 param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint extraout_r1;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  
  func_0x0c076d6a();
  puVar1 = puRam200e1c20;
  iVar8 = (int)puRam200e1c1c - (int)puRam200e1c18;
  uVar7 = iVar8 >> 2;
  puVar6 = puRam200e1c18;
  puVar4 = puRam200e1c1c;
  if (param_2 < uVar7) goto LAB_0c45d778;
  uVar3 = param_2 + 1;
  if (uVar3 <= uVar7) {
    if (uVar3 < uVar7) {
      puVar4 = puRam200e1c18 + uVar3;
    }
    goto LAB_0c45d778;
  }
  uVar7 = uVar3 - uVar7;
  if (uVar7 <= (uint)((int)puRam200e1c20 - (int)puRam200e1c1c >> 2)) {
    puVar4 = puRam200e1c1c + uVar7;
    for (; puVar6 = puRam200e1c18, puVar4 != puRam200e1c1c; puRam200e1c1c = puRam200e1c1c + 1) {
      if (puRam200e1c1c != (undefined4 *)0x0) {
        *puRam200e1c1c = 0;
      }
    }
    goto LAB_0c45d778;
  }
  if (0x3fffffff < uVar3) {
    func_0x0c064b80();
    uVar3 = extraout_r1;
  }
  if ((uint)((int)puVar1 - (int)puVar6) < 0x7ffffff9) {
    uVar5 = ((int)puVar1 - (int)puVar6 >> 2) << 1;
    if (uVar5 < uVar3) {
      uVar5 = uVar3;
    }
    puStack_24 = (undefined4 *)0x200e1c28;
    if (uVar5 != 0) goto LAB_0c45d70a;
    puStack_34 = (undefined4 *)0x0;
  }
  else {
    uVar5 = 0x3fffffff;
LAB_0c45d70a:
    puStack_24 = (undefined4 *)0x200e1c28;
    if ((cRam200e1ca0 == '\0') && (uVar5 < 0x1f)) {
      puStack_34 = (undefined4 *)0x200e1c28;
      cRam200e1ca0 = '\x01';
    }
    else {
      puStack_34 = (undefined4 *)func_0x0c4916d8(uVar5 << 2);
    }
  }
  puStack_30 = (undefined4 *)((int)puStack_34 + iVar8);
  puStack_28 = puStack_34 + uVar5;
  puStack_2c = puStack_30;
  func_0x0c07699e(&puStack_34,uVar7);
  puVar6 = (undefined4 *)((int)puStack_30 - ((int)puRam200e1c1c - (int)puRam200e1c18));
  if (0 < (int)puRam200e1c1c - (int)puRam200e1c18) {
    func_0x0c4349f0(puVar6);
  }
  puVar4 = puStack_2c;
  puVar2 = puRam200e1c20;
  puVar1 = puRam200e1c18;
  puStack_2c = puRam200e1c1c;
  puStack_30 = puRam200e1c18;
  puRam200e1c1c = puVar4;
  puRam200e1c20 = puStack_28;
  puStack_28 = puVar2;
  puStack_34 = puRam200e1c18;
  for (; puStack_2c != puRam200e1c18; puStack_2c = puStack_2c + -1) {
  }
  puVar4 = puRam200e1c1c;
  if (puRam200e1c18 != (undefined4 *)0x0) {
    if (puStack_24 == puRam200e1c18) {
      puVar1 = puRam200e1c18 + 0x1e;
      puRam200e1c18 = puVar6;
      *(undefined1 *)puVar1 = 0;
      puVar6 = puRam200e1c18;
      puVar4 = puRam200e1c1c;
    }
    else {
      iVar8 = (int)puVar2 - (int)puRam200e1c18;
      puRam200e1c18 = puVar6;
      func_0x0c4908d4(puVar1,iVar8);
      puVar6 = puRam200e1c18;
      puVar4 = puRam200e1c1c;
    }
  }
LAB_0c45d778:
  puRam200e1c1c = puVar4;
  puRam200e1c18 = puVar6;
  if (puRam200e1c18[param_2] != 0) {
    func_0x0c477e48();
  }
  puRam200e1c18[param_2] = param_1;
  return;
}


