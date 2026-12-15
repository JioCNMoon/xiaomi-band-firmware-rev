// FUN_0c8c2cdc @ 0xc8c2cdc  (thumb)

int FUN_0c8c2cdc(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                undefined4 param_5,undefined4 param_6,undefined1 param_7,undefined4 param_8)

{
  undefined2 uVar1;
  undefined2 uVar2;
  byte bVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  undefined4 uStack_3c;
  float fStack_38;
  undefined4 uStack_34;
  
  if (((param_4 == 0) || (iVar6 = FUN_0c8d23c8(param_4,param_5,param_6), iVar6 == 0)) ||
     (iVar7 = func_0x0c595fc8(0x2cdfe654,param_1), iVar7 == 0)) {
    return 0;
  }
  func_0x0c596460();
  uVar1 = *(undefined2 *)(iVar6 + 8);
  bVar3 = *(byte *)(iVar6 + 0xb);
  *(undefined4 *)(iVar7 + 0x34) = 0;
  *(undefined4 *)(iVar7 + 0x3c) = param_6;
  *(int *)(iVar7 + 0x48) = iVar6;
  *(undefined4 *)(iVar7 + 0x4c) = param_3;
  *(undefined4 *)(iVar7 + 0x38) = param_5;
  *(undefined1 *)(iVar7 + 0x50) = param_7;
  *(int *)(iVar7 + 0x40) = param_4;
  uStack_3c = 0;
  fStack_38 = 0.0;
  uStack_34 = 0x10000;
  FUN_0c8b893c(*(undefined2 *)(iVar6 + 8),&uStack_3c);
  iVar8 = *(int *)(iVar7 + 0x48);
  switch(*(byte *)(iVar8 + 0xb) >> 4) {
  case 0:
    iVar8 = FUN_0c8c7fd8(iVar7,param_2,*(undefined4 *)(iVar7 + 0x3c),param_3,iVar8,
                         *(undefined4 *)(iVar7 + 0x38),*(undefined4 *)(iVar7 + 0x40),param_8);
    if (iVar8 == 0) {
      return iVar7;
    }
    break;
  case 1:
    iVar8 = FUN_0c8c5874(iVar7,param_4,param_5,*(undefined4 *)(iVar8 + 0x10),
                         *(undefined1 *)(iVar7 + 0x50));
    if (iVar8 == 0) {
      return iVar7;
    }
    FUN_0c8c5908(iVar8,*(undefined4 *)(iVar7 + 0x48),&uStack_3c,0);
    break;
  case 2:
    iVar8 = FUN_0c8c557c(iVar7,param_4,param_5,
                         (*(byte *)(iVar7 + 0x50) & 0xf) << 0x13 | *(uint *)(iVar8 + 0x10));
    if (iVar8 == 0) {
      return iVar7;
    }
    FUN_0c8c5410(iVar8,*(undefined4 *)(iVar7 + 0x48),&uStack_3c);
    break;
  case 3:
    iVar8 = FUN_0c8c636c(iVar7,param_3,iVar8,param_4,param_5,*(undefined1 *)(iVar7 + 0x50));
    if (iVar8 == 0) {
      return iVar7;
    }
    func_0x0c596d50(iVar8,(int)*(short *)(*(int *)(iVar7 + 0x48) + 0x20),
                    (int)*(short *)(*(int *)(iVar7 + 0x48) + 0x22));
    FUN_0c8c64bc(fStack_38,iVar8);
    break;
  case 4:
    iVar8 = FUN_0c8c4a0c(iVar7,param_3,iVar8,param_4,param_5,
                         (*(byte *)(iVar7 + 0x50) & 0xf) << 0x13 | *(uint *)(iVar8 + 0x10),
                         (uint)*(byte *)(iVar7 + 0x50),0);
    if (iVar8 == 0) {
      return iVar7;
    }
    FUN_0c8c4a84(iVar8,*(undefined4 *)(iVar7 + 0x48),&uStack_3c,0);
    break;
  case 5:
    iVar8 = FUN_0c8c4a0c(iVar7,param_3,iVar8,param_4,param_5,
                         (*(byte *)(iVar7 + 0x50) & 0xf) << 0x13 | *(uint *)(iVar8 + 0x10),
                         (uint)*(byte *)(iVar7 + 0x50),1);
    if (iVar8 == 0) {
      return iVar7;
    }
    FUN_0c8c4d04(iVar8,*(undefined4 *)(iVar7 + 0x48),&uStack_3c,0);
    break;
  default:
    return iVar7;
  }
  if (bVar3 >> 4 == 0) {
    return iVar7;
  }
  FUN_0c8b893c(uVar1,&uStack_3c);
  fVar4 = fStack_38;
  uVar2 = *(undefined2 *)(iVar6 + 0xe);
  uVar12 = uStack_34 >> 8 & 0xff;
  cVar5 = uStack_34._2_1_;
  uVar9 = func_0x0c597210(iVar7,0);
  iVar6 = *(int *)(iVar7 + 0x48);
  uVar11 = (uint)*(ushort *)(iVar6 + 0xc);
  uVar10 = (uVar11 << 0x17) >> 0x18;
  uVar13 = (uVar11 << 0x1e) >> 0x1f;
  if ((int)(uVar11 << 0x1e) < 0) {
    if (((int)(uVar10 << 0x1e) < 0) && (uVar13 = uVar12, *(byte *)(iVar6 + 0xb) >> 4 == 3))
    goto code_r0x0c8c2f2e;
    uVar10 = *(uint *)(iVar7 + 0x2c);
code_r0x0c8c2f12:
    if ((uVar10 & 1) == uVar12) goto code_r0x0c8c2e06;
    if (uVar12 == 0) goto code_r0x0c8c2df4;
code_r0x0c8c2f22:
    func_0x0c596cf0(iVar7,1);
  }
  else {
    if (((int)(uVar10 << 0x1e) < 0) && (*(byte *)(iVar6 + 0xb) >> 4 == 3)) {
code_r0x0c8c2f2e:
      fVar14 = (float)FUN_0c8c6484();
      fVar15 = (float)FUN_0c8c6494(uVar9);
      if ((int)fVar4 < (int)fVar14) {
        if (*(int *)(iVar7 + 0x2c) << 0x1f < 0) goto code_r0x0c8c2e06;
      }
      else {
        uVar10 = *(uint *)(iVar7 + 0x2c);
        if (((int)fVar4 < (int)fVar15) && (uVar12 = uVar13, cVar5 != '\0')) goto code_r0x0c8c2f12;
        if ((uVar10 & 1) != 0) goto code_r0x0c8c2e06;
      }
      goto code_r0x0c8c2f22;
    }
    if (-1 < *(int *)(iVar7 + 0x2c) << 0x1f) goto code_r0x0c8c2e06;
code_r0x0c8c2df4:
    func_0x0c5964b8(iVar7,1);
  }
  func_0x0c597298(iVar7);
  func_0x0c596820();
code_r0x0c8c2e06:
  if ((char)uStack_34 != '\x01') {
    FUN_0c8b8450(param_3,uVar1,iVar7,0xc8c2b89,uVar2,0);
  }
  return iVar7;
}


