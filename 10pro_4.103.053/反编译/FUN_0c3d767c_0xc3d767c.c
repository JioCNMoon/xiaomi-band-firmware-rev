// FUN_0c3d767c @ 0xc3d767c  (thumb)

void FUN_0c3d767c(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined4 *in_stack_00000000;
  undefined1 auStack_19c [33];
  undefined1 auStack_17b [33];
  undefined1 auStack_15a [33];
  undefined1 auStack_139 [33];
  undefined1 auStack_118 [33];
  undefined1 auStack_f7 [33];
  undefined1 auStack_d6 [33];
  undefined1 auStack_b5 [33];
  undefined1 auStack_94 [33];
  undefined1 auStack_73 [33];
  undefined1 auStack_52 [34];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  piVar5 = *(int **)*in_stack_00000000;
  puVar1 = (undefined4 *)FUN_0c3d7694();
  func_0x0c596e18(auStack_19c,0,0x17c);
  iVar2 = FUN_0c281660(auStack_19c);
  if (iVar2 == 0) {
    iVar2 = func_0x0c5975d8(auStack_19c);
    uVar3 = FUN_0c3a05f8(iVar2 + 1,0x36);
    func_0x0c596378(uVar3,auStack_19c);
    *puVar1 = uVar3;
    iVar2 = func_0x0c5975d8(auStack_94);
    uVar3 = FUN_0c3a05f8(iVar2 + 1,0x36);
    func_0x0c596378(uVar3,auStack_94);
    puVar1[1] = uVar3;
    iVar2 = func_0x0c5975d8(auStack_17b);
    uVar3 = FUN_0c3a05f8(iVar2 + 1,0x36);
    func_0x0c596378(uVar3,auStack_17b);
    puVar1[2] = uVar3;
    iVar2 = func_0x0c5975d8(auStack_15a);
    uVar3 = FUN_0c3a05f8(iVar2 + 1,0x36);
    func_0x0c596378(uVar3,auStack_15a);
    puVar1[3] = uVar3;
    iVar2 = func_0x0c5975d8(auStack_139);
    uVar3 = FUN_0c3a05f8(iVar2 + 1,0x36);
    func_0x0c596378(uVar3,auStack_139);
    puVar1[4] = uVar3;
    iVar2 = func_0x0c5975d8(auStack_118);
    uVar3 = FUN_0c3a05f8(iVar2 + 1,0x36);
    func_0x0c596378(uVar3,auStack_118);
    puVar1[5] = uVar3;
    iVar2 = func_0x0c5975d8(auStack_f7);
    uVar3 = FUN_0c3a05f8(iVar2 + 1,0x36);
    func_0x0c596378(uVar3,auStack_f7);
    puVar1[6] = uVar3;
    iVar2 = func_0x0c5975d8(auStack_d6);
    uVar3 = FUN_0c3a05f8(iVar2 + 1,0x36);
    func_0x0c596378(uVar3,auStack_d6);
    puVar1[0xb] = uVar3;
    iVar2 = func_0x0c5975d8(auStack_b5);
    uVar3 = FUN_0c3a05f8(iVar2 + 1,0x36);
    func_0x0c596378(uVar3,auStack_b5);
    puVar1[0xc] = uVar3;
    FUN_0c5342ec();
    iVar2 = func_0x0c5975d8();
    uVar3 = FUN_0c3a05f8(iVar2 + 1,0x36);
    uVar4 = FUN_0c5342ec();
    func_0x0c596378(uVar3,uVar4);
    puVar1[8] = uVar3;
    uVar3 = FUN_0c5342fc();
    puVar1[9] = uVar3;
    uVar3 = FUN_0c53430c();
    puVar1[10] = uVar3;
    iVar2 = func_0x0c5975d8(auStack_52);
    uVar3 = FUN_0c3a05f8(iVar2 + 1,0x36);
    func_0x0c596378(uVar3,auStack_52);
    puVar1[0xf] = uVar3;
    iVar2 = func_0x0c5975d8(auStack_73);
    uVar3 = FUN_0c3a05f8(iVar2 + 1,0x36);
    func_0x0c596378(uVar3,auStack_73);
    puVar1[0x10] = uVar3;
    uVar3 = FUN_0c3a05f8(4,0x36);
    func_0x0c596378(uVar3,0x2cc18900);
    puVar1[0x16] = uVar3;
    puVar1[7] = uStack_30;
    puVar1[0xd] = uStack_2c;
    puVar1[0xe] = uStack_28;
    uVar9 = FUN_0ca9d35c(uStack_24);
    uVar9 = FUN_0ca9d0a0((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x9999999a,0x3fa99999);
    FUN_0ca9d40c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40240000);
    FUN_0ca9d96c();
    uVar9 = FUN_0ca9d338();
    uVar9 = norflash_calib_magic_word_valid_4
                      ((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x40240000);
    *(undefined8 *)(puVar1 + 0x12) = uVar9;
    if (piVar5 == (int *)0x0) goto LAB_0c3d7a40;
    iVar2 = *piVar5;
    iVar7 = piVar5[1];
    iVar6 = piVar5[2];
    if (iVar2 == 0) {
      if (iVar7 != 0) {
        FUN_0c3a0bd0(param_1,iVar7,0x2cc18904,0);
      }
    }
    else {
      FUN_0c3a0bd0(param_1,iVar2,puVar1);
    }
    FUN_0c3a0bd0(param_1,iVar6);
    FUN_0c3a0c34(param_1,iVar2);
  }
  else {
    if (piVar5 == (int *)0x0) goto LAB_0c3d7a40;
    iVar8 = *piVar5;
    iVar7 = piVar5[1];
    iVar6 = piVar5[2];
    if (iVar7 != 0) {
      FUN_0c3a0bd0(param_1,iVar7,0x2cc188e8,iVar2);
    }
    FUN_0c3a0bd0(param_1,iVar6);
    FUN_0c3a0c34(param_1,iVar8);
  }
  FUN_0c3a0c34(param_1,iVar7);
  FUN_0c3a0c34(param_1,iVar6);
LAB_0c3d7a40:
  FUN_0c3a067c(puVar1);
  return;
}


