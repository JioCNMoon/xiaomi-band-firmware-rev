// FUN_0c1a1d1e @ 0xc1a1d1e  (thumb)

int FUN_0c1a1d1e(void)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  ushort *puVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  int *unaff_r4;
  int unaff_r5;
  ushort *puVar10;
  int unaff_r6;
  int unaff_r7;
  ushort *unaff_r8;
  ushort *unaff_r9;
  int unaff_r10;
  ushort *puVar11;
  int *piVar12;
  
  if ((unaff_r9 < unaff_r8) || ((int)unaff_r9 - (int)unaff_r8 < 2)) {
    return -0x6a00;
  }
  iVar2 = unaff_r4[0x3d];
  puVar11 = (ushort *)(unaff_r10 + 4);
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  if (iVar2 != 0) {
    uVar3 = func_0x0c4c85b0();
    if (unaff_r9 < puVar11) {
      return -0x6a00;
    }
    *(uint *)(unaff_r7 + 0x10) = uVar3 + 9;
    if ((uint)((int)unaff_r9 - (int)puVar11) < uVar3 + 9) {
      return -0x6a00;
    }
    *(undefined2 *)(unaff_r10 + 4) = 0;
    *(undefined1 *)(unaff_r10 + 10) = 0;
    uVar4 = uVar3 & 0xffff;
    *(ushort *)(unaff_r10 + 6) = (ushort)((uVar4 + 5 & 0xff) << 8) | (ushort)(uVar4 + 5 >> 8) & 0xff
    ;
    *(ushort *)(unaff_r10 + 8) = (ushort)((uVar4 + 3 & 0xff) << 8) | (ushort)(uVar4 + 3 >> 8) & 0xff
    ;
    *(ushort *)(unaff_r10 + 0xb) = (ushort)((uVar3 & 0xff) << 8) | (ushort)(uVar4 >> 8);
    func_0x0c4c8db0(unaff_r10 + 0xd,unaff_r4[0x3d]);
    *(undefined4 *)(unaff_r7 + 0x24) = *(undefined4 *)(unaff_r7 + 0x10);
  }
  iVar7 = *(int *)(unaff_r7 + 0x24);
  puVar5 = (ushort *)((int)puVar11 + iVar7);
  iVar2 = *(int *)(*unaff_r4 + 0xb0);
  iVar8 = 0;
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  if (iVar2 != 0) {
    if (unaff_r9 < puVar5) {
      return -0x6a00;
    }
    if ((int)unaff_r9 - (int)puVar5 < 6) {
      return -0x6a00;
    }
    *(int *)(unaff_r7 + 0x10) = unaff_r6;
    *(undefined2 *)((int)puVar11 + iVar7) = 0x1000;
    piVar12 = (int *)(*(int *)(*unaff_r4 + 0xb0) + -4);
    puVar11 = puVar5 + 3;
    while (piVar12 = piVar12 + 1, *piVar12 != 0) {
      *(ushort **)(unaff_r7 + 0xc) = puVar11;
      iVar2 = func_0x0c4c85b0();
      puVar11 = *(ushort **)(unaff_r7 + 0xc);
      if (unaff_r9 < puVar11) {
        return -0x6a00;
      }
      if ((uint)((int)unaff_r9 - (int)puVar11) < iVar2 + 1U) {
        return -0x6a00;
      }
      *(char *)puVar11 = (char)iVar2;
      iVar7 = *piVar12;
      *(int *)(unaff_r7 + 0xc) = iVar2;
      iVar2 = func_0x0c4c8db0((undefined1 *)((int)puVar11 + 1),iVar7);
      puVar11 = (ushort *)(iVar2 + *(int *)(unaff_r7 + 0xc));
    }
    *(int *)(unaff_r7 + 0x24) = (int)puVar11 - (int)puVar5;
    uVar4 = (int)puVar11 - (int)puVar5 & 0xffff;
    uVar3 = uVar4 - 4;
    uVar4 = uVar4 - 6;
    puVar5[1] = (ushort)((uVar3 & 0xff) << 8) | (ushort)(uVar3 >> 8) & 0xff;
    puVar5[2] = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
    unaff_r6 = *(int *)(unaff_r7 + 0x10);
    iVar8 = *(int *)(unaff_r7 + 0x24);
  }
  puVar11 = (ushort *)((int)puVar5 + iVar8);
  if (unaff_r5 != 0) {
    puVar10 = puVar11;
    if (*(int *)(unaff_r7 + 0x14) != 0) {
      if ((unaff_r4[0x10] == 0) || (iVar2 = *(int *)(unaff_r4[0x10] + 0x48), iVar2 == 0)) {
        iVar2 = *(int *)(*unaff_r4 + 0x84);
      }
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      if (unaff_r9 < puVar11) {
        return -0x6a00;
      }
      if ((int)unaff_r9 - (int)puVar11 < 6) {
        return -0x6a00;
      }
      puVar6 = puVar11 + 3;
      if (iVar2 == 0) {
        return -0x5e80;
      }
      *(int *)(unaff_r7 + 0xc) = unaff_r10;
      *(int *)(unaff_r7 + 0x10) = iVar2 + -2;
      *(int *)(unaff_r7 + 8) = iVar8;
      puVar10 = puVar6;
      while( true ) {
        puVar1 = (ushort *)(*(int *)(unaff_r7 + 0x10) + 2);
        uVar3 = (uint)*puVar1;
        *(ushort **)(unaff_r7 + 0x10) = puVar1;
        if (uVar3 == 0) break;
        if (((((ushort *)*unaff_r4)[1] < 0x304) && (0x302 < *(ushort *)*unaff_r4)) &&
           (uVar3 - 0x12 < 0xd)) {
          *(ushort **)(unaff_r7 + 4) = puVar6;
          iVar2 = FUN_0c1a6f10();
          puVar6 = *(ushort **)(unaff_r7 + 4);
          if (iVar2 != 0) {
            if (unaff_r9 < puVar10) {
              return -0x6a00;
            }
            if ((int)unaff_r9 - (int)puVar10 < 2) {
              return -0x6a00;
            }
            *puVar10 = (ushort)((**(ushort **)(unaff_r7 + 0x10) & 0xff) << 8) |
                       **(ushort **)(unaff_r7 + 0x10) >> 8;
            puVar10 = puVar10 + 1;
          }
        }
      }
      uVar3 = (int)puVar10 - (int)puVar6;
      unaff_r10 = *(int *)(unaff_r7 + 0xc);
      if (uVar3 == 0) {
        return -0x6c00;
      }
      *(undefined2 *)((int)puVar5 + *(int *)(unaff_r7 + 8)) = 0xa00;
      uVar4 = (uVar3 & 0xffff) + 2;
      puVar11[1] = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
      puVar11[2] = (ushort)((uVar3 & 0xff) << 8) | (ushort)((uVar3 & 0xffff) >> 8);
      *(int *)(unaff_r7 + 0x24) = (int)puVar10 - (int)puVar11;
    }
    iVar2 = FUN_0c1a7fa8();
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar7 = *(int *)(unaff_r7 + 0x24);
    iVar2 = FUN_0c1a82f8();
    if (iVar2 != 0) {
      return iVar2;
    }
    puVar11 = (ushort *)((int)puVar10 + *(int *)(unaff_r7 + 0x24) + iVar7);
  }
  puVar9 = (undefined1 *)((int)puVar11 + (-2 - (int)unaff_r8));
  if (puVar9 != (undefined1 *)0x0) {
    *(ushort *)(unaff_r10 + 2) =
         (ushort)(((uint)puVar9 & 0xff) << 8) | (ushort)((uint)puVar9 >> 8) & 0xff;
    unaff_r8 = puVar11;
  }
  if (*(char *)(*unaff_r4 + 5) == '\x01') {
    unaff_r4[0x38] = (int)((int)unaff_r8 + (4 - unaff_r6));
    FUN_0c1a2af8();
    unaff_r4[1] = 2;
    iVar2 = FUN_0c1a32f8();
    if (iVar2 == 0) {
      iVar2 = FUN_0c1a2eb4();
      return iVar2;
    }
    return iVar2;
  }
  iVar2 = FUN_0c1a5d7c();
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = (**(code **)(unaff_r4[0x10] + 0x10))();
  if (iVar2 == 0) {
    iVar2 = FUN_0c1a3508();
    if (iVar2 == 0) {
      unaff_r4[1] = 2;
      return 0;
    }
    return iVar2;
  }
  return iVar2;
}


