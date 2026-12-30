// FUN_0c1a5910 @ 0xc1a5910  (thumb)

int FUN_0c1a5910(uint *param_1,undefined4 param_2,undefined4 param_3,uint param_4,code *param_5,
                undefined4 *param_6,short param_7,uint param_8,int param_9)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  char cVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  uint *puVar16;
  uint *puVar17;
  undefined1 *puVar18;
  undefined4 uVar19;
  undefined1 *puStack_13c;
  undefined1 *puStack_138;
  uint uStack_134;
  undefined1 auStack_128 [260];
  
  param_1[0x13] = param_4;
  *(short *)(param_1 + 0x14) = param_7;
  puVar8 = (undefined4 *)((int)param_1 + 0x11e);
  puVar11 = param_6;
  do {
    uVar14 = *puVar11;
    uVar19 = puVar11[1];
    uVar5 = puVar11[2];
    uVar6 = puVar11[3];
    puVar11 = puVar11 + 4;
    *puVar8 = uVar14;
    puVar8[1] = uVar19;
    puVar8[2] = uVar5;
    puVar8[3] = uVar6;
    puVar8 = puVar8 + 4;
  } while (puVar11 != param_6 + 0x10);
  iVar2 = FUN_0c1a1914(param_2);
  if (iVar2 == 0) {
    return -0x7100;
  }
  iVar3 = FUN_0c18a5d8(*(undefined1 *)(iVar2 + 8));
  if (iVar3 == 0) {
LAB_0c1a5986:
    cVar10 = '\0';
  }
  else {
    cVar10 = *(char *)(iVar3 + 1);
    switch(cVar10) {
    case '\x02':
      if (param_4 != 1) {
        cVar10 = '\x01';
      }
      break;
    default:
      goto LAB_0c1a5986;
    case '\x06':
    case '\b':
    case '\v':
      cVar10 = '\x03';
      if ((*(byte *)(iVar2 + 0xb) & 2) == 0) {
        uVar7 = 0x10;
      }
      else {
        uVar7 = 8;
      }
      param_1[4] = uVar7;
    }
  }
  iVar3 = FUN_0c18a5d8(*(undefined1 *)(iVar2 + 8));
  if ((iVar3 == 0) || (iVar2 = FUN_0c1947d0(*(undefined1 *)(iVar2 + 9)), iVar2 == 0)) {
    return -0x7100;
  }
  if (*(char *)(*(int *)(param_9 + 0x40) + 0x23c) == '\x01') {
    *(undefined1 *)(param_1 + 0x37) = *(undefined1 *)(param_9 + 0x144);
    func_0x0c4c8db0((int)param_1 + 0xde,param_9 + 0x124);
    *(undefined1 *)((int)param_1 + 0xdd) = *(undefined1 *)(*(int *)(param_9 + 0x40) + 0x25d);
    func_0x0c4c8db0((int)param_1 + 0xfe,*(int *)(param_9 + 0x40) + 0x23d,
                    *(undefined1 *)(*(int *)(param_9 + 0x40) + 0x25d));
  }
  iVar4 = (*param_5)(param_3,0x30,0x2cb342cc,param_6,0x40,auStack_128,0x100);
  if (iVar4 != 0) {
    return iVar4;
  }
  uVar7 = *(uint *)(iVar3 + 4) >> 3;
  if (cVar10 == '\x03') {
    param_1[1] = 0xc;
    param_1[3] = 0;
    if (*(char *)(iVar3 + 1) == '\v') {
      uVar15 = 0xc;
    }
    else {
      uVar15 = 4;
    }
    param_1[2] = uVar15;
    *param_1 = (param_1[4] + 0xc) - uVar15;
    if (param_8 != 0) {
      if (param_8 != 1) goto LAB_0c1a5a70;
      puVar12 = auStack_128;
      uStack_134 = 0;
      puStack_138 = puVar12;
      uVar13 = uVar7;
      goto LAB_0c1a5c26;
    }
    puVar18 = auStack_128;
    uStack_134 = param_8;
    puVar12 = auStack_128 + uVar7;
    puStack_13c = puVar18;
LAB_0c1a5af4:
    func_0x0c4c8db0(param_1 + 5,puVar12 + uVar7,uVar15);
    func_0x0c4c8db0(param_1 + 9,puVar12 + uVar15 + uVar7,uVar15);
    puStack_138 = auStack_128;
  }
  else {
    uVar13 = *(uint *)(iVar3 + 0x14);
    iVar4 = FUN_0c194908(param_1 + 0xd,iVar2,1);
    if ((iVar4 != 0) || (iVar4 = FUN_0c194908(param_1 + 0x10,iVar2,1), iVar4 != 0))
    goto LAB_0c1a5a0e;
    uStack_134 = FUN_0c194bfc(iVar2);
    param_1[3] = uStack_134;
    uVar15 = *(uint *)(iVar3 + 0xc);
    param_1[1] = uVar15;
    uVar9 = uStack_134;
    if (cVar10 != '\0') {
      uVar9 = uVar13 + uStack_134;
      if (cVar10 != '\x02') {
        uVar9 = uVar9 - (uStack_134 - uVar13 * (uStack_134 / uVar13));
      }
      *param_1 = uVar9;
      if (param_7 != 0x303) goto LAB_0c1a5a70;
      uVar9 = uVar9 + uVar15;
    }
    *param_1 = uVar9;
    sVar1 = (short)uStack_134;
    if (param_8 == 0) {
      if (param_1[2] != 0) {
        uVar15 = param_1[2];
      }
      puVar18 = auStack_128 + sVar1 * 2;
      puVar12 = auStack_128 + uVar7 + sVar1 * 2;
      puStack_13c = auStack_128 + uStack_134;
      goto LAB_0c1a5af4;
    }
    if (param_8 != 1) {
LAB_0c1a5a70:
      iVar4 = -0x6c00;
      goto LAB_0c1a5a0e;
    }
    if (param_1[2] != 0) {
      uVar15 = param_1[2];
    }
    puVar12 = auStack_128 + sVar1 * 2;
    puStack_138 = auStack_128 + uStack_134;
    uVar13 = uVar7 + sVar1 * 2;
LAB_0c1a5c26:
    puVar18 = auStack_128 + uVar13;
    func_0x0c4c8db0(param_1 + 9,puVar18 + uVar7,uVar15);
    func_0x0c4c8db0(param_1 + 5,puVar18 + uVar15 + uVar7,uVar15);
    puStack_13c = auStack_128;
  }
  if (*(code **)(param_9 + 0x148) != (code *)0x0) {
    if (param_5 == (code *)&UNK_0c265691) {
      iVar2 = 1;
    }
    else {
      iVar2 = (uint)(param_5 == (code *)&UNK_0c265665) << 1;
    }
    (**(code **)(param_9 + 0x148))
              (*(undefined4 *)(param_9 + 0x14c),0,param_3,0x30,param_6 + 8,param_6,iVar2);
  }
  puVar16 = param_1 + 0x15;
  iVar4 = FUN_0c18a67c(puVar16,iVar3);
  if (iVar4 == 0) {
    puVar17 = param_1 + 0x26;
    iVar4 = FUN_0c18a67c(puVar17,iVar3);
    if (((((iVar4 == 0) &&
          (iVar4 = FUN_0c18a6c4(puVar16,puVar18,*(undefined4 *)(iVar3 + 4),1), iVar4 == 0)) &&
         (iVar2 = FUN_0c18a6c4(puVar17,puVar12,*(undefined4 *)(iVar3 + 4)), iVar4 = iVar2,
         iVar2 == 0)) &&
        ((*(char *)(iVar3 + 1) != '\x02' ||
         ((iVar4 = FUN_0c18ab94(puVar16,4), iVar4 == 0 &&
          (iVar4 = FUN_0c18ab94(puVar17,4), iVar4 == 0)))))) &&
       ((iVar4 = iVar2, uStack_134 != 0 &&
        (iVar4 = FUN_0c194d34(param_1 + 0xd,puStack_138), iVar4 == 0)))) {
      iVar4 = FUN_0c194d34(param_1 + 0x10,puStack_13c,uStack_134);
    }
  }
LAB_0c1a5a0e:
  FUN_0c1996f0(auStack_128,0x100);
  return iVar4;
}


