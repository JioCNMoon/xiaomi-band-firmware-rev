// FUN_0c9c8180 @ 0xc9c8180  (thumb)

int FUN_0c9c8180(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                undefined4 param_5,undefined4 param_6,byte param_7,undefined4 param_8)

{
  undefined2 uVar1;
  byte bVar2;
  char cVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint3 uStack_34;
  undefined1 uStack_31;
  
  uVar11 = (uint)param_7;
  if ((param_4 == 0) || (iVar5 = FUN_0c9d54c4(param_4,param_5,param_6), iVar5 == 0)) {
    return 0;
  }
  iVar6 = func_0x0ca00710(0x2cdbdb48,param_1);
  func_0x0ca000b8(iVar6,0);
  uVar1 = *(undefined2 *)(iVar5 + 8);
  bVar2 = *(byte *)(iVar5 + 0xb);
  *(int *)(iVar6 + 0x48) = iVar5;
  *(undefined4 *)(iVar6 + 0x4c) = param_3;
  *(undefined4 *)(iVar6 + 0x3c) = param_6;
  uStack_3c = 0;
  uStack_38 = 0;
  *(undefined4 *)(iVar6 + 0x34) = 0;
  *(int *)(iVar6 + 0x40) = param_4;
  *(undefined4 *)(iVar6 + 0x38) = param_5;
  *(byte *)(iVar6 + 0x50) = param_7;
  _uStack_34 = 0x10000;
  switch(*(byte *)(iVar5 + 0xb) >> 4) {
  case 0:
    iVar7 = FUN_0c9ccd58(iVar6,param_2,param_6,param_3,iVar5,param_5,param_4,param_8);
    goto joined_r0x0c9c835a;
  case 1:
    iVar7 = FUN_0c9caa70(iVar6,param_4,param_5,*(undefined4 *)(iVar5 + 0x10),uVar11);
    if (iVar7 == 0) {
      return iVar6;
    }
    FUN_0c9caafc(iVar7,*(undefined4 *)(iVar6 + 0x48),&uStack_3c,0);
    break;
  case 2:
    iVar7 = FUN_0c9ca78c(iVar6,param_4,param_5,(uVar11 & 0xf) << 0x13 | *(uint *)(iVar5 + 0x10));
joined_r0x0c9c835a:
    if (iVar7 == 0) {
      return iVar6;
    }
    break;
  case 3:
    iVar7 = FUN_0c9cb538(iVar6,param_3,iVar5,param_4,param_5,uVar11);
    if (iVar7 == 0) {
      return iVar6;
    }
    func_0x0ca01088(iVar7,(int)*(short *)(*(int *)(iVar6 + 0x48) + 0x20),
                    (int)*(short *)(*(int *)(iVar6 + 0x48) + 0x22));
    break;
  case 4:
    iVar7 = FUN_0c9c9c58(iVar6,param_3,iVar5,param_4,param_5,
                         (uVar11 & 0xf) << 0x13 | *(uint *)(iVar5 + 0x10),uVar11,0);
    if (iVar7 == 0) {
      return iVar6;
    }
    uStack_34 = (uint3)(ushort)uStack_34;
    FUN_0c9c9cd0(iVar7,*(undefined4 *)(iVar6 + 0x48),&uStack_3c,0);
    break;
  case 5:
    iVar7 = FUN_0c9c9c58(iVar6,param_3,iVar5,param_4,param_5,
                         (uVar11 & 0xf) << 0x13 | *(uint *)(iVar5 + 0x10),uVar11,1);
    if (iVar7 == 0) {
      return iVar6;
    }
    uStack_34 = (uint3)(ushort)uStack_34;
    FUN_0c9c9f40(iVar7,*(undefined4 *)(iVar6 + 0x48),&uStack_3c);
    break;
  default:
    return iVar6;
  }
  if (bVar2 >> 4 == 0) {
    return iVar6;
  }
  iVar7 = FUN_0c9c0e00(uVar1);
  uVar4 = *(undefined2 *)(iVar5 + 0xe);
  fVar15 = *(float *)(iVar7 + 4);
  uVar12 = (uint)*(byte *)(iVar7 + 9);
  cVar3 = *(char *)(iVar7 + 10);
  uVar8 = func_0x0ca00260(iVar6,0);
  iVar5 = *(int *)(iVar6 + 0x48);
  uVar10 = (uint)*(ushort *)(iVar5 + 0xc);
  uVar9 = (uVar10 << 0x17) >> 0x18;
  uVar11 = (uVar10 << 0x1e) >> 0x1f;
  if ((int)(uVar10 << 0x1e) < 0) {
    if (((int)(uVar9 << 0x1e) < 0) && (uVar11 = uVar12, *(byte *)(iVar5 + 0xb) >> 4 == 3))
    goto code_r0x0c9c83b8;
    uVar9 = *(uint *)(iVar6 + 0x2c);
code_r0x0c9c8374:
    if ((uVar9 & 1) == uVar12) goto code_r0x0c9c8394;
    if (uVar12 == 0) goto code_r0x0c9c8364;
code_r0x0c9c8382:
    func_0x0ca000c0(iVar6,1);
  }
  else {
    if (((int)(uVar9 << 0x1e) < 0) && (*(byte *)(iVar5 + 0xb) >> 4 == 3)) {
code_r0x0c9c83b8:
      fVar13 = (float)FUN_0c9cb64c();
      fVar14 = (float)FUN_0c9cb65c(uVar8);
      if ((int)fVar15 < (int)fVar13) {
        if (*(int *)(iVar6 + 0x2c) << 0x1f < 0) goto code_r0x0c9c8394;
      }
      else {
        uVar9 = *(uint *)(iVar6 + 0x2c);
        if (((int)fVar15 < (int)fVar14) && (uVar12 = uVar11, cVar3 != '\0')) goto code_r0x0c9c8374;
        if ((uVar9 & 1) != 0) goto code_r0x0c9c8394;
      }
      goto code_r0x0c9c8382;
    }
    if (-1 < *(int *)(iVar6 + 0x2c) << 0x1f) goto code_r0x0c9c8394;
code_r0x0c9c8364:
    func_0x0ca00540(iVar6,1);
  }
  func_0x0ca002b8(iVar6);
  func_0x0ca01028();
code_r0x0c9c8394:
  if (*(char *)(iVar7 + 8) != '\x01') {
    FUN_0c9c0b74(param_3,uVar1,iVar6,&UNK_0ca8802d,uVar4,0);
  }
  return iVar6;
}


