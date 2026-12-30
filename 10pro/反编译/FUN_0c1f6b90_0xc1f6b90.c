// FUN_0c1f6b90 @ 0xc1f6b90  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c1f6b90(int param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar6;
  uint uVar7;
  uint unaff_r4;
  uint uVar8;
  int *piVar9;
  int unaff_r7;
  uint uVar10;
  int unaff_r9;
  int unaff_r10;
  int iVar11;
  int iVar12;
  int in_r12;
  undefined8 uVar13;
  
  piVar9 = (int *)(param_1 * 2);
  uVar10 = unaff_r4;
LAB_0c1f6b98:
  *(undefined2 *)(in_r12 + param_1 + 0x10) = *(undefined2 *)(unaff_r7 + 0x10);
  *(undefined1 *)(in_r12 + param_1 + 0x10 + 2) = *(undefined1 *)(unaff_r7 + 0x12);
LAB_0c1f6954:
  *(int *)(unaff_r7 + 0x20) = param_4;
LAB_0c1f6956:
  *(undefined1 *)(unaff_r7 + 0x10) = 0x25;
  bVar1 = *(byte *)(unaff_r10 + ((unaff_r4 << 0xe) >> 0x1e | 8));
  bVar2 = *(byte *)(unaff_r10 + ((unaff_r4 << 0x10) >> 0x1c));
  iVar4 = param_4 + 3;
  *(byte *)(unaff_r7 + 0x11) = bVar1;
  *(byte *)(unaff_r7 + 0x12) = bVar2;
  if (param_3 < iVar4) {
    iVar4 = FUN_0c1d20bc(unaff_r7 + 0x18,iVar4,0);
    if (iVar4 != 0) {
      iVar4 = *(int *)(unaff_r7 + 0x20);
      param_3 = *(int *)(unaff_r7 + 0x24);
      goto LAB_0c1f699e;
    }
    param_4 = *(int *)(unaff_r7 + 0x20);
    param_3 = *(int *)(unaff_r7 + 0x24);
    iVar4 = param_4 + 3;
  }
  iVar11 = *(int *)(unaff_r7 + 0x1c);
  if (*(int *)(unaff_r7 + 0x28) == 0) {
    *(undefined2 *)(iVar11 + param_4 + 0x10) = *(undefined2 *)(unaff_r7 + 0x10);
    *(undefined1 *)(iVar11 + param_4 + 0x10 + 2) = *(undefined1 *)(unaff_r7 + 0x12);
  }
  else {
    iVar11 = iVar11 + param_4 * 2;
    *(ushort *)(iVar11 + 0x12) = (ushort)bVar1;
    *(ushort *)(iVar11 + 0x14) = (ushort)bVar2;
    *(undefined2 *)(iVar11 + 0x10) = 0x25;
  }
  *(int *)(unaff_r7 + 0x20) = iVar4;
LAB_0c1f699e:
  bVar1 = *(byte *)(unaff_r10 + ((unaff_r4 << 0x14) >> 0x1e | 8));
  bVar2 = *(byte *)(unaff_r10 + ((unaff_r4 << 0x16) >> 0x1c));
  iVar11 = iVar4 + 3;
  *(byte *)(unaff_r7 + 0x11) = bVar1;
  *(byte *)(unaff_r7 + 0x12) = bVar2;
  *(undefined1 *)(unaff_r7 + 0x10) = 0x25;
  uVar6 = (int)unaff_r4 >> 4;
  if (param_3 < iVar11) {
    iVar4 = FUN_0c1d20bc(unaff_r7 + 0x18,iVar11,0);
    if (iVar4 != 0) {
      uVar7 = unaff_r4 & 0xf;
      iVar11 = *(int *)(unaff_r7 + 0x20);
      param_3 = *(int *)(unaff_r7 + 0x24);
      goto LAB_0c1f69ec;
    }
    iVar4 = *(int *)(unaff_r7 + 0x20);
    param_3 = *(int *)(unaff_r7 + 0x24);
    iVar12 = *(int *)(unaff_r7 + 0x1c);
    iVar11 = iVar4 + 3;
    if (*(int *)(unaff_r7 + 0x28) == 0) goto LAB_0c1f6aca;
LAB_0c1f69d2:
    iVar12 = iVar12 + iVar4 * 2;
    *(ushort *)(iVar12 + 0x12) = (ushort)bVar1;
    *(ushort *)(iVar12 + 0x14) = (ushort)bVar2;
    *(undefined2 *)(iVar12 + 0x10) = 0x25;
  }
  else {
    iVar12 = *(int *)(unaff_r7 + 0x1c);
    if (*(int *)(unaff_r7 + 0x28) != 0) goto LAB_0c1f69d2;
LAB_0c1f6aca:
    *(undefined2 *)(iVar12 + iVar4 + 0x10) = *(undefined2 *)(unaff_r7 + 0x10);
    *(undefined1 *)(iVar12 + iVar4 + 0x10 + 2) = *(undefined1 *)(unaff_r7 + 0x12);
  }
  *(int *)(unaff_r7 + 0x20) = iVar11;
  uVar7 = unaff_r4 & 0xf;
