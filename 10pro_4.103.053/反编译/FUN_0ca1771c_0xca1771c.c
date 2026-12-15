// FUN_0ca1771c @ 0xca1771c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0ca1771c(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                short param_6,short param_7)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uStack_5c;
  int iStack_58;
  uint *puStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  
  iVar5 = *(int *)(*(int *)(param_1 + 0x68) + 0x24);
  uVar3 = param_2[1];
  uVar4 = param_2[2] + 1;
  if ((iVar5 < 1) || (uVar6 = iVar5 + 1U | 1, uVar4 != uVar6 * (uVar4 / uVar6))) {
    bVar1 = false;
    iVar5 = 0;
    param_2[2] = uVar4;
  }
  else {
    param_2[2] = uVar4;
    if (*param_2 == 0) {
      bVar1 = true;
      iVar5 = 0;
    }
    else {
      iVar5 = 0;
      if (uVar3 < 2) {
        bVar1 = true;
      }
      else {
        if (*param_2 != 1) {
          bVar1 = true;
          goto LAB_0ca177ba;
        }
        bVar1 = true;
      }
    }
  }
  do {
    iVar2 = *(int *)(param_1 + 0x68);
    uStack_38 = 0xffffffff;
    uStack_34 = 0xffffffff;
    iVar7 = *(int *)(iVar2 + 0x48);
    uStack_3c = 0;
    uStack_30 = 0;
    if (iVar7 == 0) {
      iVar7 = *(int *)(iVar2 + 0x1c);
    }
    uStack_2c = iVar7 - 8;
    uStack_40 = uVar3;
    if (uVar3 < *(uint *)(iVar2 + 0x20)) {
      iVar2 = (**(code **)(iVar2 + 0xc))();
      if (0 < iVar2) goto LAB_0ca179a4;
      if ((iVar2 == 0) && (iVar2 = FUN_0ca14a74(param_1,&uStack_40,param_2 + 2,4), iVar2 == 0)) {
        puStack_54 = &uStack_40;
        iStack_58 = param_1;
        iVar2 = FUN_0ca14f40(param_1,param_5,0,0xffffffff,param_3,param_4,0x400ffc00,param_6,param_7
                             ,(int)-param_6,&UNK_0ca1a28d,&iStack_58);
        if (iVar2 == 0) {
          uVar3 = uStack_38;
          if ((param_2[6] == -1) || (param_2[7] == -1)) {
LAB_0ca178b6:
            uStack_38 = uVar3;
            uStack_50 = 0;
            uStack_4c = 0;
            uStack_48 = 0;
            if (iVar5 == 0) {
              uStack_50 = *(uint *)(param_1 + 0x30) ^ *(uint *)(param_1 + 0x3c);
              uStack_4c = *(uint *)(param_1 + 0x40) ^ *(uint *)(param_1 + 0x34);
              uStack_48 = *(uint *)(param_1 + 0x38) ^ *(uint *)(param_1 + 0x44);
            }
            uStack_50 = (*(uint *)(param_1 + 0x48) ^ uStack_50) & 0xfffffc00;
            uStack_4c = uStack_4c ^ *(uint *)(param_1 + 0x4c);
            uStack_48 = uStack_48 ^ *(uint *)(param_1 + 0x50);
            iVar2 = FUN_0ca152a0(param_1,param_2,&uStack_50);
            if (iVar2 != 0) {
              return iVar2;
            }
            if ((uStack_4c != 0 || uStack_50 != 0) || uStack_48 != 0) {
              if (uStack_2c < uStack_3c + 0x10) {
                return -0x1c;
              }
              uVar3 = uStack_38 ^ 0x7ffffc00;
              uStack_5c = (uStack_38 ^ 0x7ffffc0c) << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 |
                          (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
              iVar2 = FUN_0ca14a74(param_1,&uStack_40,&uStack_5c,4);
              if ((iVar2 != 0) ||
                 (iVar2 = FUN_0ca14a74(param_1,&uStack_40,&uStack_50,0xc), iVar2 != 0))
              goto LAB_0ca17792;
              uStack_38 = 0x7ffffc0c;
            }
            iVar2 = FUN_0ca14b94(param_1,&uStack_40);
            if (iVar2 == 0) {
              uVar3 = *(uint *)(*(int *)(param_1 + 0x68) + 0x18);
              if (uStack_3c != uVar3 * (uStack_3c / uVar3)) {
                FUN_0ca3dfe4(0x2ccf87fc,0x7e7,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              param_2[3] = uStack_3c;
              param_2[4] = uStack_38;
              iVar2 = *param_2;
              *(short *)(param_2 + 5) = param_7 - param_6;
              *param_2 = param_2[1];
              param_2[1] = iVar2;
              *(undefined4 *)(param_1 + 0x48) = 0;
              *(undefined4 *)(param_1 + 0x4c) = 0;
              *(undefined4 *)(param_1 + 0x50) = 0;
              if (iVar5 == 0) {
                *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x30);
                *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x34);
                *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x38);
                return 0;
              }
              return iVar5;
            }
            goto LAB_0ca17792;
          }
          if (uStack_3c + 0xc <= uStack_2c) {
            uVar3 = (*(byte *)((int)param_2 + 0x17) + 0x600) * 0x100000 | 0xffc08;
            uVar4 = uStack_38 ^ uVar3;
            uStack_50 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                        uVar4 >> 0x18;
            iVar2 = FUN_0ca14a74(param_1,&uStack_40,&uStack_50,4);
            if ((iVar2 != 0) || (iVar2 = FUN_0ca14a74(param_1,&uStack_40,param_2 + 6,8), iVar2 != 0)
               ) goto LAB_0ca179b0;
            goto LAB_0ca178b6;
          }
          goto LAB_0ca177ba;
        }
        goto LAB_0ca179b0;
      }
LAB_0ca17792:
      if (iVar2 != -0x54) {
        return iVar2;
      }
    }
    else {
      FUN_0ca3dfe4(0x2ccf87fc,0x114,0);
LAB_0ca179a4:
      iVar2 = FUN_0ca3dfe4(0x2ccf87fc,0x116,0);
LAB_0ca179b0:
      if ((iVar2 != -0x54) && (iVar2 != -0x1c)) {
        return iVar2;
      }
    }
LAB_0ca177ba:
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    if (((*param_2 == 0) || ((uint)param_2[1] < 2)) || (*param_2 == 1)) {
      FUN_0ca4ef40(0xa04,0,0x2ccf888c,0x2ce26738,param_2[1]);
      return -0x1c;
    }
    iVar5 = FUN_0ca16dd0(param_1,param_2 + 1);
    if (iVar5 != 0) {
      if (iVar5 != -0x1c) {
        return iVar5;
      }
      if (!bVar1) {
        return -0x1c;
      }
    }
    bVar1 = false;
    iVar5 = 1;
    uVar3 = param_2[1];
  } while( true );
}


