// FUN_0c1fde38 @ 0xc1fde38  (thumb)

int FUN_0c1fde38(byte *param_1,int param_2)

{
  undefined1 uVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  uint uStack_2c;
  
  func_0x0c596e18(*(undefined4 *)(param_2 + 0x1c),0,*(undefined4 *)(param_2 + 0x10));
  uVar5 = uRam2cbd8ad4;
  uVar4 = uRam2cbd8ad0;
  uVar1 = *(undefined1 *)(param_2 + 6);
  puVar6 = *(undefined2 **)(param_2 + 0x1c);
  *puVar6 = *(undefined2 *)(param_2 + 4);
  *(undefined1 *)(puVar6 + 1) = uVar1;
  iVar7 = *(int *)(param_2 + 0x1c);
  *(undefined4 *)(iVar7 + 3) = uVar4;
  *(undefined4 *)(iVar7 + 7) = uVar5;
  *(char *)(*(int *)(param_2 + 0x1c) + 0xb) = (char)*(undefined4 *)(param_2 + 0x10);
  *(char *)(*(int *)(param_2 + 0x1c) + 0xc) = (char)((uint)*(undefined4 *)(param_2 + 0x10) >> 8);
  *(char *)(*(int *)(param_2 + 0x1c) + 0xd) = (char)(1 << param_1[2]);
  *(undefined2 *)(*(int *)(param_2 + 0x1c) + 0xe) = *(undefined2 *)(param_1 + 0x12);
  *(byte *)(*(int *)(param_2 + 0x1c) + 0x10) = *param_1;
  *(char *)(*(int *)(param_2 + 0x1c) + 0x11) = (char)*(undefined2 *)(param_1 + 0x10);
  *(char *)(*(int *)(param_2 + 0x1c) + 0x12) = (char)((ushort)*(undefined2 *)(param_1 + 0x10) >> 8);
  uVar8 = *(uint *)(param_1 + 0x1c);
  if (uVar8 < 0x10000) {
    *(char *)(*(int *)(param_2 + 0x1c) + 0x13) = (char)uVar8;
    *(char *)(*(int *)(param_2 + 0x1c) + 0x14) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x1c) >> 8);
  }
  else {
    *(uint *)(*(int *)(param_2 + 0x1c) + 0x20) = uVar8;
  }
  *(undefined1 *)(*(int *)(param_2 + 0x1c) + 0x15) = 0xf8;
  *(undefined2 *)(*(int *)(param_2 + 0x1c) + 0x18) = 0x3f;
  *(undefined2 *)(*(int *)(param_2 + 0x1c) + 0x1a) = 0xff;
  *(undefined4 *)(*(int *)(param_2 + 0x1c) + 0x1c) = *(undefined4 *)(param_1 + 0x14);
  if (param_1[1] == 0x20) {
    *(undefined4 *)(*(int *)(param_2 + 0x1c) + 0x24) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(*(int *)(param_2 + 0x1c) + 0x2c) = 2;
    *(undefined2 *)(*(int *)(param_2 + 0x1c) + 0x30) = 1;
    *(undefined2 *)(*(int *)(param_2 + 0x1c) + 0x32) = *(undefined2 *)(param_1 + 0xe);
    *(undefined1 *)(*(int *)(param_2 + 0x1c) + 0x42) = 0x29;
    *(char *)(*(int *)(param_2 + 0x1c) + 0x43) = (char)*(undefined4 *)(param_1 + 0x18);
    *(char *)(*(int *)(param_2 + 0x1c) + 0x44) = (char)((uint)*(undefined4 *)(param_1 + 0x18) >> 8);
    *(char *)(*(int *)(param_2 + 0x1c) + 0x45) = (char)*(undefined2 *)(param_1 + 0x1a);
    *(byte *)(*(int *)(param_2 + 0x1c) + 0x46) = param_1[0x1b];
    iVar7 = *(int *)(param_2 + 0x1c);
    uVar4 = *(undefined4 *)(param_1 + 7);
    *(undefined4 *)(iVar7 + 0x47) = *(undefined4 *)(param_1 + 3);
    *(undefined4 *)(iVar7 + 0x4b) = uVar4;
    bVar2 = param_1[0xd];
    *(undefined2 *)(iVar7 + 0x4f) = *(undefined2 *)(param_1 + 0xb);
    *(byte *)(iVar7 + 0x51) = bVar2;
    uVar4 = uRam2cbd8af8;
    iVar7 = *(int *)(param_2 + 0x1c);
    *(undefined4 *)(iVar7 + 0x52) = uRam2cbd8af4;
    *(undefined4 *)(iVar7 + 0x56) = uVar4;
    func_0x0c595e30(*(int *)(param_2 + 0x1c) + 0x5a,*(undefined4 *)(param_2 + 0x24),
                    *(undefined2 *)(param_2 + 10),0x2cbd8afc);
    *(undefined1 *)(*(int *)(param_2 + 0x1c) + 0x5d) = *(undefined1 *)(param_2 + 0x20);
  }
  else {
    *(short *)(*(int *)(param_2 + 0x1c) + 0x16) = (short)*(undefined4 *)(param_2 + 0x14);
    *(undefined1 *)(*(int *)(param_2 + 0x1c) + 0x26) = 0x29;
    *(char *)(*(int *)(param_2 + 0x1c) + 0x27) = (char)*(undefined4 *)(param_1 + 0x18);
    *(char *)(*(int *)(param_2 + 0x1c) + 0x28) = (char)((uint)*(undefined4 *)(param_1 + 0x18) >> 8);
    *(char *)(*(int *)(param_2 + 0x1c) + 0x29) = (char)*(undefined2 *)(param_1 + 0x1a);
    *(byte *)(*(int *)(param_2 + 0x1c) + 0x2a) = param_1[0x1b];
    iVar7 = *(int *)(param_2 + 0x1c);
    uVar4 = *(undefined4 *)(param_1 + 7);
    *(undefined4 *)(iVar7 + 0x2b) = *(undefined4 *)(param_1 + 3);
    *(undefined4 *)(iVar7 + 0x2f) = uVar4;
    bVar2 = param_1[0xd];
    *(undefined2 *)(iVar7 + 0x33) = *(undefined2 *)(param_1 + 0xb);
    *(byte *)(iVar7 + 0x35) = bVar2;
    iVar7 = *(int *)(param_2 + 0x1c);
    if (param_1[1] == 0xc) {
      puVar9 = (undefined4 *)0x2cbd8adc;
    }
    else {
      puVar9 = (undefined4 *)0x2cbd8ae8;
    }
    uVar4 = *puVar9;
    *(undefined4 *)(iVar7 + 0x3a) = puVar9[1];
    *(undefined4 *)(iVar7 + 0x36) = uVar4;
    func_0x0c595e30(*(int *)(param_2 + 0x1c) + 0x3e,*(undefined4 *)(param_2 + 0x24),
                    *(undefined2 *)(param_2 + 10),puVar9 + 2);
    *(undefined1 *)(*(int *)(param_2 + 0x1c) + 0x41) = *(undefined1 *)(param_2 + 0x20);
  }
  *(undefined2 *)(*(int *)(param_2 + 0x1c) + 0x1fe) = 0xaa55;
  iVar7 = FUN_0c1fdd04(param_1,param_2,0,0);
  func_0x0c596e18(*(undefined4 *)(param_2 + 0x1c),0,*(undefined4 *)(param_2 + 0x10));
  uVar8 = (uint)*(ushort *)(param_1 + 0x12);
  if (uVar8 < 2) {
LAB_0c1fdfa4:
    if (-1 < iVar7) {
      if (param_1[1] == 0x20) {
        uVar4 = *(undefined4 *)(param_2 + 0x1c);
        uVar5 = *(undefined4 *)(param_2 + 0x10);
        if (*(short *)(param_1 + 0xe) != 0) {
          func_0x0c596e18(uVar4,0,uVar5);
          uVar5 = uRam2cbd8ad4;
          uVar4 = uRam2cbd8ad0;
          uVar3 = *(undefined2 *)(param_2 + 4);
          puVar6 = *(undefined2 **)(param_2 + 0x1c);
          *(undefined1 *)(puVar6 + 1) = *(undefined1 *)(param_2 + 6);
          *puVar6 = uVar3;
          iVar7 = *(int *)(param_2 + 0x1c);
          *(undefined4 *)(iVar7 + 3) = uVar4;
          *(undefined4 *)(iVar7 + 7) = uVar5;
          *(char *)(*(int *)(param_2 + 0x1c) + 0xb) = (char)*(undefined4 *)(param_2 + 0x10);
          *(char *)(*(int *)(param_2 + 0x1c) + 0xc) =
               (char)((uint)*(undefined4 *)(param_2 + 0x10) >> 8);
          *(char *)(*(int *)(param_2 + 0x1c) + 0xd) = (char)(1 << param_1[2]);
          *(undefined2 *)(*(int *)(param_2 + 0x1c) + 0xe) = *(undefined2 *)(param_1 + 0x12);
          *(byte *)(*(int *)(param_2 + 0x1c) + 0x10) = *param_1;
          *(char *)(*(int *)(param_2 + 0x1c) + 0x11) = (char)*(undefined2 *)(param_1 + 0x10);
          *(char *)(*(int *)(param_2 + 0x1c) + 0x12) =
               (char)((ushort)*(undefined2 *)(param_1 + 0x10) >> 8);
          uVar8 = *(uint *)(param_1 + 0x1c);
          if (uVar8 < 0x10000) {
            *(char *)(*(int *)(param_2 + 0x1c) + 0x13) = (char)uVar8;
            *(char *)(*(int *)(param_2 + 0x1c) + 0x14) =
                 (char)((ushort)*(undefined2 *)(param_1 + 0x1c) >> 8);
          }
          else {
            *(uint *)(*(int *)(param_2 + 0x1c) + 0x20) = uVar8;
          }
          *(undefined1 *)(*(int *)(param_2 + 0x1c) + 0x15) = 0xf8;
          *(undefined2 *)(*(int *)(param_2 + 0x1c) + 0x18) = 0x3f;
          *(undefined2 *)(*(int *)(param_2 + 0x1c) + 0x1a) = 0xff;
          *(undefined4 *)(*(int *)(param_2 + 0x1c) + 0x1c) = *(undefined4 *)(param_1 + 0x14);
          if (param_1[1] == 0x20) {
            *(undefined4 *)(*(int *)(param_2 + 0x1c) + 0x24) = *(undefined4 *)(param_2 + 0x14);
            *(undefined4 *)(*(int *)(param_2 + 0x1c) + 0x2c) = 2;
            *(undefined2 *)(*(int *)(param_2 + 0x1c) + 0x30) = 1;
            *(undefined2 *)(*(int *)(param_2 + 0x1c) + 0x32) = *(undefined2 *)(param_1 + 0xe);
            *(undefined1 *)(*(int *)(param_2 + 0x1c) + 0x42) = 0x29;
            *(char *)(*(int *)(param_2 + 0x1c) + 0x43) = (char)*(undefined4 *)(param_1 + 0x18);
            *(char *)(*(int *)(param_2 + 0x1c) + 0x44) =
                 (char)((uint)*(undefined4 *)(param_1 + 0x18) >> 8);
            *(char *)(*(int *)(param_2 + 0x1c) + 0x45) = (char)*(undefined2 *)(param_1 + 0x1a);
            *(byte *)(*(int *)(param_2 + 0x1c) + 0x46) = param_1[0x1b];
            iVar7 = *(int *)(param_2 + 0x1c);
            uVar4 = *(undefined4 *)(param_1 + 7);
            *(undefined4 *)(iVar7 + 0x47) = *(undefined4 *)(param_1 + 3);
            *(undefined4 *)(iVar7 + 0x4b) = uVar4;
            bVar2 = param_1[0xd];
            *(undefined2 *)(iVar7 + 0x4f) = *(undefined2 *)(param_1 + 0xb);
            *(byte *)(iVar7 + 0x51) = bVar2;
            uVar4 = uRam2cbd8af8;
            iVar7 = *(int *)(param_2 + 0x1c);
            *(undefined4 *)(iVar7 + 0x52) = uRam2cbd8af4;
            *(undefined4 *)(iVar7 + 0x56) = uVar4;
            func_0x0c595e30(*(int *)(param_2 + 0x1c) + 0x5a,*(undefined4 *)(param_2 + 0x24),
                            *(undefined2 *)(param_2 + 10),0x2cbd8afc);
            *(undefined1 *)(*(int *)(param_2 + 0x1c) + 0x5d) = *(undefined1 *)(param_2 + 0x20);
          }
          else {
            *(short *)(*(int *)(param_2 + 0x1c) + 0x16) = (short)*(undefined4 *)(param_2 + 0x14);
            *(undefined1 *)(*(int *)(param_2 + 0x1c) + 0x26) = 0x29;
            *(char *)(*(int *)(param_2 + 0x1c) + 0x27) = (char)*(undefined4 *)(param_1 + 0x18);
            *(char *)(*(int *)(param_2 + 0x1c) + 0x28) =
                 (char)((uint)*(undefined4 *)(param_1 + 0x18) >> 8);
            *(char *)(*(int *)(param_2 + 0x1c) + 0x29) = (char)*(undefined2 *)(param_1 + 0x1a);
            *(byte *)(*(int *)(param_2 + 0x1c) + 0x2a) = param_1[0x1b];
            iVar7 = *(int *)(param_2 + 0x1c);
            uVar4 = *(undefined4 *)(param_1 + 7);
            *(undefined4 *)(iVar7 + 0x2b) = *(undefined4 *)(param_1 + 3);
            *(undefined4 *)(iVar7 + 0x2f) = uVar4;
            bVar2 = param_1[0xd];
            *(undefined2 *)(iVar7 + 0x33) = *(undefined2 *)(param_1 + 0xb);
            *(byte *)(iVar7 + 0x35) = bVar2;
            iVar7 = *(int *)(param_2 + 0x1c);
            if (param_1[1] == 0xc) {
              puVar9 = (undefined4 *)0x2cbd8adc;
            }
            else {
              puVar9 = (undefined4 *)0x2cbd8ae8;
            }
            uVar4 = *puVar9;
            *(undefined4 *)(iVar7 + 0x3a) = puVar9[1];
            *(undefined4 *)(iVar7 + 0x36) = uVar4;
            func_0x0c595e30(*(int *)(param_2 + 0x1c) + 0x3e,*(undefined4 *)(param_2 + 0x24),
                            *(undefined2 *)(param_2 + 10),puVar9 + 2);
            *(undefined1 *)(*(int *)(param_2 + 0x1c) + 0x41) = *(undefined1 *)(param_2 + 0x20);
          }
          *(undefined2 *)(*(int *)(param_2 + 0x1c) + 0x1fe) = 0xaa55;
          iVar7 = FUN_0c1fdd04(param_1,param_2,*(undefined2 *)(param_1 + 0xe),0);
          if (iVar7 < 0) {
            return iVar7;
          }
          uVar5 = *(undefined4 *)(param_2 + 0x10);
          uVar4 = *(undefined4 *)(param_2 + 0x1c);
        }
        func_0x0c596e18(uVar4,0,uVar5);
        **(undefined4 **)(param_2 + 0x1c) = 0x41615252;
        *(undefined4 *)(*(int *)(param_2 + 0x1c) + 0x1e4) = 0x61417272;
        *(int *)(*(int *)(param_2 + 0x1c) + 0x1e8) = *(int *)(param_2 + 0x18) + -1;
        *(undefined4 *)(*(int *)(param_2 + 0x1c) + 0x1ec) = 2;
        *(undefined4 *)(*(int *)(param_2 + 0x1c) + 0x1fc) = 0xaa550000;
        iVar7 = FUN_0c1fdd04(param_1,param_2,1,0);
        if (iVar7 < 0) {
          return iVar7;
        }
        uVar8 = (uint)*(ushort *)(param_1 + 0x12);
      }
      uVar11 = (uint)*param_1;
      iVar7 = 0;
      uVar10 = *(uint *)(param_2 + 0x14);
      if (uVar11 != 0) {
        uStack_2c = 0;
        do {
          if (uVar10 == 0) break;
          func_0x0c596e18(*(undefined4 *)(param_2 + 0x1c),0,*(undefined4 *)(param_2 + 0x10));
          func_0x0c596e18(*(undefined4 *)(param_2 + 0x1c),0,*(undefined4 *)(param_2 + 0x10));
          if (param_1[1] == 0xc) {
            puVar6 = *(undefined2 **)(param_2 + 0x1c);
            *puVar6 = 0xffff;
            *(undefined1 *)(puVar6 + 1) = 0xff;
          }
          else if (param_1[1] == 0x10) {
            **(undefined4 **)(param_2 + 0x1c) = 0xffffffff;
          }
          else {
            puVar9 = *(undefined4 **)(param_2 + 0x1c);
            *puVar9 = 0xffffffff;
            puVar9[1] = 0xffffffff;
            *(undefined1 *)(*(int *)(param_2 + 0x1c) + 8) = 0xf8;
            iVar13 = *(int *)(param_2 + 0x1c);
            *(undefined2 *)(iVar13 + 9) = 0xffff;
            *(undefined1 *)(iVar13 + 0xb) = 0xff;
          }
          uVar11 = 0;
          **(undefined1 **)(param_2 + 0x1c) = 0xf8;
          while( true ) {
            iVar13 = FUN_0c1fdd04(param_1,param_2,uVar8,iVar7);
            uVar11 = uVar11 + 1;
            if (iVar13 < 0) {
              return iVar13;
            }
            uVar10 = *(uint *)(param_2 + 0x14);
            bVar14 = 0xfffffffe < uVar8;
            uVar8 = uVar8 + 1;
            iVar7 = iVar7 + (uint)bVar14;
            if (uVar10 <= uVar11) break;
            func_0x0c596e18(*(undefined4 *)(param_2 + 0x1c),0,*(undefined4 *)(param_2 + 0x10));
          }
          uStack_2c = uStack_2c + 1 & 0xff;
          uVar11 = (uint)*param_1;
        } while (uStack_2c < uVar11);
        uVar8 = (uint)*(ushort *)(param_1 + 0x12);
      }
      uVar8 = uVar10 * uVar11 + uVar8;
      iVar13 = 0;
      if (*(char *)(param_2 + 8) == '\0') {
LAB_0c1fe338:
        iVar7 = 0;
      }
      else {
        func_0x0c596e18(*(undefined4 *)(param_2 + 0x1c),0,*(undefined4 *)(param_2 + 0x10));
        iVar7 = FUN_0ca4ed90(param_1 + 3,0x2cbd8b00,0xb);
        if (iVar7 != 0) {
          uVar4 = *(undefined4 *)(param_1 + 7);
          puVar9 = *(undefined4 **)(param_2 + 0x1c);
          *puVar9 = *(undefined4 *)(param_1 + 3);
          puVar9[1] = uVar4;
          bVar2 = param_1[0xd];
          *(undefined2 *)(puVar9 + 2) = *(undefined2 *)(param_1 + 0xb);
          *(byte *)((int)puVar9 + 10) = bVar2;
        }
        iVar12 = 0;
        *(undefined1 *)(*(int *)(param_2 + 0x1c) + 0xb) = 8;
        *(short *)(*(int *)(param_2 + 0x1c) + 0xe) = (short)*(undefined4 *)(param_2 + 0xc);
        *(short *)(*(int *)(param_2 + 0x1c) + 0x16) = (short)*(undefined4 *)(param_2 + 0xc);
        *(undefined2 *)(*(int *)(param_2 + 0x1c) + 0x10) = *(undefined2 *)(param_2 + 0xe);
        *(undefined2 *)(*(int *)(param_2 + 0x1c) + 0x18) = *(undefined2 *)(param_2 + 0xe);
        while( true ) {
          iVar7 = FUN_0c1fdd04(param_1,param_2,uVar8,iVar13);
          iVar12 = iVar12 + 1;
          if (iVar7 < 0) break;
          bVar14 = 0xfffffffe < uVar8;
          uVar8 = uVar8 + 1;
          iVar13 = iVar13 + (uint)bVar14;
          if ((int)(uint)*(byte *)(param_2 + 8) <= iVar12) goto LAB_0c1fe338;
          func_0x0c596e18(*(undefined4 *)(param_2 + 0x1c),0,*(undefined4 *)(param_2 + 0x10));
        }
      }
    }
  }
  else if (-1 < iVar7) {
    uVar11 = 1;
    iVar13 = 0;
    do {
      iVar7 = FUN_0c1fdd04(param_1,param_2,uVar11,iVar13);
      uVar8 = (uint)*(ushort *)(param_1 + 0x12);
      if ((int)uVar8 <= (int)(uVar11 + 1)) goto LAB_0c1fdfa4;
      bVar14 = 0xfffffffe < uVar11;
      uVar11 = uVar11 + 1;
      iVar13 = iVar13 + (uint)bVar14;
    } while (-1 < iVar7);
  }
  return iVar7;
}