LAB_0c1f69ec:
  do {
    bVar1 = *(byte *)(unaff_r9 + (uVar6 & 3 | 8));
    uVar5 = iVar11 + 3;
    bVar2 = *(byte *)(unaff_r9 + uVar7);
    *(byte *)(unaff_r7 + 0x11) = bVar1;
    *(byte *)(unaff_r7 + 0x12) = bVar2;
    *(undefined1 *)(unaff_r7 + 0x10) = 0x25;
    uVar8 = uVar10;
    if (param_3 < (int)uVar5) {
      uVar13 = FUN_0c1d20bc(unaff_r7 + 0x18,uVar5,0);
      uVar5 = (uint)((ulonglong)uVar13 >> 0x20);
      if ((int)uVar13 == 0) {
        iVar11 = *(int *)(unaff_r7 + 0x20);
        iVar12 = *(int *)(unaff_r7 + 0x28);
        iVar4 = *(int *)(unaff_r7 + 0x1c);
        uVar5 = iVar11 + 3;
        goto joined_r0x0c1f6a8a;
      }
    }
    else {
      iVar12 = *(int *)(unaff_r7 + 0x28);
      iVar4 = *(int *)(unaff_r7 + 0x1c);
joined_r0x0c1f6a8a:
      if (iVar12 == 0) {
        *(uint *)(unaff_r7 + 0x20) = uVar5;
        uVar5 = (uint)*(ushort *)(unaff_r7 + 0x10);
        *(ushort *)(iVar4 + iVar11 + 0x10) = *(ushort *)(unaff_r7 + 0x10);
        *(undefined1 *)(iVar4 + iVar11 + 0x10 + 2) = *(undefined1 *)(unaff_r7 + 0x12);
      }
      else {
        iVar4 = iVar4 + iVar11 * 2;
        *(ushort *)(iVar4 + 0x12) = (ushort)bVar1;
        *(ushort *)(iVar4 + 0x14) = (ushort)bVar2;
        *(uint *)(unaff_r7 + 0x20) = uVar5;
        *(undefined2 *)(iVar4 + 0x10) = 0x25;
      }
    }
LAB_0c1f6890:
    if ((int)(piVar9[1] & 0x7fffffffU) <= (int)uVar8) {
      uVar10 = *(uint *)(unaff_r7 + 8);
      iVar4 = *(int *)(unaff_r7 + 0xc);
      if ((0xfffffff4 < uVar10) && (iVar11 = *piVar9, *piVar9 = iVar11 + -1, iVar11 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(iVar4 + 0x10),uVar5,piVar9,uVar10);
      }
      uVar3 = FUN_0c1b636c(unaff_r7 + 0x18);
      return uVar3;
    }
    uVar10 = uVar8 + 1;
    if (-1 < *(char *)((int)piVar9 + 7)) {
      unaff_r4 = (uint)*(byte *)((int)piVar9 + uVar8 + 0x10);
LAB_0c1f6850:
      uVar8 = uVar10;
      if ((((0x19 < (unaff_r4 & 0xffffffdf) - 0x41) && (9 < unaff_r4 - 0x30)) &&
          (iVar4 = func_0x0c4c8538(0x2cb3b920,unaff_r4,9), iVar4 == 0)) &&
         ((*(int *)(unaff_r7 + 0x60) != 0 ||
          (iVar4 = func_0x0c4c8538(0x2cb3b92c,unaff_r4,0xb), iVar4 == 0)))) {
        iVar12 = *(int *)(unaff_r7 + 0x20);
        param_3 = *(int *)(unaff_r7 + 0x24);
        uVar6 = (int)unaff_r4 >> 4;
        uVar7 = unaff_r4 & 0xf;
        uVar5 = iVar12 + 3;
        unaff_r9 = _ALhWh;
        if (0x7f < unaff_r4) goto LAB_0c1f6af0;
        bVar1 = *(byte *)(_ALhWh + uVar7);
        bVar2 = *(byte *)(_ALhWh + uVar6);
        *(byte *)(unaff_r7 + 0x11) = bVar2;
        *(byte *)(unaff_r7 + 0x12) = bVar1;
        *(undefined1 *)(unaff_r7 + 0x10) = 0x25;
        if (param_3 < (int)uVar5) {
          uVar13 = FUN_0c1d20bc(unaff_r7 + 0x18,uVar5,0);
          uVar5 = (uint)((ulonglong)uVar13 >> 0x20);
          if ((int)uVar13 != 0) goto LAB_0c1f6890;
          iVar12 = *(int *)(unaff_r7 + 0x20);
          uVar5 = iVar12 + 3;
        }
        iVar4 = *(int *)(unaff_r7 + 0x1c);
        if (*(int *)(unaff_r7 + 0x28) == 0) {
          *(undefined2 *)(iVar4 + iVar12 + 0x10) = *(undefined2 *)(unaff_r7 + 0x10);
          *(uint *)(unaff_r7 + 0x20) = uVar5;
          *(undefined1 *)(iVar4 + iVar12 + 0x10 + 2) = *(undefined1 *)(unaff_r7 + 0x12);
        }
        else {
          iVar4 = iVar4 + iVar12 * 2;
          *(ushort *)(iVar4 + 0x12) = (ushort)bVar2;
          *(ushort *)(iVar4 + 0x14) = (ushort)bVar1;
          *(uint *)(unaff_r7 + 0x20) = uVar5;
          *(undefined2 *)(iVar4 + 0x10) = 0x25;
        }
        goto LAB_0c1f6890;
      }
      iVar4 = *(int *)(unaff_r7 + 0x20);
      if (iVar4 < *(int *)(unaff_r7 + 0x24)) {
        uVar5 = *(uint *)(unaff_r7 + 0x1c);
        if (*(int *)(unaff_r7 + 0x28) == 0) {
          uVar5 = uVar5 + iVar4;
          *(char *)(uVar5 + 0x10) = (char)unaff_r4;
          *(int *)(unaff_r7 + 0x20) = iVar4 + 1;
        }
        else {
          *(int *)(unaff_r7 + 0x20) = iVar4 + 1;
          *(short *)(uVar5 + (iVar4 + 8) * 2) = (short)unaff_r4;
        }
      }
      else {
        ActStrView(unaff_r7 + 0x18,unaff_r4);
        uVar5 = extraout_r1;
      }
      goto LAB_0c1f6890;
    }
    unaff_r4 = (uint)*(ushort *)((int)piVar9 + uVar8 * 2 + 0x10);
    if (unaff_r4 < 0x100) goto LAB_0c1f6850;
    if (unaff_r4 - 0xdc00 < 0x400) {
      uVar10 = *(uint *)(unaff_r7 + 8);
      iVar4 = *(int *)(unaff_r7 + 0xc);
      FUN_0c1f67c8(iVar4,0x2cb3b938);
      uVar3 = extraout_r1_01;
LAB_0c1f6c50:
      if ((0xfffffff4 < uVar10) && (iVar11 = *piVar9, *piVar9 = iVar11 + -1, iVar11 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(iVar4 + 0x10),uVar3,piVar9,uVar10);
      }
      iVar4 = *(int *)(*(int *)(unaff_r7 + 0x18) + 0x10);
      (**(code **)(iVar4 + 4))(iVar4 + 0x10,*(undefined4 *)(unaff_r7 + 0x1c));
      return 0;
    }
    unaff_r9 = unaff_r10;
    if (unaff_r4 - 0xd800 < 0x400) {
      if ((int)uVar10 < (int)(piVar9[1] & 0x7fffffffU)) {
        uVar6 = (uint)*(ushort *)((int)piVar9 + uVar8 * 2 + 0x12);
        uVar10 = uVar8 + 2;
        if (uVar6 - 0xdc00 < 0x400) {
          param_1 = *(int *)(unaff_r7 + 0x20);
          unaff_r4 = ((unaff_r4 & 0x3ff) << 10 | uVar6 & 0x3ff) + 0x10000;
          param_3 = *(int *)(unaff_r7 + 0x24);
          bVar1 = *(byte *)(unaff_r10 + ((int)unaff_r4 >> 0x12));
          param_4 = param_1 + 3;
          *(byte *)(unaff_r7 + 0x12) = bVar1;
          *(undefined2 *)(unaff_r7 + 0x10) = 0x4625;
          if (param_3 < param_4) {
            iVar4 = FUN_0c1d20bc(unaff_r7 + 0x18,param_4,0);
            if (iVar4 != 0) {
              param_4 = *(int *)(unaff_r7 + 0x20);
              param_3 = *(int *)(unaff_r7 + 0x24);
              goto LAB_0c1f6956;
            }
            param_1 = *(int *)(unaff_r7 + 0x20);
            param_3 = *(int *)(unaff_r7 + 0x24);
            param_4 = param_1 + 3;
          }
          in_r12 = *(int *)(unaff_r7 + 0x1c);
          if (*(int *)(unaff_r7 + 0x28) == 0) goto LAB_0c1f6b98;
          *(undefined4 *)(in_r12 + (param_1 + 8) * 2) = 0x460025;
          *(ushort *)(in_r12 + (param_1 + 10) * 2) = (ushort)bVar1;
          goto LAB_0c1f6954;
        }
      }
      uVar10 = *(uint *)(unaff_r7 + 8);
      iVar4 = *(int *)(unaff_r7 + 0xc);
      FUN_0c1f67c8(iVar4,0x2cb3b94c);
      uVar3 = extraout_r1_00;
      goto LAB_0c1f6c50;
    }
    iVar12 = *(int *)(unaff_r7 + 0x20);
    param_3 = *(int *)(unaff_r7 + 0x24);
    iVar4 = iVar12 + 3;
    if (0x7ff < unaff_r4) {
      *(undefined2 *)(unaff_r7 + 0x10) = 0x4525;
      bVar1 = *(byte *)(unaff_r10 + ((int)unaff_r4 >> 0xc));
      *(byte *)(unaff_r7 + 0x12) = bVar1;
      if (param_3 < iVar4) {
        iVar4 = FUN_0c1d20bc(unaff_r7 + 0x18,iVar4,0);
        if (iVar4 != 0) {
          iVar4 = *(int *)(unaff_r7 + 0x20);
          param_3 = *(int *)(unaff_r7 + 0x24);
          goto LAB_0c1f699e;
        }
        iVar12 = *(int *)(unaff_r7 + 0x20);
        param_3 = *(int *)(unaff_r7 + 0x24);
        iVar4 = iVar12 + 3;
      }
      iVar11 = *(int *)(unaff_r7 + 0x1c);
      if (*(int *)(unaff_r7 + 0x28) == 0) {
        *(undefined2 *)(iVar11 + iVar12 + 0x10) = *(undefined2 *)(unaff_r7 + 0x10);
        *(undefined1 *)(iVar11 + iVar12 + 0x10 + 2) = *(undefined1 *)(unaff_r7 + 0x12);
      }
      else {
        *(undefined4 *)(iVar11 + (iVar12 + 8) * 2) = 0x450025;
        *(ushort *)(iVar11 + (iVar12 + 10) * 2) = (ushort)bVar1;
      }
      *(int *)(unaff_r7 + 0x20) = iVar4;
      goto LAB_0c1f699e;
    }
    uVar6 = (int)unaff_r4 >> 4;
    uVar7 = unaff_r4 & 0xf;
LAB_0c1f6af0:
    *(undefined1 *)(unaff_r7 + 0x10) = 0x25;
    bVar1 = *(byte *)(unaff_r9 + ((int)unaff_r4 >> 10 | 0xcU));
    bVar2 = *(byte *)(unaff_r9 + ((unaff_r4 << 0x16) >> 0x1c));
    iVar11 = iVar12 + 3;
    *(byte *)(unaff_r7 + 0x11) = bVar1;
    *(byte *)(unaff_r7 + 0x12) = bVar2;
    if (iVar11 <= param_3) {
LAB_0c1f6b14:
      iVar4 = *(int *)(unaff_r7 + 0x1c);
      if (*(int *)(unaff_r7 + 0x28) == 0) {
        *(undefined2 *)(iVar4 + iVar12 + 0x10) = *(undefined2 *)(unaff_r7 + 0x10);
        *(undefined1 *)(iVar4 + iVar12 + 0x10 + 2) = *(undefined1 *)(unaff_r7 + 0x12);
      }
      else {
        iVar4 = iVar4 + iVar12 * 2;
        *(ushort *)(iVar4 + 0x14) = (ushort)bVar2;
        *(ushort *)(iVar4 + 0x12) = (ushort)bVar1;
        *(undefined2 *)(iVar4 + 0x10) = 0x25;
      }
      *(int *)(unaff_r7 + 0x20) = iVar11;
      goto LAB_0c1f69ec;
    }
    *(uint *)(unaff_r7 + 4) = uVar7;
    iVar4 = FUN_0c1d20bc(unaff_r7 + 0x18,iVar11,0);
    uVar7 = *(uint *)(unaff_r7 + 4);
    if (iVar4 == 0) {
      iVar12 = *(int *)(unaff_r7 + 0x20);
      param_3 = *(int *)(unaff_r7 + 0x24);
      iVar11 = iVar12 + 3;
      goto LAB_0c1f6b14;
    }
    iVar11 = *(int *)(unaff_r7 + 0x20);
    param_3 = *(int *)(unaff_r7 + 0x24);
  } while( true );
}


