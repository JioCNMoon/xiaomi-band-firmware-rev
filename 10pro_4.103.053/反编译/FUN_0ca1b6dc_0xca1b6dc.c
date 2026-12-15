// FUN_0ca1b6dc @ 0xca1b6dc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0ca1b6dc(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ushort uStack_be;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 *puStack_b4;
  undefined1 auStack_b0 [32];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  undefined1 *puStack_6c;
  uint uStack_68;
  undefined4 uStack_64;
  uint uStack_60;
  undefined1 *puStack_5c;
  undefined4 uStack_58;
  undefined1 *puStack_54;
  undefined4 uStack_50;
  undefined2 uStack_4c;
  undefined1 uStack_4a;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_bc = param_2;
  iVar2 = FUN_0ca19dd0();
  if (iVar2 == 0) {
    uStack_50 = *(undefined4 *)(param_1 + 0x28);
    iVar2 = FUN_0ca1648c(param_1,&uStack_48,&uStack_bc,&uStack_be);
    uVar1 = uStack_bc;
    if (iVar2 != -2) {
      if (-1 < iVar2) {
        iVar2 = -0x11;
      }
      return iVar2;
    }
    uVar6 = (uint)uStack_be;
    iVar2 = -2;
    if (uVar6 != 0x3ff) {
      uVar3 = func_0x0cbbb1f8(uStack_bc);
      if (*(uint *)(param_1 + 0x6c) < uVar3) {
        iVar2 = -0x24;
      }
      else {
        *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x20);
        iVar2 = FUN_0ca16630(param_1,auStack_b0);
        if (iVar2 == 0) {
          uStack_90 = uStack_48;
          uStack_8c = uStack_44;
          uStack_88 = uStack_40;
          uStack_84 = uStack_3c;
          uStack_80 = uStack_38;
          uStack_7c = uStack_34;
          uStack_78 = uStack_30;
          uStack_74 = uStack_2c;
          do {
            if (uStack_7c._3_1_ == '\0') {
              puStack_b4 = &uStack_78;
              uStack_b8 = 0x600ffc08;
              iVar2 = FUN_0ca19764(param_1,auStack_b0,&uStack_b8,1);
              if (iVar2 < 0) {
                return iVar2;
              }
              if (((iVar2 != 0) && ((*(uint *)(param_1 + 0x30) & 0x3ff) != 0)) &&
                 (iVar2 = FUN_0ca19b60(param_1,0), iVar2 != 0)) {
                return iVar2;
              }
              if (uStack_34._3_1_ == '\0') {
                uStack_58 = 0x600ffc08;
LAB_0ca1b7ec:
                uStack_60 = uVar6 << 10 | 0x20000008;
                uStack_70 = uVar6 << 10 | 0x40100000;
                uStack_68 = uVar3 | uVar6 << 10 | 0x200000;
                uStack_64 = uVar1;
                puStack_5c = auStack_b0;
                puStack_54 = auStack_b0;
                puStack_6c = (undefined1 *)0x0;
                iVar2 = FUN_0ca19764(param_1,&uStack_48,&uStack_70,4);
                if (iVar2 < 0) {
                  return iVar2;
                }
                if (iVar2 == 0) {
                  return 0;
                }
                if ((*(uint *)(param_1 + 0x30) & 0x3ff) == 0) {
                  return 0;
                }
                iVar2 = FUN_0ca19b60(param_1,0);
                return iVar2;
              }
              if ((*(uint *)(param_1 + 0x30) & 0x3ff) < 0x1ff) {
                uVar5 = *(uint *)(param_1 + 0x30) + 1;
                puStack_6c = auStack_b0;
                uVar4 = uVar5 & 0x3ff;
                if (uVar4 != 0) {
                  uVar4 = 1;
                }
                *(uint *)(param_1 + 0x30) = uVar5 & 0x7fffffff | uVar4 << 0x1f;
                uStack_70 = 0x600ffc08;
                *(undefined4 **)(param_1 + 0x28) = &uStack_50;
                uStack_4a = 0;
                uStack_4c = 0;
                iVar2 = FUN_0ca19764(param_1,&uStack_90,&uStack_70,1);
                if ((iVar2 < 0) ||
                   (((iVar2 != 0 && ((*(uint *)(param_1 + 0x30) & 0x3ff) != 0)) &&
                    (iVar2 = FUN_0ca19b60(param_1,0), iVar2 != 0)))) {
                  *(undefined4 *)(param_1 + 0x28) = uStack_50;
                  return iVar2;
                }
                *(undefined4 *)(param_1 + 0x28) = uStack_50;
                if ((*(uint *)(param_1 + 0x30) & 0x3ff) != 0) {
                  uVar5 = *(uint *)(param_1 + 0x30) - 1;
                  uVar4 = uVar5 & 0x3ff;
                  if (uVar4 != 0) {
                    uVar4 = 1;
                  }
                  *(uint *)(param_1 + 0x30) = uVar5 & 0x7fffffff | uVar4 << 0x1f;
                  uStack_58 = 0x600ffc08;
                  if (uStack_34._3_1_ != '\0') {
                    uStack_58 = 0;
                  }
                  goto LAB_0ca1b7ec;
                }
              }
              else {
                FUN_0ca3dfe4(0x2ccf87fc,0x12b1,0);
              }
              FUN_0ca3dfe4(0x2ccf87fc,0x12b0);
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            iVar2 = FUN_0ca15c74(param_1,&uStack_90,&uStack_78,0xffffffff,0xffffffff,0,0,0);
          } while (iVar2 == 0);
        }
      }
    }
  }
  return iVar2;
}


