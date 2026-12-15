// FUN_0c9e8d68 @ 0xc9e8d68  (thumb)

uint FUN_0c9e8d68(uint *param_1,int param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte bVar10;
  uint uVar12;
  int *piVar13;
  undefined4 *puVar14;
  undefined1 *puVar15;
  int iStack_2c;
  undefined4 uVar11;
  
  iVar9 = *(int *)(param_1[4] + 0x20);
  if (0x33333333 < param_3 * -0x33333333) {
    if ((param_3 & 3) == 0) {
      uVar3 = 4;
      iStack_2c = 4;
      if (3 < param_3) goto LAB_0c9e8d98;
      return 0;
    }
    if (param_3 * -0x55555555 < 0x55555556) goto LAB_0c9e8ed8;
    if ((param_3 & 1) == 0) {
      uVar3 = 2;
      iStack_2c = 2;
      goto LAB_0c9e8e9a;
    }
    if (param_3 == 1) {
      uVar3 = 1;
      iStack_2c = 1;
      goto LAB_0c9e8d98;
    }
  }
  uVar3 = 5;
  iStack_2c = 5;
LAB_0c9e8e9a:
  do {
    if (param_3 < uVar3) {
      return 0;
    }
LAB_0c9e8d98:
    bVar10 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar11 = getBasePriority();
      bVar10 = (byte)uVar11;
    }
    uVar12 = (uint)bVar10;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    piVar13 = (int *)(iVar9 + 0x2c);
LAB_0c9e8daa:
    uVar5 = (uint)*(ushort *)(iVar9 + 0x3c);
    uVar7 = (uint)*(ushort *)(iVar9 + 0x3e);
    if (uVar5 != uVar7) {
LAB_0c9e8e08:
      iVar2 = *(int *)(iVar9 + 0x44);
      if (iStack_2c != 4) {
        if (iStack_2c != 1) {
          if (iStack_2c != 2) {
            puVar14 = (undefined4 *)(param_2 + 1);
            uVar7 = 0;
            goto LAB_0c9e8e36;
          }
          uVar7 = 0;
          goto LAB_0c9e8fd0;
        }
        if (uVar3 == 1) {
          puVar15 = (undefined1 *)(param_2 + -1);
          uVar7 = 0;
          goto LAB_0c9e8f92;
        }
        uVar7 = 0;
        goto LAB_0c9e902e;
      }
      uVar8 = (uint)*(ushort *)(iVar9 + 0x48);
      iVar6 = (uVar7 - uVar5) + uVar8;
      uVar3 = iVar6 - uVar8 * (iVar6 / (int)uVar8);
      if (param_3 >> 2 <= uVar3) {
        uVar3 = param_3 >> 2;
      }
      uVar7 = uVar8 - uVar5;
      if (uVar3 <= uVar8 - uVar5) {
        uVar7 = uVar3;
      }
      func_0x0cbbb388(param_2,iVar2 + uVar5 * 4,uVar7 * 4);
      if (uVar3 - uVar7 != 0) {
        func_0x0cbbb388(param_2 + uVar7 * 4,*(undefined4 *)(iVar9 + 0x44),(uVar3 - uVar7) * 4);
      }
      uVar5 = *(ushort *)(iVar9 + 0x3c) + uVar3;
      *(ushort *)(iVar9 + 0x3c) =
           (short)uVar5 - *(ushort *)(iVar9 + 0x48) * (short)(uVar5 / *(ushort *)(iVar9 + 0x48));
      uVar7 = uVar3 << 2;
      goto LAB_0c9e8e72;
    }
    while( true ) {
      if (*(char *)(iVar9 + 0x4c) != '\0') {
        FUN_0c9ef2d8(0x104,0,0x3947df19,0x2ce2508c,param_1[4] + 0x24);
        *(undefined1 *)(iVar9 + 0x4c) = 0;
        uVar7 = 0xfffffffb;
        goto LAB_0c9e8e72;
      }
      if ((*param_1 & 0x40) != 0) {
        uVar7 = 0xfffffff5;
        goto LAB_0c9e8e72;
      }
      *(char *)(iVar9 + 9) = *(char *)(iVar9 + 9) + '\x01';
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar12);
      }
      iVar2 = *piVar13;
      if (*(int *)(iVar9 + 0x30) << 0x1d < 0) break;
      if (iVar2 < 1) goto LAB_0c9e8eaa;
      iVar6 = *piVar13;
      if (iVar6 == iVar2) {
        bVar1 = (bool)hasExclusiveAccess(piVar13);
        uVar12 = 1;
        if (bVar1) {
          uVar12 = 0;
          *piVar13 = iVar2 + -1;
        }
      }
      if (iVar6 != iVar2 || uVar12 != 0) goto LAB_0c9e8eaa;
      bVar10 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar11 = getBasePriority();
        bVar10 = (byte)uVar11;
      }
      uVar12 = (uint)bVar10;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      uVar5 = (uint)*(ushort *)(iVar9 + 0x3c);
      *(char *)(iVar9 + 9) = *(char *)(iVar9 + 9) + -1;
      uVar7 = (uint)*(ushort *)(iVar9 + 0x3e);
      if (uVar5 != uVar7) goto LAB_0c9e8e08;
    }
    FUN_0ca3dfe4(0x2ccdfc00,0x274);
