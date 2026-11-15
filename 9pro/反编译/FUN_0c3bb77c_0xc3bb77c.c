//  @ 0xc3bb77c  (thumb)

void FUN_0c3bb77c(undefined4 param_1,int *param_2)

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
  undefined4 uStack_a8;
  short sStack_a4;
  short sStack_a2;
  undefined4 uStack_a0;
  short sStack_9c;
  short sStack_9a;
  undefined1 auStack_98 [24];
  short sStack_80;
  undefined2 uStack_7e;
  undefined4 uStack_7c;
  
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
    func_0x0c1ba580(&uStack_a8,iVar3 + 0x14);
    func_0x0c1c3e7c(&sStack_80);
    iVar9 = (int)(short)((sVar15 + 1) - sVar14);
    iVar13 = (int)(short)((sVar2 + 1) - sVar7);
    if (iVar13 < iVar9) {
      iVar11 = iVar13 - (iVar13 >> 0x1f);
    }
    else {
      iVar11 = iVar9 - (iVar9 >> 0x1f);
    }
    sStack_80 = (short)(iVar11 >> 1);
    iVar11 = func_0x0c1ba6ba(iVar3,0);
    if ((0 < iVar11) && (iVar11 < sStack_80)) {
      sStack_80 = (short)iVar11;
    }
    uStack_7e._0_1_ = 0;
    func_0x0c1c4b88(auStack_98,iVar3 + 0x14,(int)sStack_80,0);
    uVar6 = func_0x0c1c191c(auStack_98,0);
    uVar8 = *(uint *)(iVar3 + 0x28);
    iVar11 = (int)sStack_a2;
    sVar15 = (short)uStack_a8;
    sVar14 = sStack_a4;
    if (uVar8 < *(uint *)(iVar3 + 0x40)) {
      sStack_80 = 0;
      uStack_7c = *(undefined4 *)(iVar3 + 0x24);
      uStack_7e._0_1_ = 0;
      iVar12 = *(uint *)(iVar3 + 0x40) - uVar8;
      uVar8 = *(int *)(iVar3 + 0x2c) - uVar8;
      sVar2 = (short)uStack_a8;
      if (*(char *)(iVar3 + 0x39) == '\0') {
        sVar1 = (short)((uint)(iVar9 * iVar12) / uVar8);
        sVar7 = uStack_a8._2_2_;
        if (iVar4 == 1) {
          sVar2 = sStack_a4 - sVar1;
          sVar14 = sVar2;
          sStack_9c = sStack_a4;
        }
        else {
          sVar15 = sVar1 + (short)uStack_a8;
          sStack_9c = sVar15;
        }
      }
      else {
        sVar7 = sStack_a2 - (short)((uint)(iVar12 * iVar13) / uVar8);
        iVar11 = (int)(short)(sVar7 + -1);
        sStack_9c = sStack_a4;
      }
      uStack_a0 = CONCAT22(sVar7,sVar2);
      sStack_9a = sStack_a2;
      func_0x0c1c1a90(uVar5,&sStack_80,&uStack_a0);
    }
    sStack_80 = 0;
    uStack_7c = func_0x0c1ba684(iVar3,0);
    if (iVar4 != 1) {
      uStack_a8 = uStack_a8 >> 0x10;
      sVar14 = sStack_a4;
    }
    sStack_9a = (short)iVar11;
    uStack_7e = (ushort)uStack_7e._1_1_ << 8;
    uStack_a0 = uStack_a8;
    if (iVar4 != 1) {
      uStack_a0 = CONCAT22((short)uStack_a8,sVar15);
    }
    sStack_9c = sVar14;
    func_0x0c1c1a90(uVar5,&sStack_80,&uStack_a0,uStack_a8,iVar11);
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
  func_0x0c1b9f2c(uVar5,&sStack_80);
  if (*(char *)(iVar3 + 0x39) == '\0') {
    sVar15 = (*(short *)(iVar3 + 0x18) + 1) - *(short *)(iVar3 + 0x14);
    if (*(short *)(iVar3 + 0x3c) < sStack_80) {
      sStack_80 = sStack_80 - *(short *)(iVar3 + 0x3c);
    }
    else {
      sStack_80 = *(short *)(iVar3 + 0x3c) - sStack_80;
    }
    iVar9 = (int)sStack_80;
    if (iVar4 != 1) goto LAB_0c3bb84c;
  }
  else {
    sVar15 = (*(short *)(iVar3 + 0x1a) + 1) - *(short *)(iVar3 + 0x16);
    if (*(short *)(iVar3 + 0x3e) < uStack_7e) {
      iVar9 = (int)(short)(uStack_7e - *(short *)(iVar3 + 0x3e));
LAB_0c3bb84c:
      iVar4 = func_0x0c3b2cce(iVar3,iVar3,iVar9);
      goto LAB_0c3bb86a;
    }
    iVar9 = (int)(short)(*(short *)(iVar3 + 0x3e) - uStack_7e);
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


