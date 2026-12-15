// FUN_0c6d1b2c @ 0xc6d1b2c  (thumb)

void FUN_0c6d1b2c(char *param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  undefined1 uVar15;
  int iVar16;
  byte *pbVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iStack_38;
  
  if (param_1 == (char *)0x0) {
    return;
  }
  if (iRam20108f30 == 0) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc6df60,0x2cc6dd74,0x2cdd2734,*param_1,param_1[1]);
  if (*param_1 == '\x02') {
    return;
  }
  iVar3 = FUN_0c861974();
  if ((iVar3 != 0) && (*param_1 != '\b')) {
    return;
  }
  iVar3 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc6ddfc,0x2cc6df8c);
  if (iVar3 == 0) {
LAB_0c6d1ba6:
    cVar1 = *param_1;
    if (cVar1 != '\x04') {
      if (cVar1 == '\b') {
        iVar3 = iRam20108f30 + 0x130;
        iVar4 = iRam20108f30 + 0x2c2;
      }
      else {
        if (cVar1 != '\x01') {
          return;
        }
        iVar3 = iRam20108f30 + 0x24;
        iVar4 = iRam20108f30 + 0x1b6;
      }
      goto LAB_0c6d1bc0;
    }
  }
  else {
    iVar4 = FUN_0c1ff808(iVar3,0x2cc6df8c);
    iVar5 = FUN_0c200298();
    if (iVar5 == 0) {
      FUN_0c1feff0(iVar3);
      goto LAB_0c6d1ba6;
    }
    iVar4 = *(int *)(iVar4 + 0x18);
    FUN_0c1feff0(iVar3);
    if (iVar4 != 1) goto LAB_0c6d1ba6;
    if (*param_1 != '\x04') {
      return;
    }
  }
  iVar3 = iRam20108f30 + 0xaa;
  iVar4 = iRam20108f30 + 0x23c;
LAB_0c6d1bc0:
  iVar5 = iRam20108f30;
  if ((byte)param_1[1] < 0xb) {
    uVar15 = *(undefined1 *)((byte)param_1[1] + 0x2cdd2708);
  }
  else {
    uVar15 = 0;
  }
  *(undefined1 *)(iVar3 + 0x85) = uVar15;
  *(ushort *)(iVar3 + 0x82) =
       (ushort)*(undefined4 *)(param_1 + 4) & ~(ushort)((int)*(undefined4 *)(param_1 + 4) >> 0x1f);
  *(ushort *)(iVar3 + 0x80) =
       (ushort)*(undefined4 *)(param_1 + 8) & ~(ushort)((int)*(undefined4 *)(param_1 + 8) >> 0x1f);
  *(char *)(iVar3 + 0x84) = param_1[2];
  FUN_0ca4ecfc(iVar3,param_1 + 0x4c,0x40);
  iVar16 = iVar3 + 0x40;
  FUN_0ca4ecfc(iVar16,param_1 + 0x8c);
  pbVar11 = (byte *)(iVar3 + -1);
  pbVar17 = (byte *)(iVar3 + 0x3f);
  do {
    pbVar11 = pbVar11 + 1;
    bVar2 = *pbVar11;
    if (bVar2 == 0) break;
    if ((bVar2 < 0x20) || (bVar2 == 0x7f)) {
      *pbVar11 = 0x20;
    }
  } while (pbVar17 != pbVar11);
  do {
    pbVar17 = pbVar17 + 1;
    bVar2 = *pbVar17;
    if (bVar2 == 0) break;
    if ((bVar2 < 0x20) || (bVar2 == 0x7f)) {
      *pbVar17 = 0x20;
    }
  } while ((byte *)(iVar3 + 0x7f) != pbVar17);
  uVar18 = (uint)*(byte *)(iVar3 + 0x85);
  uVar12 = (uint)*(byte *)(iVar4 + 0x85);
  iVar19 = uVar18 - uVar12;
  if (iVar19 != 0) {
    iVar19 = 1;
  }
  iVar6 = func_0x0c597140(iVar3,iVar4);
  if ((iVar6 == 0) && (iVar6 = func_0x0c597140(iVar16,iVar4 + 0x40), iVar6 == 0)) {
    iStack_38 = (uint)*(ushort *)(iVar3 + 0x80) - (uint)*(ushort *)(iVar4 + 0x80);
    if (iStack_38 != 0) {
      iStack_38 = 1;
    }
  }
  else {
    iStack_38 = 1;
  }
  uVar20 = (uint)*(byte *)(iVar4 + 0x84);
  uVar13 = (uint)*(ushort *)(iVar3 + 0x82);
  uVar10 = (uint)*(ushort *)(iVar4 + 0x82);
  uVar7 = (uint)*(byte *)(iVar3 + 0x84);
  iVar6 = uVar13 - uVar10;
  if (iVar6 != 0) {
    iVar6 = 1;
  }
  iVar14 = uVar7 - uVar20;
  if (iVar14 != 0) {
    iVar14 = 1;
  }
  if (*param_1 == '\b') {
    uVar21 = FUN_0c8f9130();
  }
  else if ((*param_1 == '\x04') &&
          (iVar8 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc6ddfc,0x2cc6ded4,0), iVar8 != 0)) {
    iVar9 = FUN_0c1ff808(iVar8,0x2cc6ded4);
    uVar21 = FUN_0c200298();
    if (uVar21 != 0) {
      if (*(int *)(iVar9 + 0x18) == 1 && *(int *)(iVar9 + 0x1c) == 0) {
        uVar21 = 1;
      }
      else {
        uVar21 = 0;
      }
    }
    FUN_0c1feff0(iVar8);
  }
  else {
    uVar21 = 0;
  }
  uVar22 = (uint)*(byte *)(iVar5 + 0x348);
  if ((((uVar18 != uVar12) || (iStack_38 != 0)) || (uVar13 != uVar10)) ||
     ((uVar7 != uVar20 || (uVar22 != uVar21)))) {
    FUN_0ca4ef40(6,0,0x2cc6df9c,0x2cc6dd74,0x2cdd2734,*param_1,*(undefined1 *)(iVar4 + 0x85),
                 *(undefined1 *)(iVar3 + 0x85),*(undefined2 *)(iVar3 + 0x82),
                 *(undefined2 *)(iVar3 + 0x80),*(undefined1 *)(iVar3 + 0x84),iVar3,iVar16,uVar22,
                 uVar21);
    FUN_0ca4ef40(6,0,0x2cc6e004,0x2cc6dd74,0x2cdd2734,iVar19,iStack_38,iVar6,iVar14,
                 (uVar22 ^ uVar21) & 0xff);
    func_0x0c595e30(iVar4,iVar3,0x86);
    *(char *)(iVar5 + 0x348) = (char)uVar21;
    if (iStack_38 != 0) {
      (**(code **)(iVar5 + 0x1c))(*(undefined4 *)(iVar5 + 0x20),1,0);
    }
    if (uVar18 != uVar12) {
      (**(code **)(iVar5 + 0x1c))(*(undefined4 *)(iVar5 + 0x20),0);
    }
    if (uVar13 != uVar10) {
      (**(code **)(iVar5 + 0x1c))(*(undefined4 *)(iVar5 + 0x20),9,0);
    }
    if (uVar7 != uVar20) {
      (**(code **)(iVar5 + 0x1c))(*(undefined4 *)(iVar5 + 0x20),2,0);
    }
    if (uVar22 != uVar21) {
                    /* WARNING: Could not recover jumptable at 0x0c6d1daa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar5 + 0x1c))(*(undefined4 *)(iVar5 + 0x20),10,0);
      return;
    }
  }
  return;
}


