// FUN_0c16725c @ 0xc16725c  (thumb)

void FUN_0c16725c(int param_1)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  short sVar9;
  int iVar10;
  int iStack_48;
  int iStack_44;
  undefined2 uStack_40;
  int iStack_38;
  
  if ((int)((uint)*(byte *)(param_1 + 0xe) << 0x1c) < 0) {
    func_0x0c196174(*(uint *)(param_1 + 0x70),3,iRam20101360);
    bVar2 = *(byte *)(param_1 + 0xe);
    uVar7 = (uint)bVar2;
    if ((int)(uVar7 << 0x1e) < 0) {
      uRam20101364 = 0;
      bVar2 = *(byte *)(param_1 + 0xe);
      uVar7 = (uint)bVar2;
    }
    if ((int)(uVar7 << 0x1e) < 0) {
      if ((*(char *)(param_1 + 0xd) == '\x02') && (*(int *)(param_1 + 0x18) != 0)) {
        FUN_0c179284();
      }
      *(undefined4 *)(param_1 + 0x70) = 0;
      *(undefined4 *)(param_1 + 0x74) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(byte *)(param_1 + 0xe) = *(byte *)(param_1 + 0xe) & 0xf7;
      return;
    }
    uVar7 = (uVar7 << 0x1e) >> 0x1f;
    *(byte *)(param_1 + 0xe) = bVar2 & 0xf7 | (byte)(uVar7 << 3);
    *(uint *)(param_1 + 0x10) = uVar7;
    *(uint *)(param_1 + 0x14) = uVar7;
    cVar1 = *(char *)(param_1 + 0xd);
    uRam20101364 = uVar7;
    *(uint *)(param_1 + 0x70) = uVar7;
    *(uint *)(param_1 + 0x74) = uVar7;
    iVar8 = *(int *)(param_1 + 0x78);
  }
  else {
    cVar1 = *(char *)(param_1 + 0xd);
    iVar8 = *(int *)(param_1 + 0x78);
    uRam20101364 = *(uint *)(param_1 + 0x70);
  }
  if ((cVar1 == '\x02') && (*(int *)(param_1 + 0x18) != 0)) {
    FUN_0c179284();
    cVar1 = *(char *)(param_1 + 0x160);
    iVar10 = iRam20101360;
  }
  else {
    cVar1 = *(char *)(param_1 + 0x160);
    iVar10 = iRam20101360;
  }
  iRam20101360 = iVar10;
  if (cVar1 != '\0') {
    FUN_0c17a1f8(&iStack_48,0,0x1c);
    uStack_40 = 0xf;
    iStack_48 = param_1;
    iStack_44 = param_1;
    iStack_38 = iVar10;
    iVar10 = func_0x0c1961f4(param_1 + 0xb4,&iStack_48,1);
    if (iVar10 == 1) {
      func_0x0c1961f4(param_1 + 0xb4,&iStack_48,0);
    }
  }
  if (uRam20101364 == 0) {
    if (iVar8 == 0) {
      return;
    }
  }
  else {
    iVar4 = FUN_0c13d780(uRam20101364,0x80);
    iVar10 = iRam20101360;
    if (iVar4 == 0) {
      if ((((*(char *)(param_1 + 0x160) != '\0') &&
           (func_0x0c196174(uRam20101364,0xf,iRam20101360),
           (int)((uint)*(byte *)(iVar10 + 0xe) << 0x1e) < 0)) &&
          (uRam20101364 = 0, (int)((uint)*(byte *)(iVar10 + 0xe) << 0x1e) < 0)) ||
         (iVar4 = FUN_0c1670ec(8,iRam20101360), iVar10 = iRam20101360, iVar4 == 0)) {
        return;
      }
      if (iVar8 == 0) {
        if ((-1 < (int)((uint)*(byte *)(param_1 + 0xe) << 0x1f)) &&
           (iVar8 = FUN_0c1670ec(4,iRam20101360), iVar8 == 0)) {
          return;
        }
        iVar8 = FUN_0c1670ec(7,iRam20101360);
        if (iVar8 != 0) {
          *(undefined4 *)(param_1 + 0x10) = 0;
          *(undefined4 *)(param_1 + 0x14) = 0;
          *(undefined4 *)(param_1 + 0x70) = 0;
          return;
        }
        return;
      }
      func_0x0c196174(uRam20101364,10,iRam20101360);
      uVar7 = (uint)*(byte *)(iVar10 + 0xe);
      if ((int)(uVar7 << 0x1e) < 0) {
        uRam20101364 = 0;
        uVar7 = (uint)*(byte *)(iVar10 + 0xe);
      }
      uVar6 = (uVar7 << 0x1e) >> 0x1f;
      if ((int)(uVar7 << 0x1e) < 0) {
        return;
      }
      *(uint *)(param_1 + 0x10) = uVar6;
      *(uint *)(param_1 + 0x14) = uVar6;
      *(uint *)(param_1 + 0x70) = uVar6;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x70) = 0;
      if (iVar8 == 0) {
        return;
      }
    }
    iVar10 = 0x100;
    sVar9 = 0;
    iStack_48 = 0;
    iStack_44 = 0;
    do {
      sVar3 = func_0x0c195d2c(iVar8,0,0x6e);
      sVar9 = sVar9 + sVar3;
      iVar4 = func_0x0c195d2c(iVar8,0,0x6c);
      iVar5 = func_0x0c195d2c(iVar8,0,0x6d);
      if (iVar4 < 1) {
        iVar4 = 1;
      }
      iVar8 = FUN_0c143f18(iVar8);
      iVar10 = iVar10 * iVar4 * 0x100 >> 0x10;
    } while (iVar8 != 0);
    if (iVar5 < 1) {
      iVar5 = 1;
    }
    iVar8 = iVar10 * iVar5 * 0x100 >> 0x10;
    if (((sVar9 != 0) || (iVar8 != 0x100)) || (iVar10 != 0x100)) {
      iVar8 = (int)(short)(0x10000 / iVar8);
      iVar10 = (int)(short)(0x10000 / iVar10);
      FUN_0c1734cc(param_1 + 0x60,(int)-sVar9,iVar10,iVar8,&iStack_48,0);
      FUN_0c1734cc(param_1 + 0x68,(int)-sVar9,iVar10,iVar8,&iStack_48,0);
    }
  }
  FUN_0c169a88(param_1);
  if ((int)((uint)*(byte *)(param_1 + 0xe) << 0x1e) < 0) {
    uRam20101364 = 0;
  }
  return;
}


