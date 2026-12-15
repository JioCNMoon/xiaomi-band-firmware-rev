// FUN_0c9485e4 @ 0xc9485e4  (thumb)

void FUN_0c9485e4(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  ushort extraout_r1;
  ushort uVar3;
  ushort extraout_r1_00;
  ushort extraout_r1_01;
  uint uVar4;
  char unaff_r4;
  uint *unaff_r6;
  uint unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2cce4e94,0x5d0,0);
    uVar3 = extraout_r1;
LAB_0c9487f2:
    *(undefined1 *)(param_1 + 0x23c) = 0x1c;
    uVar4 = ((param_4 << 0x10) >> 0x18) +
            ((((byte)uVar3 + 0x2b5a5) * 0x21 + (uint)(uVar3 >> 8)) * 0x21 + (param_4 & 0xff)) * 0x21
    ;
    FUN_0ca4ef40(0x1104,0,0x2cce54dc,0x2ce0cbc4,*(undefined1 *)(param_1 + 0x23b),
                 (uVar4 ^ uVar4 >> 0x10) & 0xffff);
    *(char *)(param_1 + 0xe0) = unaff_r4;
  }
  else {
    unaff_r8 = *(uint *)(param_1 + 0xb0);
    if (unaff_r8 == 0) {
      uVar4 = unaff_r8;
      FUN_0ca3dfe4(0x2cce4e94,0x5d2);
      uVar3 = extraout_r1_00;
LAB_0c94884c:
      *(undefined1 *)(param_1 + 0x23c) = 0x1a;
      if (*(char *)(param_1 + 0xe0) == '\0') {
        if (uVar4 == 1) {
          *(undefined1 *)(param_1 + 0xe0) = 1;
        }
        uVar4 = ((param_4 << 0x10) >> 0x18) +
                ((((byte)uVar3 + 0x2b5a5) * 0x21 + (uint)(uVar3 >> 8)) * 0x21 + (param_4 & 0xff)) *
                0x21;
        FUN_0ca4ef40(0x1104,0,0x2cce5528,0x2ce0cbc4,*(undefined1 *)(param_1 + 0x23b),
                     (uVar4 ^ uVar4 >> 0x10) & 0xffff);
      }
    }
    else {
      if (*(char *)(param_1 + 0xe2) == '\0') {
        return;
      }
      unaff_r6 = (uint *)(param_1 + 0xa0);
      while (iVar2 = FUN_0ca42b98(unaff_r6), iVar2 != 0) {
        if (iVar2 != -0x7d) {
          FUN_0ca3dfe4(0x2cce4e94,0x5d9,0);
          return;
        }
      }
      unaff_r9 = param_1 + 0x233;
      if ('\0' < *(char *)(param_1 + 0x230)) {
        iVar2 = 0;
        if (*(char *)(param_1 + 0x231) == '\0') goto LAB_0c94862c;
        iVar2 = FUN_0c948398(param_1);
        if (iVar2 != 0) {
          iVar2 = FUN_0ca4ef40(0x1103,0,0x2cce5478,0x2ce0cbc4);
          goto LAB_0c94862c;
        }
        bVar1 = *(byte *)(param_1 + 0x82);
        unaff_r10 = (uint)bVar1;
        iVar2 = func_0x0c596e18(unaff_r9,0,0x20);
        *(undefined2 *)(param_1 + 0x23b) = 0x8000;
        *(undefined1 *)(param_1 + 0x233) = 1;
        *(undefined1 *)(param_1 + 0x234) = 0;
        *(undefined1 *)(param_1 + 0x235) = 0;
        *(undefined1 *)(param_1 + 0x236) = 0;
        if (unaff_r10 == 2) {
          FUN_0ca4ef40(0x1104,0,0x2cce5404,0x2ce0cba4);
          *(undefined1 *)(param_1 + 0x245) = 1;
          *(undefined1 *)(param_1 + 0x246) = 0;
          iVar2 = FUN_0c9ebb3c(*(undefined4 *)(param_1 + 0xd4),unaff_r9);
          goto LAB_0c94862c;
        }
        if (unaff_r10 == 1) {
          FUN_0ca4ef40(0x1104,0,0x2cce542c,0x2ce0cba4);
          *(byte *)(param_1 + 0x245) = bVar1;
          *(undefined1 *)(param_1 + 0x246) = 0;
          iVar2 = FUN_0c9ebb3c(*(undefined4 *)(param_1 + 0xd4),unaff_r9);
          goto LAB_0c94862c;
        }
        if (unaff_r10 != 4) goto LAB_0c94862c;
        FUN_0ca4ef40(0x1104,0,0x2cce5454,0x2ce0cba4);
        *(undefined1 *)(param_1 + 0x245) = 2;
        *(undefined1 *)(param_1 + 0x246) = 0;
        iVar2 = FUN_0c9ebb3c(*(undefined4 *)(param_1 + 0xd4),unaff_r9);
        goto LAB_0c94862c;
      }
      FUN_0c948398(param_1);
      iVar2 = func_0x0c596e18(unaff_r9,0,0x20);
      if (*(char *)(param_1 + 0x83) != '\0') {
        *(undefined1 *)(param_1 + 0x234) = 0;
        *(undefined1 *)(param_1 + 0x235) = 0;
        *(undefined1 *)(param_1 + 0x236) = 0;
        *(undefined1 *)(param_1 + 0x248) = 0;
        *(undefined1 *)(param_1 + 0x23b) = *(undefined1 *)(param_1 + 0x89);
        *(undefined1 *)(param_1 + 0x233) = 1;
        *(undefined1 *)(param_1 + 0x247) = 1;
        FUN_0ca61c8c(&uStack_38);
        iVar2 = iStack_34 +
                ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
                 (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
                (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
        uVar4 = iStack_30 / 1000;
        *(uint *)(param_1 + 0x24f) =
             iStack_34 +
             (((iVar2 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar2) -
             (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
             (uint)CARRY4(uStack_38 * 999999,uStack_38) +
             ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar4);
        *(uint *)(param_1 + 0x24b) = uStack_38 * 1000000 + uVar4;
        *(undefined1 *)(param_1 + 0x23c) = 0x88;
        *(undefined1 *)(param_1 + 0x245) = 6;
        uVar4 = *(uint *)(param_1 + 0x8c);
        *(undefined1 *)(param_1 + 0x246) = 0;
        *(uint *)(param_1 + 0x23d) = uVar4;
        uVar4 = (((uVar4 << 8) >> 0x18) +
                (((uVar4 & 0xff) + 0x2b5a5) * 0x21 + ((uVar4 << 0x10) >> 0x18)) * 0x21) * 0x21 +
                (uVar4 >> 0x18);
        FUN_0ca4ef40(0x1104,0,0x2cce54a4,0x2ce0cbc4,*(undefined1 *)(param_1 + 0x83),
                     *(undefined1 *)(param_1 + 0x23b),(uVar4 ^ uVar4 >> 0x10) & 0xffff);
        iVar2 = FUN_0c9ebb3c(*(undefined4 *)(param_1 + 0xd4),unaff_r9);
        unaff_r10 = uStack_38;
        goto LAB_0c94862c;
      }
      unaff_r10 = 0;
      if (*(char *)(param_1 + 0x84) == '\0') goto LAB_0c94862c;
      *(undefined1 *)(param_1 + 0x233) = 1;
      *(undefined1 *)(param_1 + 0x23b) = *(undefined1 *)(param_1 + 0x89);
      *(undefined1 *)(param_1 + 0x247) = 1;
      *(undefined1 *)(param_1 + 0x234) = 0;
      *(undefined1 *)(param_1 + 0x235) = 0;
      *(undefined1 *)(param_1 + 0x236) = 0;
      *(undefined1 *)(param_1 + 0x248) = 0;
      FUN_0ca61c8c(&uStack_38);
      iVar2 = iStack_34 +
              ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
               (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
      uVar4 = iStack_30 / 1000;
      *(uint *)(param_1 + 0x24b) = uStack_38 * 1000000 + uVar4;
      *(uint *)(param_1 + 0x24f) =
           iStack_34 +
           (((iVar2 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar2) -
           (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
           (uint)CARRY4(uStack_38 * 999999,uStack_38) +
           ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar4);
      iVar2 = *(int *)(param_1 + 0x8c);
      unaff_r4 = *(char *)(param_1 + 0x8a);
      *(int *)(param_1 + 0x23d) = iVar2;
      param_4 = iVar2 >> 0x10;
      *(undefined1 *)(param_1 + 0x245) = 0xff;
      *(undefined1 *)(param_1 + 0x246) = 0;
      uVar3 = (ushort)iVar2;
      if (unaff_r4 == '\0') goto LAB_0c9487f2;
      if (unaff_r4 == '\x06') goto LAB_0c9488e4;
      uVar4 = (uint)*(byte *)(param_1 + 0x84);
      if (unaff_r4 == '\a') goto LAB_0c94884c;
    }
  }
  while( true ) {
    iVar2 = FUN_0c9ebb3c(*(undefined4 *)(param_1 + 0xd4),unaff_r9);
LAB_0c94862c:
    param_4 = *unaff_r6;
    if (-1 < *(int *)(param_1 + 0xa4) << 0x1d) break;
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
    uVar3 = extraout_r1_01;
LAB_0c9488e4:
    *(undefined1 *)(param_1 + 0x23c) = 0x19;
    uVar4 = ((param_4 << 0x10) >> 0x18) +
            ((((byte)uVar3 + 0x2b5a5) * 0x21 + (uint)(uVar3 >> 8)) * 0x21 + (param_4 & 0xff)) * 0x21
    ;
    FUN_0ca4ef40(0x1104,0,0x2cce5500,0x2ce0cbc4,*(undefined1 *)(param_1 + 0x23b),
                 (uVar4 ^ uVar4 >> 0x10) & 0xffff);
    *(char *)(param_1 + 0xe0) = (char)unaff_r10;
  }
  if (-1 < (int)param_4) {
    if (param_4 == 0x7fffffff) goto LAB_0c94865a;
    ExclusiveAccess(unaff_r6);
    uVar4 = *unaff_r6;
    if (uVar4 == param_4) {
      *unaff_r6 = param_4 + 1;
      iVar2 = 0;
    }
    if (uVar4 == param_4 && iVar2 == 0) goto LAB_0c94865a;
  }
  FUN_0ca67ffc(unaff_r6);
LAB_0c94865a:
  if (*(char *)(param_1 + 0xe2) == '\0') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c948670. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_r8 + 0x10))(unaff_r8,1);
  return;
}


