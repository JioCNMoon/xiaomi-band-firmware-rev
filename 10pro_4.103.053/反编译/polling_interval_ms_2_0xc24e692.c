// polling_interval_ms_2 @ 0xc24e692  (thumb)

uint polling_interval_ms_2(void)

{
  byte bVar1;
  undefined2 uVar2;
  bool bVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  int in_r3;
  int iVar8;
  uint unaff_r4;
  int unaff_r5;
  undefined4 uVar9;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar10;
  
  if ((unaff_r4 & 0x20000000) == 0) {
    iVar4 = *(int *)(unaff_r6 + 0x74);
    iVar8 = unaff_r4 * 0x10;
    if ((*(byte *)(iVar4 + iVar8 + 0xc) & 0x78) == 0x20) {
      FUN_0c276e3c();
      FUN_0c276e3c();
      *(short *)(unaff_r7 + 0x1c) = (short)unaff_r4;
      FUN_0c276d7c();
      FUN_0c276e3c();
      if (unaff_r5 < 0xd4) {
        *(int *)(unaff_r7 + 0x1c) = unaff_r5;
        FUN_0c276d7c();
        FUN_0c276e3c();
      }
      else {
        FUN_0c21111c(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x10));
        *(int *)(unaff_r7 + 0x1c) = unaff_r5;
        FUN_0c276d7c();
        FUN_0c276e3c();
        FUN_0c21111c(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x10));
      }
      *(int *)(unaff_r7 + 0x1c) = unaff_r5;
      FUN_0c276d7c();
      goto LAB_0c24e36e;
    }
    iVar10 = in_r3;
    if ((in_r3 == -1) &&
       (iVar6 = *(int *)(*(int *)(unaff_r7 + 8) + 4),
       uVar7 = (uint)*(byte *)(*(int *)(unaff_r7 + 0xc) + iVar6),
       *(char *)(*(int *)(unaff_r7 + 0xc) + iVar6 + 1) == '=')) {
      if (uVar7 < 0x1e) {
        if (0x15 < uVar7) {
          bVar3 = false;
          goto LAB_0c24eabc;
        }
      }
      else if (uVar7 == 0xb1) {
LAB_0c24ee74:
        if ((*(byte *)(iVar4 + iVar8 + 0xc) & 2) == 0) {
          uVar9 = 0x58;
        }
        else {
          uVar9 = 0x62;
        }
        goto LAB_0c24ead6;
      }
    }
LAB_0c24e6b6:
    FUN_0c276e3c();
    in_r3 = iVar10;
  }
  else {
    if ((in_r3 == -1) &&
       (iVar4 = *(int *)(*(int *)(unaff_r7 + 8) + 4),
       uVar7 = (uint)*(byte *)(*(int *)(unaff_r7 + 0xc) + iVar4),
       *(char *)(*(int *)(unaff_r7 + 0xc) + iVar4 + 1) == '=')) {
      if (uVar7 < 0x1e) {
        if (0x15 < uVar7) {
          bVar3 = true;
LAB_0c24eabc:
          if ((int)((0x22400000U >> uVar7) << 0x1f) < 0) {
            if (!bVar3) {
              iVar4 = *(int *)(unaff_r6 + 0x74);
              iVar8 = unaff_r4 << 4;
              goto LAB_0c24ee74;
            }
            goto LAB_0c24ead0;
          }
          in_r3 = -1;
          iVar10 = -1;
          if (!bVar3) goto LAB_0c24e6b6;
        }
      }
      else if (uVar7 == 0xb1) {
LAB_0c24ead0:
        uVar9 = 0x5b;
        unaff_r4 = unaff_r4 + 0xe0000000;
LAB_0c24ead6:
        iVar8 = *(int *)(unaff_r7 + 8);
        iVar4 = *(int *)(unaff_r7 + 0xc);
        *(undefined4 *)(unaff_r7 + 0x48) = uVar9;
        *(uint *)(unaff_r7 + 0x4c) = unaff_r4;
        uVar7 = *(uint *)(unaff_r7 + 0x10);
        *(undefined4 *)(unaff_r7 + 0x44) = *(undefined4 *)(unaff_r7 + 0x44);
        *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0x38);
        *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r7 + 0x34);
        *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x30);
        *(undefined4 *)(unaff_r7 + 0x34) = *(undefined4 *)(unaff_r7 + 0x2c);
        *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r7 + 0x28);
        *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x24);
        uVar2 = (undefined2)*(undefined4 *)(unaff_r7 + 0x4c);
        if (*(char *)(iVar4 + uVar7) == '<') {
          uVar7 = uVar7 + 1;
          FUN_0c276e3c();
          *(undefined2 *)(unaff_r7 + 0x26) = uVar2;
          FUN_0c276d7c();
        }
        iVar8 = *(int *)(iVar8 + 4);
        iVar10 = iVar8 + -5;
        pcVar5 = (char *)(iVar4 + iVar10);
        if (*(char *)(iVar4 + iVar10) == -0x4c) {
          if (*(char *)(iVar4 + iVar8) == '\x16') {
            iVar10 = iVar8 + -4;
            *pcVar5 = '\x11';
            pcVar5 = (char *)(iVar4 + iVar10);
          }
          uVar9 = *(undefined4 *)(unaff_r7 + 0x48);
          *(undefined2 *)(pcVar5 + 1) = uVar2;
          *pcVar5 = (char)uVar9 + '\x01';
          if (iVar10 + 3 < iVar8 + 2) {
            func_0x0c596e18(iVar10 + 3 + iVar4,0xb1,(iVar8 + -1) - iVar10);
          }
          return uVar7;
        }
        iVar4 = FUN_0ca3dfe4(0x2cbe1774,0x7435,0);
        *(int *)(unaff_r7 + 0x1c) = unaff_r7 + 0x20;
        if (-1 < *(int *)(iVar4 + 0x118)) {
          bVar1 = *(byte *)(*(int *)(iVar4 + 0x100) + *(int *)(iVar4 + 0x118));
          if (0x30 < bVar1) {
            if (bVar1 == 0x6e) {
              return 0;
            }
            if (bVar1 < 0x6f) {
              if (bVar1 == 0x6b) {
                return 0;
              }
              return 1;
            }
            return (uint)(1 < (byte)(bVar1 + 0x16));
          }
          if (0x22 < bVar1) {
            return 0x3865U >> (uint)(byte)(bVar1 - 0x23) & 1 ^ 1;
          }
        }
        return 1;
      }
    }
    FUN_0c276e3c();
  }
  if (0xd3 < unaff_r5) {
    FUN_0c21111c(*(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0x10));
  }
  *(int *)(unaff_r7 + 0x1c) = unaff_r5;
  FUN_0c276d7c();
  *(short *)(unaff_r7 + 0x1c) = (short)unaff_r4;
  FUN_0c276d7c();
LAB_0c24e36e:
  if (-1 < in_r3) {
    FUN_0c276e3c();
    *(int *)(unaff_r7 + 0x1c) = in_r3;
    FUN_0c276d7c();
    *(undefined4 *)(*(int *)(unaff_r6 + 0x124) + in_r3 * 0x14 + 8) = *(undefined4 *)(unaff_r8 + 4);
  }
  return *(uint *)(unaff_r7 + 0x10);
}


