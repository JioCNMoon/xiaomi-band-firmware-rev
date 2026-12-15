// dnd_rule_set_condition @ 0xc66d0b5  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dnd_rule_set_condition(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  byte bVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  int *piVar14;
  uint in_fpscr;
  undefined4 uVar15;
  undefined1 auStack_30 [8];
  undefined4 uStack_28;
  
  iVar11 = *(int *)(param_1 + 0x48);
  if (iVar11 == 0) {
    iVar11 = func_0x0c596910(0x28);
    if (iVar11 == 0) {
      uStack_28 = _DAT_0c66d170;
      func_0x0ca4ef40(3,0,_DAT_0c66d178,_DAT_0c66d174);
      return;
    }
    *(int *)(param_1 + 0x48) = iVar11;
  }
  *(int *)(iVar11 + 8) = *(int *)(iVar11 + 8) + 1;
  piVar14 = *(int **)(param_1 + 0x48);
  if (piVar14 != (int *)0x0) {
    iVar11 = *piVar14;
    if (iVar11 == 0) {
      iVar11 = func_0x0c666eb4();
      *piVar14 = iVar11;
      if (iVar11 != 0) {
        *(undefined1 *)((int)piVar14 + 5) = 1;
        goto joined_r0x0c66d14a;
      }
    }
    else {
joined_r0x0c66d14a:
      if ((param_2 != 0) && (*(char *)((int)piVar14 + 6) == '\0')) {
        (**(code **)(iVar11 + 0x5c))(iVar11,_DAT_0c66d168,param_2,piVar14);
        (**(code **)(*piVar14 + 0x68))(*piVar14,_DAT_0c66d16c,param_2,piVar14);
        iVar11 = *piVar14;
        *(undefined1 *)((int)piVar14 + 6) = 1;
      }
    }
    *(bool *)(piVar14 + 1) = iVar11 != 0;
  }
  iVar11 = func_0x0c596478(param_2);
  if (iVar11 == 0) {
    dnd_rule_set_sync_phone_ignore(param_1,param_2,param_3,0);
  }
  uVar4 = func_0x0c596478(param_2);
  if (uVar4 < 5) {
    return;
  }
  iVar11 = func_0x0c597210(param_2,0);
  iVar5 = func_0x0c597210(param_2,1);
  iVar6 = func_0x0c597210(param_2,2);
  iVar7 = func_0x0c597210(param_2,3);
  iVar8 = func_0x0c597210(param_2,4);
  if (iVar11 == 0) {
    return;
  }
  if (iVar6 == 0) {
    return;
  }
  if (iVar7 == 0) {
    return;
  }
  if (iVar8 == 0) {
    return;
  }
  if (iVar5 == 0) {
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
  iVar9 = func_0x0ca52f6c(auStack_30);
  if (iVar9 == 0) {
    return;
  }
  iVar9 = *(int *)(iVar9 + 8);
  if (iVar9 < 6) {
    iVar9 = 6;
  }
  func_0x0c5973b8(iVar7,_DAT_0c66cd94,iVar9 + -6);
  func_0x0c5973b8(iVar8,_DAT_0c66cd94,iVar9);
  piVar13 = (int *)piVar14[9];
  if (piVar13 == (int *)0x0) {
    func_0x0c5972e8(iVar6);
LAB_0c66cd4c:
    piVar14[3] = 0;
  }
  else {
    iVar9 = *piVar13;
    iVar8 = piVar13[1];
    func_0x0c5972e8(iVar6);
    iVar7 = _DAT_0c66cd98;
    if ((iVar9 < 1) || (iVar8 == 0)) goto LAB_0c66cd4c;
    piVar14[3] = (uint)*(byte *)(iVar8 + 0x10);
    iVar8 = func_0x0c66c288(iVar8,iVar7,0x14);
    puVar12 = _DAT_0c66d090;
    if (iVar8 != 0) {
      bVar1 = *(char *)(iVar7 + 8) != '\0';
      if (bVar1) {
        bVar2 = *(byte *)(iVar7 + 1);
        *_DAT_0c66d090 = _DAT_0c66d094;
        puVar3 = _DAT_0c66d098;
        uVar15 = VectorSignedToFloat((3 - (uint)bVar2) * 0x15 + 0x3a,(byte)(in_fpscr >> 0x16) & 3);
        puVar12[1] = uVar15;
        *puVar3 = (uint)bVar2;
      }
      uVar15 = _DAT_0c66d09c;
      uVar4 = (uint)bVar1;
      if (*(char *)(iVar7 + 0x14) != '\0') {
        bVar2 = *(byte *)(iVar7 + 0xd);
        uVar10 = VectorSignedToFloat((3 - (uint)bVar2) * 0x15 + 0x3a,(byte)(in_fpscr >> 0x16) & 3);
        puVar12 = _DAT_0c66d090 + uVar4 * 2;
        puVar12[1] = uVar10;
        *puVar12 = uVar15;
        _DAT_0c66d098[uVar4] = (uint)bVar2;
        uVar4 = uVar4 + 1;
      }
      uVar15 = _DAT_0c66d0a0;
      if (*(char *)(iVar7 + 0x20) != '\0') {
        bVar2 = *(byte *)(iVar7 + 0x19);
        uVar10 = VectorSignedToFloat((3 - (uint)bVar2) * 0x15 + 0x3a,(byte)(in_fpscr >> 0x16) & 3);
        puVar12 = _DAT_0c66d090 + uVar4 * 2;
        puVar12[1] = uVar10;
        *puVar12 = uVar15;
        _DAT_0c66d098[uVar4] = (uint)bVar2;
        uVar4 = uVar4 + 1;
      }
      uVar15 = _DAT_0c66d0a4;
      if (*(char *)(iVar7 + 0x2c) != '\0') {
        bVar2 = *(byte *)(iVar7 + 0x25);
        uVar10 = VectorSignedToFloat((3 - (uint)bVar2) * 0x15 + 0x3a,(byte)(in_fpscr >> 0x16) & 3);
        puVar12 = _DAT_0c66d090 + uVar4 * 2;
        puVar12[1] = uVar10;
        *puVar12 = uVar15;
        _DAT_0c66d098[uVar4] = (uint)bVar2;
        uVar4 = uVar4 + 1;
      }
      uVar15 = _DAT_0c66d0a8;
      if (*(char *)(iVar7 + 0x38) != '\0') {
        bVar2 = *(byte *)(iVar7 + 0x31);
        uVar10 = VectorSignedToFloat((3 - (uint)bVar2) * 0x15 + 0x3a,(byte)(in_fpscr >> 0x16) & 3);
        puVar12 = _DAT_0c66d090 + uVar4 * 2;
        puVar12[1] = uVar10;
        *puVar12 = uVar15;
        _DAT_0c66d098[uVar4] = (uint)bVar2;
        uVar4 = uVar4 + 1;
      }
      uVar15 = _DAT_0c66d0ac;
      if (*(char *)(iVar7 + 0x44) != '\0') {
        bVar2 = *(byte *)(iVar7 + 0x3d);
        uVar10 = VectorSignedToFloat((3 - (uint)bVar2) * 0x15 + 0x3a,(byte)(in_fpscr >> 0x16) & 3);
        puVar12 = _DAT_0c66d090 + uVar4 * 2;
        puVar12[1] = uVar10;
        *puVar12 = uVar15;
        _DAT_0c66d098[uVar4] = (uint)bVar2;
        uVar4 = uVar4 + 1;
      }
      uVar15 = _DAT_0c66d0b0;
      if (*(char *)(iVar7 + 0x50) != '\0') {
        bVar2 = *(byte *)(iVar7 + 0x49);
        uVar10 = VectorSignedToFloat((3 - (uint)bVar2) * 0x15 + 0x3a,(byte)(in_fpscr >> 0x16) & 3);
        puVar12 = _DAT_0c66d090 + uVar4 * 2;
        puVar12[1] = uVar10;
        *puVar12 = uVar15;
        _DAT_0c66d098[uVar4] = (uint)bVar2;
        uVar4 = uVar4 + 1;
      }
      func_0x0c66c3ac(iVar6,_DAT_0c66d090,_DAT_0c66d098,uVar4,2);
      if (*(char *)(iVar7 + 8) != '\0') {
        uVar15 = func_0x0c5965a8(iVar6);
        func_0x0c5963e8(uVar15,*(undefined4 *)(iVar7 + 4));
        func_0x0c597290(uVar15,1,8,(3 - (uint)*(byte *)(iVar7 + 1)) * 0x15 + 0x30);
      }
      if (*(char *)(iVar7 + 0x14) != '\0') {
        uVar15 = func_0x0c5965a8(iVar6);
        func_0x0c5963e8(uVar15,*(undefined4 *)(iVar7 + 0x10));
        func_0x0c597290(uVar15,1,0x3a,(3 - (uint)*(byte *)(iVar7 + 0xd)) * 0x15 + 0x30);
      }
      if (*(char *)(iVar7 + 0x20) != '\0') {
        uVar15 = func_0x0c5965a8(iVar6);
        func_0x0c5963e8(uVar15,*(undefined4 *)(iVar7 + 0x1c));
        func_0x0c597290(uVar15,1,0x6c,(3 - (uint)*(byte *)(iVar7 + 0x19)) * 0x15 + 0x30);
      }
      if (*(char *)(iVar7 + 0x2c) != '\0') {
        uVar15 = func_0x0c5965a8(iVar6);
        func_0x0c5963e8(uVar15,*(undefined4 *)(iVar7 + 0x28));
        func_0x0c597290(uVar15,1,0x9e,(3 - (uint)*(byte *)(iVar7 + 0x25)) * 0x15 + 0x30);
      }
      if (*(char *)(iVar7 + 0x38) != '\0') {
        uVar15 = func_0x0c5965a8(iVar6);
        func_0x0c5963e8(uVar15,*(undefined4 *)(iVar7 + 0x34));
        func_0x0c597290(uVar15,1,0xd0,(3 - (uint)*(byte *)(iVar7 + 0x31)) * 0x15 + 0x30);
      }
      if (*(char *)(iVar7 + 0x44) != '\0') {
        uVar15 = func_0x0c5965a8(iVar6);
        func_0x0c5963e8(uVar15,*(undefined4 *)(iVar7 + 0x40));
        func_0x0c597290(uVar15,1,0x102,(3 - (uint)*(byte *)(iVar7 + 0x3d)) * 0x15 + 0x30);
      }
      if (*(char *)(iVar7 + 0x50) != '\0') {
        uVar15 = func_0x0c5965a8(iVar6);
        func_0x0c5963e8(uVar15,*(undefined4 *)(iVar7 + 0x4c));
        func_0x0c597290(uVar15,1,0x134,(3 - (uint)*(byte *)(iVar7 + 0x49)) * 0x15 + 0x30);
      }
    }
    if (0 < piVar14[3]) {
      func_0x0c88ee60(iVar11,0,_DAT_0c66cd9c);
      iVar6 = piVar14[3];
      if (iVar6 < 0x1a) {
        uVar10 = func_0x0ca41974(_DAT_0c66cdb0);
        uVar15 = _DAT_0c66cdb4;
      }
      else if (iVar6 < 0x33) {
        uVar10 = func_0x0ca41974(_DAT_0c66cdc0);
        uVar15 = _DAT_0c66cdc4;
      }
      else if (iVar6 < 0x51) {
        uVar10 = func_0x0ca41974(_DAT_0c66cda0);
        uVar15 = _DAT_0c66cda4;
      }
      else {
        uVar10 = func_0x0ca41974(_DAT_0c66cdb8);
        uVar15 = _DAT_0c66cdbc;
      }
      func_0x0c88ee60(iVar11,1,_DAT_0c66cda8,uVar10);
      func_0x0c5963e8(iVar5,uVar15);
      goto LAB_0c66cd26;
    }
  }
  func_0x0c88ee60(iVar11,0,_DAT_0c66cda8,_DAT_0c66cdac);
LAB_0c66cd26:
  func_0x0c596ac8(iVar5,iVar11,0x14,4,5);
  return;
}


