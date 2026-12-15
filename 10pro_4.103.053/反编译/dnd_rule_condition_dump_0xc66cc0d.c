// dnd_rule_condition_dump @ 0xc66cc0d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dnd_rule_condition_dump(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  byte bVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int *piVar13;
  int *piVar14;
  uint in_fpscr;
  undefined4 uVar15;
  undefined1 auStack_30 [12];
  
  iVar4 = func_0x0c596478(param_2);
  if (iVar4 == 0) {
    dnd_rule_set_sync_phone_ignore(param_1,param_2,param_3,param_4);
  }
  uVar5 = func_0x0c596478(param_2);
  if (uVar5 < 5) {
    return;
  }
  iVar4 = func_0x0c597210(param_2,0);
  iVar6 = func_0x0c597210(param_2,1);
  iVar7 = func_0x0c597210(param_2,2);
  iVar8 = func_0x0c597210(param_2,3);
  iVar9 = func_0x0c597210(param_2,4);
  if (iVar4 == 0) {
    return;
  }
  if (iVar7 == 0) {
    return;
  }
  if (iVar8 == 0) {
    return;
  }
  if (iVar9 == 0) {
    return;
  }
  if (iVar6 == 0) {
    return;
  }
  piVar14 = *(int **)(param_1 + 0x48);
  if (piVar14 == (int *)0x0) {
    return;
  }
  if ((*piVar14 == 0) && (func_0x0c66c9f0(piVar14,param_2), *piVar14 == 0)) {
    return;
  }
  func_0x0ca4fa14(auStack_30);
  iVar10 = func_0x0ca52f6c(auStack_30);
  if (iVar10 == 0) {
    return;
  }
  iVar10 = *(int *)(iVar10 + 8);
  if (iVar10 < 6) {
    iVar10 = 6;
  }
  func_0x0c5973b8(iVar8,_DAT_0c66cd94,iVar10 + -6);
  func_0x0c5973b8(iVar9,_DAT_0c66cd94,iVar10);
  piVar13 = (int *)piVar14[9];
  if (piVar13 == (int *)0x0) {
    func_0x0c5972e8(iVar7);
LAB_0c66cd4c:
    piVar14[3] = 0;
  }
  else {
    iVar10 = *piVar13;
    iVar9 = piVar13[1];
    func_0x0c5972e8(iVar7);
    iVar8 = _DAT_0c66cd98;
    if ((iVar10 < 1) || (iVar9 == 0)) goto LAB_0c66cd4c;
    piVar14[3] = (uint)*(byte *)(iVar9 + 0x10);
    iVar9 = func_0x0c66c288(iVar9,iVar8,0x14);
    puVar12 = _DAT_0c66d090;
    if (iVar9 != 0) {
      bVar1 = *(char *)(iVar8 + 8) != '\0';
      if (bVar1) {
        bVar2 = *(byte *)(iVar8 + 1);
        *_DAT_0c66d090 = _DAT_0c66d094;
        puVar3 = _DAT_0c66d098;
        uVar15 = VectorSignedToFloat((3 - (uint)bVar2) * 0x15 + 0x3a,(byte)(in_fpscr >> 0x16) & 3);
        puVar12[1] = uVar15;
        *puVar3 = (uint)bVar2;
      }
      uVar15 = _DAT_0c66d09c;
      uVar5 = (uint)bVar1;
      if (*(char *)(iVar8 + 0x14) != '\0') {
        bVar2 = *(byte *)(iVar8 + 0xd);
        uVar11 = VectorSignedToFloat((3 - (uint)bVar2) * 0x15 + 0x3a,(byte)(in_fpscr >> 0x16) & 3);
        puVar12 = _DAT_0c66d090 + uVar5 * 2;
        puVar12[1] = uVar11;
        *puVar12 = uVar15;
        _DAT_0c66d098[uVar5] = (uint)bVar2;
        uVar5 = uVar5 + 1;
      }
      uVar15 = _DAT_0c66d0a0;
      if (*(char *)(iVar8 + 0x20) != '\0') {
        bVar2 = *(byte *)(iVar8 + 0x19);
        uVar11 = VectorSignedToFloat((3 - (uint)bVar2) * 0x15 + 0x3a,(byte)(in_fpscr >> 0x16) & 3);
        puVar12 = _DAT_0c66d090 + uVar5 * 2;
        puVar12[1] = uVar11;
        *puVar12 = uVar15;
        _DAT_0c66d098[uVar5] = (uint)bVar2;
        uVar5 = uVar5 + 1;
      }
      uVar15 = _DAT_0c66d0a4;
      if (*(char *)(iVar8 + 0x2c) != '\0') {
        bVar2 = *(byte *)(iVar8 + 0x25);
        uVar11 = VectorSignedToFloat((3 - (uint)bVar2) * 0x15 + 0x3a,(byte)(in_fpscr >> 0x16) & 3);
        puVar12 = _DAT_0c66d090 + uVar5 * 2;
        puVar12[1] = uVar11;
        *puVar12 = uVar15;
        _DAT_0c66d098[uVar5] = (uint)bVar2;
        uVar5 = uVar5 + 1;
      }
      uVar15 = _DAT_0c66d0a8;
      if (*(char *)(iVar8 + 0x38) != '\0') {
        bVar2 = *(byte *)(iVar8 + 0x31);
        uVar11 = VectorSignedToFloat((3 - (uint)bVar2) * 0x15 + 0x3a,(byte)(in_fpscr >> 0x16) & 3);
        puVar12 = _DAT_0c66d090 + uVar5 * 2;
        puVar12[1] = uVar11;
        *puVar12 = uVar15;
        _DAT_0c66d098[uVar5] = (uint)bVar2;
        uVar5 = uVar5 + 1;
      }
      uVar15 = _DAT_0c66d0ac;
      if (*(char *)(iVar8 + 0x44) != '\0') {
        bVar2 = *(byte *)(iVar8 + 0x3d);
        uVar11 = VectorSignedToFloat((3 - (uint)bVar2) * 0x15 + 0x3a,(byte)(in_fpscr >> 0x16) & 3);
        puVar12 = _DAT_0c66d090 + uVar5 * 2;
        puVar12[1] = uVar11;
        *puVar12 = uVar15;
        _DAT_0c66d098[uVar5] = (uint)bVar2;
        uVar5 = uVar5 + 1;
      }
      uVar15 = _DAT_0c66d0b0;
      if (*(char *)(iVar8 + 0x50) != '\0') {
        bVar2 = *(byte *)(iVar8 + 0x49);
        uVar11 = VectorSignedToFloat((3 - (uint)bVar2) * 0x15 + 0x3a,(byte)(in_fpscr >> 0x16) & 3);
        puVar12 = _DAT_0c66d090 + uVar5 * 2;
        puVar12[1] = uVar11;
        *puVar12 = uVar15;
        _DAT_0c66d098[uVar5] = (uint)bVar2;
        uVar5 = uVar5 + 1;
      }
      func_0x0c66c3ac(iVar7,_DAT_0c66d090,_DAT_0c66d098,uVar5,2);
      if (*(char *)(iVar8 + 8) != '\0') {
        uVar15 = func_0x0c5965a8(iVar7);
        func_0x0c5963e8(uVar15,*(undefined4 *)(iVar8 + 4));
        func_0x0c597290(uVar15,1,8,(3 - (uint)*(byte *)(iVar8 + 1)) * 0x15 + 0x30);
      }
      if (*(char *)(iVar8 + 0x14) != '\0') {
        uVar15 = func_0x0c5965a8(iVar7);
        func_0x0c5963e8(uVar15,*(undefined4 *)(iVar8 + 0x10));
        func_0x0c597290(uVar15,1,0x3a,(3 - (uint)*(byte *)(iVar8 + 0xd)) * 0x15 + 0x30);
      }
      if (*(char *)(iVar8 + 0x20) != '\0') {
        uVar15 = func_0x0c5965a8(iVar7);
        func_0x0c5963e8(uVar15,*(undefined4 *)(iVar8 + 0x1c));
        func_0x0c597290(uVar15,1,0x6c,(3 - (uint)*(byte *)(iVar8 + 0x19)) * 0x15 + 0x30);
      }
      if (*(char *)(iVar8 + 0x2c) != '\0') {
        uVar15 = func_0x0c5965a8(iVar7);
        func_0x0c5963e8(uVar15,*(undefined4 *)(iVar8 + 0x28));
        func_0x0c597290(uVar15,1,0x9e,(3 - (uint)*(byte *)(iVar8 + 0x25)) * 0x15 + 0x30);
      }
      if (*(char *)(iVar8 + 0x38) != '\0') {
        uVar15 = func_0x0c5965a8(iVar7);
        func_0x0c5963e8(uVar15,*(undefined4 *)(iVar8 + 0x34));
        func_0x0c597290(uVar15,1,0xd0,(3 - (uint)*(byte *)(iVar8 + 0x31)) * 0x15 + 0x30);
      }
      if (*(char *)(iVar8 + 0x44) != '\0') {
        uVar15 = func_0x0c5965a8(iVar7);
        func_0x0c5963e8(uVar15,*(undefined4 *)(iVar8 + 0x40));
        func_0x0c597290(uVar15,1,0x102,(3 - (uint)*(byte *)(iVar8 + 0x3d)) * 0x15 + 0x30);
      }
      if (*(char *)(iVar8 + 0x50) != '\0') {
        uVar15 = func_0x0c5965a8(iVar7);
        func_0x0c5963e8(uVar15,*(undefined4 *)(iVar8 + 0x4c));
        func_0x0c597290(uVar15,1,0x134,(3 - (uint)*(byte *)(iVar8 + 0x49)) * 0x15 + 0x30);
      }
    }
    if (0 < piVar14[3]) {
      func_0x0c88ee60(iVar4,0,_DAT_0c66cd9c);
      iVar7 = piVar14[3];
      if (iVar7 < 0x1a) {
        uVar11 = func_0x0ca41974(_DAT_0c66cdb0);
        uVar15 = _DAT_0c66cdb4;
      }
      else if (iVar7 < 0x33) {
        uVar11 = func_0x0ca41974(_DAT_0c66cdc0);
        uVar15 = _DAT_0c66cdc4;
      }
      else if (iVar7 < 0x51) {
        uVar11 = func_0x0ca41974(_DAT_0c66cda0);
        uVar15 = _DAT_0c66cda4;
      }
      else {
        uVar11 = func_0x0ca41974(_DAT_0c66cdb8);
        uVar15 = _DAT_0c66cdbc;
      }
      func_0x0c88ee60(iVar4,1,_DAT_0c66cda8,uVar11);
      func_0x0c5963e8(iVar6,uVar15);
      goto LAB_0c66cd26;
    }
  }
  func_0x0c88ee60(iVar4,0,_DAT_0c66cda8,_DAT_0c66cdac);
LAB_0c66cd26:
  func_0x0c596ac8(iVar6,iVar4,0x14,4,5);
  return;
}


