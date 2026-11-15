//  @ 0xc391d88  (thumb)

void FUN_0c391d88(int param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined *puStack_50;
  undefined *puStack_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined1 uStack_2b;
  
  if (*(int *)(param_1 + 0x118) != 0) {
    uVar5 = *(undefined4 *)(param_1 + 0xe4);
    *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0x118);
    *(undefined4 *)(param_1 + 0x18c) = uVar5;
    func_0x0c468fc0(&puStack_50);
    puStack_48 = (undefined4 *)(param_1 + 0x144);
    puStack_50 = &UNK_0c2582bd;
    func_0x0c468e5c(&puStack_50,uVar5,param_1 + 0xec,param_1 + 0x118);
    *(undefined4 *)(param_1 + 0x118) = 0;
  }
  puVar9 = *(undefined4 **)(param_1 + 0x1a8);
  puVar7 = *(undefined4 **)(param_1 + 0x1a4);
  while (puVar9 != puVar7) {
    puVar1 = *(undefined4 **)(param_1 + 0x1b4);
    if (puVar1 == *(undefined4 **)(param_1 + 0x1b8)) {
      uVar4 = (int)puVar1 - *(int *)(param_1 + 0x1b0);
      iVar3 = (int)uVar4 >> 2;
      uVar6 = iVar3 + 1;
      if (0x3fffffff < uVar6) {
        uVar4 = func_0x0c064b80();
      }
      if (uVar4 < 0x7ffffff9) {
        uVar4 = iVar3 << 1;
        if ((uint)(iVar3 << 1) < uVar6) {
          uVar4 = uVar6;
        }
      }
      else {
        uVar4 = 0x3fffffff;
      }
      func_0x0c187df8(&puStack_50,uVar4);
      if (puStack_48 != (undefined4 *)0x0) {
        *puStack_48 = *puVar7;
      }
      puStack_48 = puStack_48 + 1;
      func_0x0c187582(param_1 + 0x1b0,&puStack_50);
      func_0x0c18755e(&puStack_50);
    }
    else {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *puVar7;
      }
      *(undefined4 **)(param_1 + 0x1b4) = puVar1 + 1;
    }
    func_0x0c468fc0(&puStack_50);
    puVar8 = puVar7 + 1;
    puVar1 = (undefined4 *)*puVar7;
    *(undefined2 *)(puVar1 + 0xd) = 0;
    puStack_44 = puVar1 + 8;
    uStack_30 = puVar1[7];
    puStack_48 = puVar1;
    puStack_50 = (undefined *)func_0x0c468e40(*(undefined1 *)(puVar1 + 8));
    uStack_2b = *(undefined1 *)((int)puVar1 + 0x41);
    puVar2 = (uint *)puVar1[3];
    iStack_34 = puVar1[6];
    uVar4 = *puVar2 & 0x20;
    if (uVar4 != 0) {
      uVar4 = (int)(iStack_34 * puVar2[0x12]) / 100;
      iStack_34 = (*(int *)(puVar1[4] + 0x48) * iStack_34) / 100;
    }
    iStack_34 = iStack_34 - uVar4;
    iStack_38 = puVar1[5] + uVar4;
    if (puVar2[1] != 0) {
      func_0x0c468e5c(&puStack_50,puVar1[0x12],puVar2 + 1,puVar1[4] + 4);
    }
    if (*(int *)puVar1[3] << 0x1f < 0) {
      iStack_40 = 0;
      iStack_3c = 0xff;
      puStack_4c = &UNK_0c415b67;
      FUN_0c38edec(&puStack_50);
    }
    if (*(int *)puVar1[3] << 0x1e < 0) {
      iStack_40 = (int)((float)((int *)puVar1[3])[0xd] * 255.0);
      iStack_3c = (int)(*(float *)(puVar1[4] + 0x34) * 255.0);
      puStack_4c = &UNK_0c415b9d;
      FUN_0c38edec(&puStack_50);
    }
    if (*(int *)puVar1[3] << 0x1d < 0) {
      iStack_40 = ((int *)puVar1[3])[0xe];
      iStack_3c = *(int *)(puVar1[4] + 0x38);
      puStack_4c = &UNK_0c415baf;
      FUN_0c38edec(&puStack_50);
    }
    puVar7 = puVar8;
    if (*(int *)puVar1[3] << 0x1c < 0) {
      iStack_40 = ((int *)puVar1[3])[0xf];
      iStack_3c = *(int *)(puVar1[4] + 0x3c);
      puStack_4c = &UNK_0c415bbf;
      FUN_0c38edec(&puStack_50);
    }
  }
  *(undefined4 *)(param_1 + 0x1a8) = *(undefined4 *)(param_1 + 0x1a4);
  return;
}


