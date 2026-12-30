// FUN_0c1a1d8c @ 0xc1a1d8c  (thumb)

int FUN_0c1a1d8c(void)

{
  ushort *puVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  ushort *puVar5;
  int in_r3;
  int iVar6;
  ushort *puVar7;
  uint uVar8;
  undefined1 *puVar9;
  int *unaff_r4;
  int unaff_r5;
  ushort *puVar10;
  int unaff_r6;
  int unaff_r7;
  ushort *unaff_r8;
  ushort *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  int *piVar11;
  
  puVar3 = (ushort *)(unaff_r11 + in_r3);
  iVar2 = *(int *)(*unaff_r4 + 0xb0);
  iVar6 = 0;
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  if (iVar2 != 0) {
    if (unaff_r9 < puVar3) {
      return -0x6a00;
    }
    if ((int)unaff_r9 - (int)puVar3 < 6) {
      return -0x6a00;
    }
    *(int *)(unaff_r7 + 0x10) = unaff_r6;
    *(undefined2 *)(unaff_r11 + in_r3) = 0x1000;
    piVar11 = (int *)(*(int *)(*unaff_r4 + 0xb0) + -4);
    puVar7 = puVar3 + 3;
    while (piVar11 = piVar11 + 1, *piVar11 != 0) {
      *(ushort **)(unaff_r7 + 0xc) = puVar7;
      iVar2 = func_0x0c4c85b0();
      puVar7 = *(ushort **)(unaff_r7 + 0xc);
      if (unaff_r9 < puVar7) {
        return -0x6a00;
      }
      if ((uint)((int)unaff_r9 - (int)puVar7) < iVar2 + 1U) {
        return -0x6a00;
      }
      *(char *)puVar7 = (char)iVar2;
      iVar6 = *piVar11;
      *(int *)(unaff_r7 + 0xc) = iVar2;
      iVar2 = func_0x0c4c8db0((undefined1 *)((int)puVar7 + 1),iVar6);
      puVar7 = (ushort *)(iVar2 + *(int *)(unaff_r7 + 0xc));
    }
    *(int *)(unaff_r7 + 0x24) = (int)puVar7 - (int)puVar3;
    uVar8 = (int)puVar7 - (int)puVar3 & 0xffff;
    uVar4 = uVar8 - 4;
    uVar8 = uVar8 - 6;
    puVar3[1] = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
    puVar3[2] = (ushort)((uVar8 & 0xff) << 8) | (ushort)(uVar8 >> 8) & 0xff;
    unaff_r6 = *(int *)(unaff_r7 + 0x10);
    iVar6 = *(int *)(unaff_r7 + 0x24);
  }
  puVar7 = (ushort *)((int)puVar3 + iVar6);
  if (unaff_r5 != 0) {
    puVar10 = puVar7;
    if (*(int *)(unaff_r7 + 0x14) != 0) {
      if ((unaff_r4[0x10] == 0) || (iVar2 = *(int *)(unaff_r4[0x10] + 0x48), iVar2 == 0)) {
        iVar2 = *(int *)(*unaff_r4 + 0x84);
      }
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      if ((unaff_r9 < puVar7) || ((int)unaff_r9 - (int)puVar7 < 6)) {
        return -0x6a00;
      }
      puVar5 = puVar7 + 3;
      if (iVar2 == 0) {
        return -0x5e80;
      }
      *(int *)(unaff_r7 + 0xc) = unaff_r10;
      *(int *)(unaff_r7 + 0x10) = iVar2 + -2;
      *(int *)(unaff_r7 + 8) = iVar6;
      puVar10 = puVar5;
      while( true ) {
        puVar1 = (ushort *)(*(int *)(unaff_r7 + 0x10) + 2);
        uVar4 = (uint)*puVar1;
        *(ushort **)(unaff_r7 + 0x10) = puVar1;
        if (uVar4 == 0) break;
        if (((((ushort *)*unaff_r4)[1] < 0x304) && (0x302 < *(ushort *)*unaff_r4)) &&
           (uVar4 - 0x12 < 0xd)) {
          *(ushort **)(unaff_r7 + 4) = puVar5;
          iVar2 = FUN_0c1a6f10();
          puVar5 = *(ushort **)(unaff_r7 + 4);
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
      uVar4 = (int)puVar10 - (int)puVar5;
      unaff_r10 = *(int *)(unaff_r7 + 0xc);
      if (uVar4 == 0) {
        return -0x6c00;
      }
      *(undefined2 *)((int)puVar3 + *(int *)(unaff_r7 + 8)) = 0xa00;
      uVar8 = (uVar4 & 0xffff) + 2;
      puVar7[1] = (ushort)((uVar8 & 0xff) << 8) | (ushort)(uVar8 >> 8) & 0xff;
      puVar7[2] = (ushort)((uVar4 & 0xff) << 8) | (ushort)((uVar4 & 0xffff) >> 8);
      *(int *)(unaff_r7 + 0x24) = (int)puVar10 - (int)puVar7;
    }
    iVar2 = FUN_0c1a7fa8();
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar6 = *(int *)(unaff_r7 + 0x24);
    iVar2 = FUN_0c1a82f8();
    if (iVar2 != 0) {
      return iVar2;
    }
    puVar7 = (ushort *)((int)puVar10 + *(int *)(unaff_r7 + 0x24) + iVar6);
  }
  puVar9 = (undefined1 *)((int)puVar7 + (-2 - (int)unaff_r8));
  if (puVar9 != (undefined1 *)0x0) {
    *(ushort *)(unaff_r10 + 2) =
         (ushort)(((uint)puVar9 & 0xff) << 8) | (ushort)((uint)puVar9 >> 8) & 0xff;
    unaff_r8 = puVar7;
  }
  if (*(char *)(*unaff_r4 + 5) == '\x01') {
    unaff_r4[0x38] = (int)((int)unaff_r8 + (4 - unaff_r6));
    FUN_0c1a2af8();
    unaff_r4[1] = 2;
    iVar2 = FUN_0c1a32f8();
    if (iVar2 == 0) {
      iVar2 = FUN_0c1a2eb4();
    }
  }
  else {
    iVar2 = FUN_0c1a5d7c();
    if (((iVar2 == 0) && (iVar2 = (**(code **)(unaff_r4[0x10] + 0x10))(), iVar2 == 0)) &&
       (iVar2 = FUN_0c1a3508(), iVar2 == 0)) {
      unaff_r4[1] = 2;
    }
  }
  return iVar2;
}


