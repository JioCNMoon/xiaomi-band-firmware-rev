//  @ 0xc3bb780  (thumb)

void FUN_0c3bb780(undefined4 param_1,int *param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  short sVar7;
  uint uVar8;
  int iVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  short sVar14;
  short sVar15;
  undefined4 uStack_84;
  short sStack_80;
  short sStack_7e;
  undefined4 uStack_7c;
  short sStack_78;
  short sStack_76;
  undefined1 auStack_74 [24];
  short sStack_5c;
  undefined2 uStack_5a;
  undefined4 uStack_58;
  
  iVar3 = func_0x0c1c098c(0x2c69e898);
  uVar5 = uRam200bf388;
  if (iVar3 != 1) {
    return;
  }
  iVar3 = *param_2;
  bVar10 = *(byte *)(param_2 + 2) & 0x7f;
  if (bVar10 == 1) {
    if (*(char *)(iVar3 + 0x38) == '\0') {
      return;
    }
    *(undefined1 *)(iVar3 + 0x44) = 1;
    func_0x0c1b9f2c(uRam200bf388,iVar3 + 0x3c);
    func_0x0c1c1130(iVar3);
    return;
  }
  if (bVar10 == 0x16) {
    sVar15 = *(short *)(iVar3 + 0x18);
    sVar14 = *(short *)(iVar3 + 0x14);
    sVar2 = *(short *)(iVar3 + 0x1a);
    sVar7 = *(short *)(iVar3 + 0x16);
    iVar4 = func_0x0c1baf34(iVar3,0);
    uVar5 = func_0x0c1c12d0(param_2);
    func_0x0c1ba580(&uStack_84,iVar3 + 0x14);
    func_0x0c1c3e7c(&sStack_5c);
    iVar9 = (int)(short)((sVar15 + 1) - sVar14);
    iVar13 = (int)(short)((sVar2 + 1) - sVar7);
    if (iVar13 < iVar9) {
      iVar11 = iVar13 - (iVar13 >> 0x1f);
    }
    else {
      iVar11 = iVar9 - (iVar9 >> 0x1f);
    }
    sStack_5c = (short)(iVar11 >> 1);
    iVar11 = func_0x0c1ba6ba(iVar3,0);
    if ((0 < iVar11) && (iVar11 < sStack_5c)) {
      sStack_5c = (short)iVar11;
    }
    uStack_5a._0_1_ = 0;
    func_0x0c1c4b88(auStack_74,iVar3 + 0x14,(int)sStack_5c,0);
    uVar6 = func_0x0c1c191c(auStack_74,0);
    uVar8 = *(uint *)(iVar3 + 0x28);
    iVar11 = (int)sStack_7e;
    sVar15 = (short)uStack_84;
    sVar14 = sStack_80;
    if (uVar8 < *(uint *)(iVar3 + 0x40)) {
      sStack_5c = 0;
      uStack_58 = *(undefined4 *)(iVar3 + 0x24);
      uStack_5a._0_1_ = 0;
      iVar12 = *(uint *)(iVar3 + 0x40) - uVar8;
      uVar8 = *(int *)(iVar3 + 0x2c) - uVar8;
      sVar2 = (short)uStack_84;
      if (*(char *)(iVar3 + 0x39) == '\0') {
        sVar1 = (short)((uint)(iVar9 * iVar12) / uVar8);
        sVar7 = uStack_84._2_2_;
        if (iVar4 == 1) {
          sVar2 = sStack_80 - sVar1;
          sVar14 = sVar2;
          sStack_78 = sStack_80;
        }
        else {
          sVar15 = sVar1 + (short)uStack_84;
          sStack_78 = sVar15;
        }
      }
      else {
        sVar7 = sStack_7e - (short)((uint)(iVar12 * iVar13) / uVar8);
        iVar11 = (int)(short)(sVar7 + -1);
        sStack_78 = sStack_80;
      }
      uStack_7c = CONCAT22(sVar7,sVar2);
      sStack_76 = sStack_7e;
      func_0x0c1c1a90(uVar5,&sStack_5c,&uStack_7c);
    }
    sStack_5c = 0;
    uStack_58 = func_0x0c1ba684(iVar3,0);
    if (iVar4 != 1) {
      uStack_84 = uStack_84 >> 0x10;
      sVar14 = sStack_80;
    }
    sStack_76 = (short)iVar11;
    uStack_5a = (ushort)uStack_5a._1_1_ << 8;
    uStack_7c = uStack_84;
    if (iVar4 != 1) {
      uStack_7c = CONCAT22((short)uStack_84,sVar15);
    }
    sStack_78 = sVar14;
    func_0x0c1c1a90(uVar5,&sStack_5c,&uStack_7c,uStack_84,iVar11);
    func_0x0c1c19b0(uVar6);
    return;
  }
  if (0x16 < bVar10) {
    if (bVar10 != 0x2b) {
      return;
    }
    func_0x0c1be980(iVar3);
    return;
  }
  if ((bVar10 == 3) || (bVar10 == 8)) {
    *(undefined1 *)(iVar3 + 0x44) = 0;
    *(undefined4 *)(iVar3 + 0x30) = *(undefined4 *)(iVar3 + 0x40);
    return;
  }
  if (bVar10 != 2) {
    return;
  }
  if (*(char *)(iVar3 + 0x38) == '\0') {
    return;
  }
  if (*(char *)(iVar3 + 0x44) == '\0') {
    return;
  }
  iVar4 = func_0x0c1b9ed0(uRam200bf388);
  if (iVar4 != 1) {
    return;
  }
  iVar4 = func_0x0c1baf34(iVar3,0);
  func_0x0c1b9f2c(uVar5,&sStack_5c);
  if (*(char *)(iVar3 + 0x39) == '\0') {
    sVar15 = (*(short *)(iVar3 + 0x18) + 1) - *(short *)(iVar3 + 0x14);
    if (*(short *)(iVar3 + 0x3c) < sStack_5c) {
      sStack_5c = sStack_5c - *(short *)(iVar3 + 0x3c);
    }
    else {
      sStack_5c = *(short *)(iVar3 + 0x3c) - sStack_5c;
    }
    iVar9 = (int)sStack_5c;
    if (iVar4 != 1) goto LAB_0c3bb84c;
  }
  else {
    sVar15 = (*(short *)(iVar3 + 0x1a) + 1) - *(short *)(iVar3 + 0x16);
    if (*(short *)(iVar3 + 0x3e) < uStack_5a) {
      iVar9 = (int)(short)(uStack_5a - *(short *)(iVar3 + 0x3e));
LAB_0c3bb84c:
      iVar4 = func_0x0c3b2cce(iVar3,iVar3,iVar9);
      goto LAB_0c3bb86a;
    }
    iVar9 = (int)(short)(*(short *)(iVar3 + 0x3e) - uStack_5a);
  }
  iVar4 = func_0x0c3b2c9c(iVar3,iVar3,iVar9,(int)sVar15);
LAB_0c3bb86a:
  if (iVar4 == 0) {
    iVar4 = *(int *)(iVar3 + 0x40);
    if ((iVar4 == *(int *)(iVar3 + 0x28)) || (iVar4 == *(int *)(iVar3 + 0x2c))) {
      func_0x0c1b9f2c(uRam200bf388,iVar3 + 0x3c);
      *(int *)(iVar3 + 0x30) = iVar4;
    }
  }
  else {
    func_0x0c1bb38a(iVar3);
    func_0x0c1c1130(iVar3);
    if (*(code **)(iVar3 + 0x34) != (code *)0x0) {
      (**(code **)(iVar3 + 0x34))(iVar3,*(undefined4 *)(iVar3 + 0x40));
    }
  }
  return;
}


