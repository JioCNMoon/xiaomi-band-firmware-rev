// FUN_0c945ef4 @ 0xc945ef4  (thumb)

void FUN_0c945ef4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  int *unaff_r5;
  int unaff_r8;
  uint uVar6;
  byte abStack_6e [2];
  ushort auStack_6c [4];
  byte bStack_64;
  byte bStack_63;
  undefined4 auStack_60 [2];
  undefined1 uStack_58;
  undefined1 uStack_57;
  ushort uStack_56;
  ushort uStack_54;
  ushort uStack_52;
  ushort uStack_50;
  ushort uStack_4e;
  ushort uStack_4c;
  ushort uStack_4a;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  func_0x0c596e18(auStack_60,0,0x20);
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2cce3904,0x487,0);
LAB_0c94611c:
    FUN_0ca3dfe4(0x2cce3904,0x489,unaff_r8);
  }
  else {
    unaff_r8 = *(int *)(param_1 + 0x54);
    if (unaff_r8 == 0) goto LAB_0c94611c;
    unaff_r5 = (int *)(param_1 + 0x44);
    do {
      iVar1 = FUN_0ca42b98(unaff_r5);
      if (iVar1 == 0) {
        iVar1 = 0;
        uVar5 = 0;
        if ('\0' < *(char *)(param_1 + 0x1c8)) {
          iVar2 = 0;
          if (*(char *)(param_1 + 0x1c9) == '\0') goto LAB_0c945f38;
          goto LAB_0c945f82;
        }
        FUN_0c9449d0(param_1,0x80,auStack_6c,10);
        uStack_4e = 0xff;
        uStack_4c = 1;
        auStack_60[0] = 1;
        uStack_56 = (ushort)auStack_6c._4_4_;
        uStack_54 = SUB42(auStack_6c._4_4_,2);
        uStack_58 = 0;
        uStack_50 = (ushort)bStack_64;
        FUN_0ca61c8c(&uStack_40);
        iVar1 = iStack_3c +
                ((((iStack_3c << 5 | uStack_40 >> 0x1b) - iStack_3c) -
                 (uint)(uStack_40 * 0x20 < uStack_40)) * 0x200 | uStack_40 * 0x1f >> 0x17) +
                (uint)CARRY4(uStack_40 * 0x3e00,uStack_40);
        uVar4 = iStack_38 / 1000;
        uStack_48 = uStack_40 * 1000000 + uVar4;
        uStack_44 = iStack_3c +
                    (((iVar1 * 0x40 | uStack_40 * 0x3e01 >> 0x1a) - iVar1) -
                    (uint)(uStack_40 * 0xf8040 < uStack_40 * 0x3e01)) +
                    (uint)CARRY4(uStack_40 * 999999,uStack_40) +
                    ((int)uVar4 >> 0x1f) + (uint)CARRY4(uStack_40 * 1000000,uVar4);
        if ((int)((uint)auStack_6c[0] << 0x1b) < 0) goto LAB_0c946148;
        uVar4 = (uint)bStack_63;
        if ((bStack_63 & 1) == 0) {
          uVar4 = uVar4 & 8;
          if ((bStack_63 & 8) == 0) {
            FUN_0ca4ef40(0x1104,0,0x2cce479c,0x2ce0c78c);
            uStack_58 = (undefined1)uVar4;
            uStack_57 = 0;
            uStack_56 = 0;
            uStack_54 = (ushort)uVar4;
            *(ushort *)(param_1 + 0x80) = uStack_54;
            uStack_52 = uStack_56;
            uStack_50 = uStack_54;
            uStack_4e = uStack_56;
            uStack_4c = uStack_54;
            uStack_4a = uStack_56;
            uStack_48 = uVar4;
            uStack_44 = uVar4;
          }
          else {
            uVar4 = (((uint)(CONCAT22(uStack_54,uStack_56) << 8) >> 0x18) +
                    (((uStack_56 & 0xff) + 0x2b5a5) * 0x21 +
                    ((uint)(CONCAT22(uStack_54,uStack_56) << 0x10) >> 0x18)) * 0x21) * 0x21 +
                    (uint)(uStack_54 >> 8);
            FUN_0ca4ef40(0x1104,0,0x2cce4788,0x2ce0c78c,(uVar4 ^ uVar4 >> 0x10) & 0xffff);
            *(ushort *)(param_1 + 0x80) = bStack_63 & 1;
            uStack_57 = 0x1c;
          }
        }
        else if ((int)(uVar4 << 0x1e) < 0) {
          uVar4 = (((uint)(CONCAT22(uStack_54,uStack_56) << 8) >> 0x18) +
                  (((uStack_56 & 0xff) + 0x2b5a5) * 0x21 +
                  ((uint)(CONCAT22(uStack_54,uStack_56) << 0x10) >> 0x18)) * 0x21) * 0x21 +
                  (uint)(uStack_54 >> 8);
          FUN_0ca4ef40(0x1104,0,0x2cce4750,0x2ce0c78c,(uVar4 ^ uVar4 >> 0x10) & 0xffff);
          uStack_57 = 0x19;
          *(undefined2 *)(param_1 + 0x80) = 0x100;
        }
        else if ((int)(uVar4 << 0x1d) < 0) {
          if (*(char *)(param_1 + 0x80) == '\0') {
            *(undefined1 *)(param_1 + 0x80) = 1;
            uVar4 = (((uint)(CONCAT22(uStack_54,uStack_56) << 8) >> 0x18) +
                    (((uStack_56 & 0xff) + 0x2b5a5) * 0x21 +
                    ((uint)(CONCAT22(uStack_54,uStack_56) << 0x10) >> 0x18)) * 0x21) * 0x21 +
                    (uint)(uStack_54 >> 8);
            FUN_0ca4ef40(0x1104,0,0x2cce4764,0x2ce0c78c,(uVar4 ^ uVar4 >> 0x10) & 0xffff);
          }
          uStack_57 = 0x1a;
        }
        else if (*(char *)(param_1 + 0x81) == '\0') {
          FUN_0ca4ef40(0x1104,0,0x2cce4778,0x2ce0c78c);
        }
        else {
          uStack_57 = 0x19;
        }
        FUN_0c9ebb3c(*(undefined4 *)(param_1 + 0x74),auStack_60);
        goto LAB_0c945ff8;
      }
    } while (iVar1 == -0x7d);
    FUN_0ca3dfe4(0x2cce3904,0x48d,0);
LAB_0c945f82:
    iVar1 = FUN_0c94493c(param_1,0x126,abStack_6e);
    if (iVar1 == 0) {
      uVar6 = (uint)abStack_6e[0];
      uVar4 = uVar6;
      FUN_0ca4ef40(0x1104,0,0x2cce4684,0x2ce0c76c,uVar6);
      uStack_40 = 1;
      iStack_38 = 0x8000;
      iStack_3c = iVar1;
      iStack_34 = iVar1;
      uStack_30 = iVar1;
      iStack_2c = iVar1;
      iStack_28 = iVar1;
      iStack_24 = iVar1;
      if (uVar6 == 2) {
        FUN_0ca4ef40(0x1104,0,0x2cce46a0,0x2ce0c76c,uVar4);
        uStack_30 = CONCAT22(1,(undefined2)uStack_30);
        FUN_0c9ebb3c(*(undefined4 *)(param_1 + 0x74),&uStack_40);
      }
      else if (uVar6 == 1) {
        FUN_0ca4ef40(0x1104,0,0x2cce46c4,0x2ce0c76c,uVar4);
        uStack_30 = (uint)CONCAT12(abStack_6e[0],(undefined2)uStack_30);
        FUN_0c9ebb3c(*(undefined4 *)(param_1 + 0x74),&uStack_40);
      }
      else {
        uStack_30 = 0;
        if (uVar6 == 4) {
          uStack_30 = iVar1;
          FUN_0ca4ef40(0x1104,0,0x2cce46e8,0x2ce0c76c,uVar4);
          uStack_30 = CONCAT22(2,(undefined2)uStack_30);
          FUN_0c9ebb3c(*(undefined4 *)(param_1 + 0x74),&uStack_40);
        }
      }
      goto LAB_0c945fe2;
    }
  }
  FUN_0ca4ef40(0x1103,0,0x2cce4708,0x2ce0c78c);