LAB_0c9e8ed8:
    uVar3 = 3;
    iStack_2c = 3;
  } while( true );
LAB_0c9e8eaa:
  uVar7 = FUN_0ca67ca8(piVar13);
  bVar10 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar11 = getBasePriority();
    bVar10 = (byte)uVar11;
  }
  uVar12 = (uint)bVar10;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  *(char *)(iVar9 + 9) = *(char *)(iVar9 + 9) + -1;
  if ((int)uVar7 < 0) goto LAB_0c9e8e72;
  goto LAB_0c9e8daa;
LAB_0c9e902e:
  uVar8 = uVar7 + uVar3;
  if (param_3 < uVar8) goto LAB_0c9e8e72;
  *(char *)((param_2 - uVar3) + uVar8) = (char)((uint)*(undefined4 *)(iVar2 + uVar5 * 4) >> 0x18);
  uVar4 = *(short *)(iVar9 + 0x3c) + 1;
  uVar5 = (uint)uVar4;
  uVar7 = uVar8;
  if (uVar5 < *(ushort *)(iVar9 + 0x48)) {
    *(ushort *)(iVar9 + 0x3c) = uVar4;
    if (*(ushort *)(iVar9 + 0x3e) == uVar5) goto LAB_0c9e8e72;
  }
  else {
    *(undefined2 *)(iVar9 + 0x3c) = 0;
    if (*(short *)(iVar9 + 0x3e) == 0) goto LAB_0c9e8e72;
    uVar5 = 0;
  }
  iVar2 = *(int *)(iVar9 + 0x44);
  goto LAB_0c9e902e;
LAB_0c9e8f92:
  uVar3 = uVar7 + 1;
  if (param_3 < uVar3) goto LAB_0c9e8e72;
  puVar15 = puVar15 + 1;
  *puVar15 = (char)((uint)*(undefined4 *)(iVar2 + uVar5 * 4) >> 0x18);
  uVar4 = *(short *)(iVar9 + 0x3c) + 1;
  uVar5 = (uint)uVar4;
  uVar7 = uVar3;
  if (uVar5 < *(ushort *)(iVar9 + 0x48)) {
    *(ushort *)(iVar9 + 0x3c) = uVar4;
    if (*(ushort *)(iVar9 + 0x3e) == uVar5) goto LAB_0c9e8e72;
  }
  else {
    *(undefined2 *)(iVar9 + 0x3c) = 0;
    if (*(short *)(iVar9 + 0x3e) == 0) goto LAB_0c9e8e72;
    uVar5 = 0;
  }
  iVar2 = *(int *)(iVar9 + 0x44);
  goto LAB_0c9e8f92;
LAB_0c9e8fd0:
  uVar8 = uVar3 + uVar7;
  if (param_3 < uVar8) goto LAB_0c9e8e72;
  *(short *)(param_2 + uVar7) = (short)((uint)*(undefined4 *)(iVar2 + uVar5 * 4) >> 0x10);
  uVar4 = *(short *)(iVar9 + 0x3c) + 1;
  uVar5 = (uint)uVar4;
  uVar7 = uVar8;
  if (uVar5 < *(ushort *)(iVar9 + 0x48)) {
    *(ushort *)(iVar9 + 0x3c) = uVar4;
    if (*(ushort *)(iVar9 + 0x3e) == uVar5) goto LAB_0c9e8e72;
  }
  else {
    *(undefined2 *)(iVar9 + 0x3c) = 0;
    if (*(short *)(iVar9 + 0x3e) == 0) goto LAB_0c9e8e72;
    uVar5 = 0;
  }
  iVar2 = *(int *)(iVar9 + 0x44);
  goto LAB_0c9e8fd0;
LAB_0c9e8e36:
  uVar11 = *(undefined4 *)(iVar2 + uVar5 * 4);
  uVar8 = uVar7 + uVar3;
  if (param_3 < uVar8) {
LAB_0c9e8e72:
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar12);
    }
    return uVar7;
  }
  *(undefined1 *)((int)puVar14 + -1) = *(undefined1 *)(*(int *)(iVar9 + 0x40) + uVar5);
  if (iStack_2c == 3) {
    *(short *)puVar14 = (short)((uint)uVar11 >> 0x10);
  }
  else {
    *puVar14 = uVar11;
  }
  uVar4 = *(short *)(iVar9 + 0x3c) + 1;
  uVar5 = (uint)uVar4;
  uVar7 = uVar8;
  if (uVar5 < *(ushort *)(iVar9 + 0x48)) {
    *(ushort *)(iVar9 + 0x3c) = uVar4;
    if (*(ushort *)(iVar9 + 0x3e) == uVar5) goto LAB_0c9e8e72;
  }
  else {
    *(undefined2 *)(iVar9 + 0x3c) = 0;
    if (*(short *)(iVar9 + 0x3e) == 0) goto LAB_0c9e8e72;
    uVar5 = 0;
  }
  puVar14 = (undefined4 *)((int)puVar14 + uVar3);
  iVar2 = *(int *)(iVar9 + 0x44);
  goto LAB_0c9e8e36;
}


