// FUN_0cb18f3c @ 0xcb18f3c  (thumb)

uint FUN_0cb18f3c(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uStack_2c;
  
  if (param_1 == (int *)0x0) {
    return 0xffffffea;
  }
  iVar5 = *param_1;
  uVar3 = (uint)*(byte *)(iVar5 + 0x3a);
  uVar10 = (uint)*(byte *)(iVar5 + 0x3b);
  if (uVar3 <= uVar10) {
    return 0xffffffea;
  }
  iVar9 = param_1[2];
  iVar2 = iVar5;
  if (0 < param_1[9]) {
    *(int *)(*(int *)(iVar9 + 8) + 0x28) = param_1[9];
    iVar2 = *param_1;
    if (1 < *(byte *)(iVar2 + 0x3a)) {
      uVar4 = 1;
      do {
        *(int *)(*(int *)(iVar9 + 8) + uVar4 * 0x38 + 0x28) = param_1[9];
        iVar2 = *param_1;
        uVar4 = uVar4 + 1 & 0xff;
      } while (uVar4 < *(byte *)(iVar2 + 0x3a));
    }
    param_1[9] = 0;
  }
  iVar7 = *(int *)(iVar9 + 8) + uVar10 * 0x38;
  if ((*(uint *)(iVar7 + 0x34) & 0x14000) == 0) {
    if (*(char *)(iVar7 + 0x35) < '\0') {
      uVar4 = *(uint *)(iVar2 + 0x18);
    }
    else {
      uVar4 = *(uint *)(iVar2 + 0x14);
    }
  }
  else {
    uVar4 = *(uint *)(iVar2 + 0x1c);
  }
  uStack_2c = FUN_0cb17aa0(param_1,iVar7,uVar10);
  if (uVar4 <= *(uint *)(iVar7 + 8)) {
    iVar2 = uVar10 * 0x38 + *(int *)(iVar9 + 8);
    func_0x0cbbb510(iVar2 + 0x20,0,8);
    func_0x0cbbb510(iVar2,0,0x10);
    *(byte *)(iVar2 + 0x35) = *(byte *)(iVar2 + 0x35) & 0xc0;
  }
  if ((*(uint *)(iVar5 + 0x20) != 0) && (*(uint *)(iVar5 + 0x20) <= *(uint *)(iVar7 + 0x18))) {
    func_0x0cbbb510(iVar7 + 0x10,0);
  }
  if (uStack_2c != 0) {
    func_0x0cbbb510(iVar7 + 0x10,0,0x10);
    bVar6 = (byte)(uStack_2c & 1);
    if ((uStack_2c & 1) != 0) {
      uVar4 = 0;
      do {
        if (uVar10 != (uVar4 & 0xff)) {
          iVar2 = *(int *)(iVar9 + 8) + uVar4 * 0x38;
          func_0x0cbbb510(iVar2 + 0x20,0,8);
          func_0x0cbbb510(iVar2,0,0x10);
          *(byte *)(iVar2 + 0x35) = *(byte *)(iVar2 + 0x35) & 0xc0;
          func_0x0cbbb510(iVar2 + 0x10,0);
          if ((int)((uint)*(byte *)(iVar5 + 0x38) << 0x1a) < 0) {
            *(byte *)(iVar2 + 0x36) = *(byte *)(iVar2 + 0x36) | 1;
          }
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 != uVar3);
      goto LAB_0cb1906e;
    }
  }
  uVar4 = 0;
  do {
    if (uVar10 != (uVar4 & 0xff)) {
      iVar7 = *(int *)(iVar9 + 8) + uVar4 * 0x38;
      iVar2 = *param_1;
      if ((*(uint *)(iVar7 + 0x34) & 0x14000) == 0) {
        if (*(char *)(iVar7 + 0x35) < '\0') {
          uVar8 = *(uint *)(iVar2 + 0x18);
        }
        else {
          uVar8 = *(uint *)(iVar2 + 0x14);
        }
      }
      else {
        uVar8 = *(uint *)(iVar2 + 0x1c);
      }
      uVar1 = FUN_0cb17aa0(param_1,iVar7);
      if (uVar8 <= *(uint *)(iVar7 + 8)) {
        iVar2 = uVar4 * 0x38 + *(int *)(iVar9 + 8);
        func_0x0cbbb510(iVar2 + 0x20,0,8);
        func_0x0cbbb510(iVar2,0,0x10);
        *(byte *)(iVar2 + 0x35) = *(byte *)(iVar2 + 0x35) & 0xc0;
      }
      if ((*(uint *)(iVar5 + 0x20) != 0) && (*(uint *)(iVar5 + 0x20) <= *(uint *)(iVar7 + 0x18))) {
        func_0x0cbbb510(iVar7 + 0x10,0);
      }
      if (uVar1 != 0) {
        func_0x0cbbb510(iVar7 + 0x10,0,0x10);
      }
      uStack_2c = uStack_2c | uVar1;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 != uVar3);
  if (uStack_2c == 0) {
    return 0;
  }
  bVar6 = (byte)uStack_2c & 1;
LAB_0cb1906e:
  *(byte *)(param_1 + 0xb) = (byte)uStack_2c & 6 | bVar6 | *(byte *)(param_1 + 0xb) & 0xf8;
  return uStack_2c;
}