LAB_0c945fe2:
  uStack_40 = 0x126;
  FUN_0c9448b4(param_1,&uStack_40,4);
  FUN_0ca545cc(10);
LAB_0c945ff8:
  do {
    iVar1 = 10;
    do {
      iVar2 = FUN_0c944824(param_1,3);
      if (iVar2 == 0) {
        iVar2 = 0;
        break;
      }
      iVar2 = FUN_0ca545cc(1000);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
LAB_0c945f38:
    uVar5 = (undefined2)iVar1;
    iVar1 = *unaff_r5;
    if (-1 < *(int *)(param_1 + 0x48) << 0x1d) break;
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
LAB_0c946148:
    uVar4 = (((uint)(CONCAT22(uStack_54,uStack_56) << 8) >> 0x18) +
            (((uStack_56 & 0xff) + 0x2b5a5) * 0x21 +
            ((uint)(CONCAT22(uStack_54,uStack_56) << 0x10) >> 0x18)) * 0x21) * 0x21 +
            (uint)(uStack_54 >> 8);
    FUN_0ca4ef40(0x1104,0,0x2cce4734,0x2ce0c78c,(uVar4 ^ uVar4 >> 0x10) & 0xffff);
    *(undefined2 *)(param_1 + 0x80) = uVar5;
    uStack_4e = 6;
    uStack_57 = 0x88;
    FUN_0c9ebb3c(*(undefined4 *)(param_1 + 0x74),auStack_60);
  } while( true );
  if (-1 < iVar1) {
    if (iVar1 == 0x7fffffff) goto LAB_0c945f60;
    ExclusiveAccess(unaff_r5);
    iVar3 = *unaff_r5;
    if (iVar3 == iVar1) {
      *unaff_r5 = iVar1 + 1;
      iVar2 = 0;
    }
    if (iVar3 == iVar1 && iVar2 == 0) goto LAB_0c945f60;
  }
  FUN_0ca67ffc(unaff_r5);
LAB_0c945f60:
  (**(code **)(unaff_r8 + 0x10))(unaff_r8,1);
  return;
}


