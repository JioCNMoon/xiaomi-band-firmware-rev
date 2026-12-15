// FUN_0c8feb30 @ 0xc8feb30  (thumb)

void FUN_0c8feb30(byte *param_1)

{
  undefined4 *puVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  undefined2 uVar5;
  char cVar6;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 unaff_r4;
  uint uVar12;
  char *pcVar13;
  undefined4 uVar14;
  byte *unaff_r5;
  uint unaff_r6;
  undefined1 *unaff_r7;
  undefined2 *puVar15;
  undefined4 unaff_r8;
  undefined4 in_lr;
  undefined8 uVar16;
  
  while( true ) {
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r6;
    *(byte **)((int)register0x00000054 + -0x10) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
    uVar12 = (uint)*param_1;
    unaff_r7 = (undefined1 *)((int)register0x00000054 + -0x18);
    if (uVar12 != 0) {
      *(undefined4 *)((int)register0x00000054 + -0x20) = 0x2ce052d0;
      *(uint *)((int)register0x00000054 + -0x1c) = uVar12;
      FUN_0ca4ef40(3,0,0x2cc4d684,0x2ccd64ec);
      return;
    }
    unaff_r5 = *(byte **)(param_1 + 0x114);
    uVar11 = (uint)*unaff_r5;
    if (uVar11 == 2) {
      uVar11 = (uint)unaff_r5[1];
      if (uVar11 == 6) {
        uVar4 = *(ushort *)(unaff_r5 + 2);
        if (uVar4 != 4) {
          *(undefined4 *)((int)register0x00000054 + -0x20) = 0x2ce052d0;
          *(uint *)((int)register0x00000054 + -0x1c) = (uint)uVar4;
          FUN_0ca4ef40(3,0,0x2ccd6610,0x2ccd64ec);
          return;
        }
        uVar4 = *(ushort *)(unaff_r5 + 8);
        if (uVar4 != 0x14) {
          *(undefined4 *)((int)register0x00000054 + -0x20) = 0x2ce052d0;
          *(uint *)((int)register0x00000054 + -0x1c) = (uint)uVar4;
          FUN_0ca4ef40(3,0,0x2ccd6634,0x2ccd64ec);
          return;
        }
        iVar8 = FUN_0ca4edf8(*(undefined4 *)(unaff_r5 + 0x10),0x5f);
        if (iVar8 != 0) {
          pcVar13 = (char *)(iVar8 + 1);
          cVar6 = *(char *)(iVar8 + 1);
          while (cVar6 != '\0') {
            cVar6 = FUN_0ca3e1cc();
            *pcVar13 = cVar6;
            pcVar13 = pcVar13 + 1;
            cVar6 = *pcVar13;
          }
        }
        FUN_0c9081a0(*(undefined4 *)(unaff_r5 + 0x10));
        uVar14 = *(undefined4 *)(unaff_r5 + 0x10);
        *(undefined4 *)((int)register0x00000054 + -0x20) = 0x2ce052d0;
        *(undefined4 *)((int)register0x00000054 + -0x1c) = uVar14;
        FUN_0ca4ef40(6,0,0x2ccd684c,0x2ccd64ec);
        return;
      }
    }
    else {
      FUN_0ca3dfe4(0x2ccd6538,0x168,0);
    }
    in_lr = 0xc8febf9;
    uVar16 = FUN_0ca3dfe4(0x2ccd6538,0x169);
    param_1 = (byte *)uVar16;
    *(short *)(uVar12 + uVar11) = (short)uVar16;
    unaff_r5[0x4c] = 0;
    unaff_r5[0x4d] = 0;
    unaff_r5[0x4e] = 0;
    unaff_r5[0x4f] = 0;
    *(undefined4 *)(unaff_r6 + 0x60) = 0;
    *(byte **)(uVar12 + 0x60) = param_1;
    iVar8 = *(int *)((int)((ulonglong)uVar16 >> 0x20) + 4);
    if (!SBORROW4(iVar8,0xcd)) break;
    unaff_r4 = 0xc8fed3c;
    *(undefined4 *)(uVar12 + 0x74) = 0xc8fed3c;
    *(byte **)(unaff_r5 + 0x74) = param_1;
    *(undefined4 *)(uVar11 + 0x78) = 0xc8fed3c;
    *(byte **)((int)register0x00000054 + 0x38) = param_1;
    unaff_r5[0x78] = 0x3c;
    unaff_r5[0x79] = 0xed;
    unaff_r5[0x7a] = 0x8f;
    unaff_r5[0x7b] = 0xc;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x20);
  }
  *(byte **)((int)register0x00000054 + 0x38) = param_1;
  *(undefined4 *)((int)register0x00000054 + -0x24) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -0x28) = unaff_r8;
  *(undefined1 **)((int)register0x00000054 + -0x2c) = unaff_r7;
  *(uint *)((int)register0x00000054 + -0x30) = unaff_r6;
  *(byte **)((int)register0x00000054 + -0x34) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x38) = iVar8;
  uVar12 = (uint)*param_1;
  puVar15 = (undefined2 *)((int)register0x00000054 + -0x198);
  if (uVar12 != 0) {
    *(undefined4 *)((int)register0x00000054 + -0x1a8) = 0x2ce052b8;
    *(uint *)((int)register0x00000054 + -0x1a4) = uVar12;
    FUN_0ca4ef40(3,0,0x2cc4d684,0x2ccd64ec);
    return;
  }
  pcVar13 = *(char **)(param_1 + 0x114);
  if (*pcVar13 == '\x02') {
    bVar2 = pcVar13[1];
    unaff_r6 = (uint)bVar2;
    if (unaff_r6 != 1) goto LAB_0c8fed8e;
    func_0x0c596e18(puVar15,0,0x160);
    uVar5 = *(undefined2 *)pcVar13;
    *(undefined2 *)((int)register0x00000054 + -0x196) = 4;
    *puVar15 = uVar5;
    *(undefined2 *)((int)register0x00000054 + -400) = 2;
    uVar7 = FUN_0c8a60d0();
    *(undefined1 *)((int)register0x00000054 + -0x188) = uVar7;
    cVar6 = FUN_0c8a60b8();
    bRam20119248 = bRam20119261;
    *(byte *)((int)register0x00000054 + -0x187) = bVar2;
    *(char *)((int)register0x00000054 + -0x186) = '\x02' - cVar6;
    uVar12 = FUN_0c8fff18();
    uVar11 = (uint)bRam20119248;
    bRam20119261 = (byte)uVar12;
    *(byte *)((int)register0x00000054 + -0x185) = bVar2;
    if (((bRam20119248 & 0xfd) == 0) && (uVar12 != uVar11)) {
      uVar14 = FUN_0c20010c();
      FUN_0c1ffaf8(0,uVar14,0x2cbc45a8);
      FUN_0c1ffaf8(0,uVar14,0x2ccd32fc);
      FUN_0c1ffa50(uVar14,0x2cc83258,uVar11 & 0xfd);
      (**(code **)(iRam200eb21c + 0xb0))(0x2cc529c0,0x2cc83244,uVar14);
      FUN_0c1feff0(uVar14);
    }
    iVar8 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc529c0,0x2cc83244,0);
    if (iVar8 == 0) goto LAB_0c8fed28;
    iVar9 = FUN_0c1ff808(iVar8,0x2cbc45a8);
    if ((iVar9 != 0) && (iVar10 = FUN_0c200298(), iVar10 != 0)) {
      *(char *)((int)register0x00000054 + -0x184) = (char)*(undefined4 *)(iVar9 + 0x18);
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccd6538,0x101,0);
LAB_0c8fed8e:
    uVar14 = 0xc8fed9b;
    FUN_0ca3dfe4(0x2ccd6538,0x102);
    puVar15 = (undefined2 *)((int)register0x00000054 + -0x288);
    *(uint *)((int)register0x00000054 + -0x24) = uVar12;
    *(uint *)((int)register0x00000054 + -0x88) = uVar12;
    *(undefined2 *)((int)puVar15 + uVar12 + 0x198) = 0xe;
    pcVar13[0x4c] = '\0';
    pcVar13[0x4d] = '\0';
    pcVar13[0x4e] = '\0';
    pcVar13[0x4f] = '\0';
    iVar8 = *(int *)(uVar11 + 8);
    if (!SBORROW4(iVar8,0xcd)) {
      *(undefined4 *)((int)register0x00000054 + -0x238) = *(undefined4 *)(unaff_r6 + 4);
      *(undefined4 *)((int)register0x00000054 + -0x1ac) = uVar14;
      *(undefined2 **)((int)register0x00000054 + -0x1b0) = puVar15;
      *(char **)((int)register0x00000054 + -0x1b4) = pcVar13;
      *(int *)((int)register0x00000054 + -0x1b8) = iVar8;
      puVar1 = (undefined4 *)((int)register0x00000054 + -0x318);
      uVar14 = FUN_0c8a60b8();
      func_0x0c596e18(puVar1,0,0x160);
      *puVar1 = 0x44f02;
      *(undefined2 *)((int)register0x00000054 + -0x310) = 0x31;
      *(undefined1 *)((int)register0x00000054 + -0x308) = 1;
      *(char *)((int)register0x00000054 + -0x307) = '\x02' - (char)uVar14;
      FUN_0c8ee6ac(puVar1,0);
      *(undefined4 *)((int)register0x00000054 + -800) = 0x2ce05438;
      *(undefined4 *)((int)register0x00000054 + -0x31c) = uVar14;
      FUN_0ca4ef40(6,0,0x2ccd68c4,0x2ccd64ec);
      return;
    }
  }
  iVar9 = FUN_0c1ff808(iVar8,0x2ccd32fc);
  if ((iVar9 != 0) && (iVar10 = FUN_0c200298(), iVar10 != 0)) {
    *(undefined4 *)(puVar15 + 0xc) = *(undefined4 *)(iVar9 + 0x18);
  }
  iVar9 = FUN_0c1ff808(iVar8,0x2cc83258);
  if ((iVar9 != 0) && (iVar10 = FUN_0c200264(), iVar10 != 0)) {
    iVar9 = FUN_0c200248(iVar9);
    if (iVar9 != 0) {
      iVar9 = 1;
    }
    *(char *)((int)puVar15 + 0x15) = (char)iVar9;
  }
  FUN_0c1feff0(iVar8);
LAB_0c8fed28:
  bVar2 = *(byte *)((int)puVar15 + 0x15);
  bVar3 = *(byte *)(puVar15 + 10);
  *(undefined4 *)((int)register0x00000054 + -0x1a0) = *(undefined4 *)(puVar15 + 0xc);
  *(uint *)((int)register0x00000054 + -0x19c) = (uint)bVar2;
  *(undefined4 *)((int)register0x00000054 + -0x1a8) = 0x2ce052b8;
  *(uint *)((int)register0x00000054 + -0x1a4) = (uint)bVar3;
  FUN_0ca4ef40(6,0,0x2ccd6870,0x2ccd64ec);
  FUN_0c8ee6ac(puVar15,0);
  *(undefined4 *)((int)register0x00000054 + -0x1a8) = 0x2ce052b8;
  FUN_0ca4ef40(6,0,0x2ccd689c,0x2ccd64ec);
  return;
}


