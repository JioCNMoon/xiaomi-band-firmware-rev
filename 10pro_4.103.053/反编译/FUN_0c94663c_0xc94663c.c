// FUN_0c94663c @ 0xc94663c  (thumb)

uint FUN_0c94663c(int param_1,undefined4 param_2,uint *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  ushort uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint *unaff_r4;
  uint *puVar8;
  int unaff_r5;
  int iVar9;
  undefined2 uVar10;
  uint unaff_r6;
  uint uVar11;
  int *piVar12;
  int *unaff_r8;
  int *unaff_r9;
  undefined4 uStack_38;
  ushort uStack_34;
  ushort uStack_32;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  ushort uStack_2a;
  undefined8 uStack_28;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2cce3904,0xa7d,0);
LAB_0c9466ce:
    param_3 = (uint *)0x0;
    FUN_0ca3dfe4(0x2cce3904,0xa7e);
    puVar8 = unaff_r4;
    iVar9 = unaff_r5;
code_r0x0c9466da:
    uStack_2a = 0;
    if (param_3 == (uint *)0x0) {
      return 0xffffffea;
    }
    unaff_r8 = (int *)(iVar9 + 0x44);
    uVar1 = FUN_0ca42b98(unaff_r8);
    if (uVar1 != 0) {
      return uVar1;
    }
    *(byte *)(iVar9 + 0x82) = (byte)*puVar8;
    param_3 = puVar8;
    if (((*(char *)(iVar9 + 0x1c8) < '\x01') || (*(char *)(iVar9 + 0x1c9) != '\0')) &&
       (*(char *)(iVar9 + 0x1a) == '\0')) {
      uVar1 = FUN_0c94493c(iVar9,0x162,&uStack_2a);
      if (uVar1 == 0) {
        uStack_2a = (ushort)(byte)*puVar8 | uStack_2a & 0xfffe;
        uVar10 = 0x162;
        uVar4 = uStack_2a;
LAB_0c9467d4:
        uStack_28._0_6_ = CONCAT24(uVar10,(uint)uStack_28);
        uStack_28 = CONCAT26(uVar4,(undefined6)uStack_28);
        uVar1 = FUN_0c9448b4(iVar9,(int)&uStack_28 + 4,4);
      }
LAB_0c9467e0:
      iVar6 = *unaff_r8;
      puVar8 = param_3;
      uVar11 = uVar1;
      if (*(int *)(iVar9 + 0x48) << 0x1d < 0) goto LAB_0c9467ec;
      goto LAB_0c946902;
    }
LAB_0c9468f4:
    uVar1 = 0;
    iVar6 = *unaff_r8;
    uVar11 = *(uint *)(iVar9 + 0x48) & 4;
    puVar8 = param_3;
    if (uVar11 != 0) goto LAB_0c9467ec;
LAB_0c946902:
    if (-1 < iVar6) {
      if (iVar6 == 0x7fffffff) {
        return uVar11;
      }
      ExclusiveAccess(unaff_r8);
      iVar9 = *unaff_r8;
      if (iVar9 == iVar6) {
        *unaff_r8 = iVar6 + 1;
        uVar1 = 0;
      }
      if (iVar9 == iVar6 && uVar1 == 0) {
        return uVar11;
      }
    }
    FUN_0ca67ffc(unaff_r8);
    return uVar11;
  }
  if (param_1 == 0x70) goto LAB_0c9466ce;
  iVar9 = param_1 + -0x70;
  puVar8 = param_3;
  switch(param_2) {
  case 0x901:
    if ((*(undefined2 **)(param_1 + -0x1c) == (undefined2 *)0x0) || (param_3 == (uint *)0x0)) {
      do {
        FUN_0ca3dfe4(0x2cce3904,0xa86,0);
LAB_0c946cd0:
        FUN_0ca3dfe4(0x2cce3904,0xaab,0);
LAB_0c946cdc:
        uVar4 = *(ushort *)(iVar9 + 0x16);
        while (iVar6 = (**(code **)(*(int *)(iVar9 + 0x54) + 0x20))(), iVar6 != 0) {
          FUN_0ca545cc(1000);
        }
        iVar6 = FUN_0c9449d0(iVar9,0x200,param_3 + 2,(uVar4 & 0x7fff) << 1);
        puVar8 = param_3;
        if (iVar6 < 0) {
          uStack_38 = 0x2ce0c730;
          FUN_0ca4ef40(0x1103,0,0x2cce4888,0x2ce0c744);
          iVar7 = *unaff_r9;
          iVar6 = *(int *)(iVar9 + 0x48) << 0x1d;
          if (-1 < iVar6) {
            if (iVar7 < 0) {
LAB_0c946e6a:
              FUN_0ca67ffc(unaff_r9);
            }
            else if (iVar7 != 0x7fffffff) {
              ExclusiveAccess(unaff_r9);
              iVar2 = *unaff_r9;
              if (iVar2 == iVar7) {
                *unaff_r9 = iVar7 + 1;
                iVar6 = 0;
              }
              if (iVar2 != iVar7 || iVar6 != 0) goto LAB_0c946e6a;
            }
            (**(code **)(*(int *)(iVar9 + 0x54) + 0x10))(*(int *)(iVar9 + 0x54),1);
            uVar1 = 0xfffffff5;
            goto LAB_0c946d48;
          }
        }
        else {
          iVar6 = FUN_0c944824(iVar9,3);
          iVar7 = *unaff_r9;
          if ((*(uint *)(iVar9 + 0x48) & 4) == 0) {
            if (iVar7 < 0) {
LAB_0c946e4a:
              FUN_0ca67ffc(unaff_r9);
            }
            else if (iVar7 != 0x7fffffff) {
              ExclusiveAccess(unaff_r9);
              iVar2 = *unaff_r9;
              if (iVar2 == iVar7) {
                *unaff_r9 = iVar7 + 1;
                iVar6 = 0;
              }
              if (iVar2 != iVar7 || iVar6 != 0) goto LAB_0c946e4a;
            }
            (**(code **)(*(int *)(iVar9 + 0x54) + 0x10))(*(int *)(iVar9 + 0x54),1);
            uVar1 = 0;
            goto LAB_0c946d48;
          }
        }
LAB_0c9467ec:
        param_3 = (uint *)0x0;
        FUN_0ca3dfe4(0x2ccdfc00,0x2a5);
code_r0x0c9467f8:
        if ((*(int *)(iVar9 + 0x54) != 0) && (param_3 != (uint *)0x0)) {
          *param_3 = *(uint *)(*(int *)(*(int *)(iVar9 + 0x54) + 4) + 0xc);
          return 0;
        }
LAB_0c946ca0:
        FUN_0ca3dfe4(0x2cce3904,0xa9b,0);
        param_3 = puVar8;
LAB_0c946cac:
        FUN_0ca3dfe4(0x2cce3904,0xa94,0);
LAB_0c946cb8:
        FUN_0ca3dfe4(0x2cce3904,0xabe,0);
      } while( true );
    }
    **(undefined2 **)(param_1 + -0x1c) = (short)*param_3;
    break;
  case 0x902:
    if ((*(ushort **)(param_1 + -0x1c) != (ushort *)0x0) && (param_3 != (uint *)0x0)) {
      *param_3 = (uint)**(ushort **)(param_1 + -0x1c);
      return 0;
    }
    goto LAB_0c946c88;
  case 0x903:
    if (*(int *)(param_1 + -0x1c) == 0) goto LAB_0c946cac;
    if (param_3 == (uint *)0x0) goto LAB_0c946cac;
    *(uint *)(*(int *)(*(int *)(param_1 + -0x1c) + 4) + 0xc) = *param_3;
    break;
  case 0x904:
    goto code_r0x0c9467f8;
  case 0x905:
    if ((*(int *)(param_1 + -0x1c) != 0) && (param_3 != (uint *)0x0)) {
      *param_3 = (*(ushort *)(param_1 + -0x6e) & 0xf) << 0xc |
                 (*(ushort *)(param_1 + -0x6c) & 0xf) << 8 | (uint)*(byte *)(param_1 + -100);
      return 0;
    }
    FUN_0ca3dfe4(0x2cce3904,0xaa2,0);
LAB_0c946c88:
    FUN_0ca3dfe4(0x2cce3904,0xa8d,0);
LAB_0c946c94:
    FUN_0ca3dfe4(0x2cce3904,0xab6,0);
    goto LAB_0c946ca0;
  case 0x906:
    bVar3 = (byte)*param_3;
    if (bVar3 != 0) {
      bVar3 = 1;
    }
    *(byte *)(param_1 + 0x159) = bVar3;
    uVar1 = (int)(char)(byte)*param_3 & 3;
    if (uVar1 != 0) {
      uVar1 = 1;
    }
    uVar4 = (ushort)(uVar1 << 1);
    if ((int)(char)(byte)*param_3 << 0x1d < 0) {
      uVar4 = uVar4 | 0x10;
    }
    *(ushort *)(param_1 + 0x15c) = uVar4;
    break;
  default:
    return 0xffffffe7;
  case 0x90d:
    if ((*(int *)(param_1 + -0x1c) != 0) && (param_3 != (uint *)0x0)) {
      *param_3 = (*(ushort *)(param_1 + -0x6a) & 0xff) << 0x10 |
                 (*(ushort *)(param_1 + -0x6e) & 0xf) << 0xc | (uint)*(byte *)(param_1 + -100) |
                 (*(ushort *)(param_1 + -0x6c) & 0xf) << 8;
      return 0;
    }
    goto LAB_0c946c94;
  case 0x90e:
    if (*(int *)(param_1 + -0x1c) == 0) goto LAB_0c946cb8;
    if (param_3 == (uint *)0x0) goto LAB_0c946cb8;
    *param_3 = (uint)*(ushort *)(param_1 + -0x62);
    break;
  case 0x920:
    *(undefined2 *)param_3 = *(undefined2 *)(param_1 + -0x58);
    break;
  case 0x921:
    if (param_3 == (uint *)0x0) {
      FUN_0ca3dfe4(0x2cce3904,0x962,0);
LAB_0c944bcc:
      FUN_0ca3dfe4(0x2cce3904,0x963);
      iVar9 = unaff_r5;
LAB_0c944bd6:
      if (unaff_r6 < 0x13) {
LAB_0c944b7e:
        if (unaff_r6 < param_4) goto LAB_0c944bb8;
        uStack_28 = (ulonglong)CONCAT24(*(undefined2 *)(iVar9 + 4),unaff_r8);
        FUN_0ca4ef40(0x1104,0,0x2cce39a0,0x2ce0c5a8);
        if (unaff_r8 <= (int *)(uint)*(ushort *)(iVar9 + 4)) {
          if (unaff_r8 < (int *)(uint)*(ushort *)(iVar9 + 4)) {
LAB_0c944bb8:
            *(undefined2 *)(iVar9 + 0x18) = 100;
            return 100;
          }
          uStack_28 = (ulonglong)CONCAT24(*(undefined2 *)(iVar9 + 0xc),unaff_r9);
          FUN_0ca4ef40(0x1104,0,0x2cce39e4,0x2ce0c5a8);
          if (unaff_r9 <= (int *)(uint)*(ushort *)(iVar9 + 0xc)) goto LAB_0c944bb8;
        }
      }
LAB_0c944bda:
      uVar11 = *param_3;
    }
    else {
      if (param_3[1] == 0) goto LAB_0c944bcc;
      if (*param_3 == 0) {
        FUN_0ca3dfe4(0x2cce3904,0x964);
LAB_0c944be8:
        uVar11 = FUN_0ca3dfe4(0x2cce3904,0x53d);
LAB_0c944bf2:
        FUN_0ca3dfe4(0x2cce3904,0x53e,uVar11);
        goto LAB_0c944bfe;
      }
      if (*(char *)(param_1 + -0x56) != '\0') {
        return (uint)*(ushort *)(param_1 + -0x58);
      }
      *(undefined2 *)(param_1 + -0x58) = 0;
      uVar1 = param_3[1];
      if (uVar1 == 0) goto LAB_0c944be8;
      uVar11 = *param_3;
      if (uVar11 == 0) goto LAB_0c944bf2;
      if ((byte)param_3[2] == 0) {
        unaff_r6 = (uint)*(ushort *)(uVar1 + 0x34);
        unaff_r8 = (int *)(uint)*(ushort *)(uVar1 + 0x38);
        unaff_r9 = (int *)(uint)*(ushort *)(uVar1 + 0x3c);
        uStack_28 = (ulonglong)CONCAT24(*(undefined2 *)(param_1 + -0x6e),unaff_r6);
        FUN_0ca4ef40(0x1104,0,0x2cce3968,0x2ce0c5a8);
        param_4 = (uint)*(ushort *)(param_1 + -0x6e);
        if ((param_4 < 0x100) && (unaff_r6 <= param_4)) {
          if (param_4 == 0x12) goto LAB_0c944bd6;
          goto LAB_0c944b7e;
        }
        goto LAB_0c944bda;
      }
    }
    iVar6 = FUN_0ca58054(uVar11);
    *(int *)(iVar9 + 0x3c) = iVar6;
    if (iVar6 != 0) {
      func_0x0c595e30(iVar6,param_3[1],*param_3);
      *(uint *)(iVar9 + 0x38) = *param_3;
      uStack_28 = 0;
      *(byte *)(iVar9 + 0x40) = (byte)param_3[2];
      *(undefined1 *)(iVar9 + 0x1a) = 1;
      FUN_0ca6c144(1,iVar9 + 0x20,0xc945159,iVar9);
      return 0;
    }
LAB_0c944bfe:
    uStack_28 = CONCAT44(*param_3,0x2ce0c698);
    FUN_0ca4ef40(0x1103,0,0x2cce3a30,0x2ce0c6b4);
    return 0xfffffff4;
  case 0x923:
    if (*(int *)(param_1 + -0x1c) == 0) goto LAB_0c946cd0;
    if (param_3 == (uint *)0x0) goto LAB_0c946cd0;
    unaff_r8 = (int *)(param_1 + 0xa0);
    FUN_0c9f3454(unaff_r8);
    switch(*param_3) {
    case 1:
      FUN_0c944d6c(iVar9,0xb);
      unaff_r9 = (int *)(param_1 + -0x2c);
      (**(code **)(*(int *)(param_1 + -0x1c) + 0x10))(*(int *)(param_1 + -0x1c),0);
      uVar1 = FUN_0ca42b98(unaff_r9);
      if (uVar1 == 0) {
        iVar6 = 2;
        do {
          while (iVar7 = (**(code **)(*(int *)(param_1 + -0x1c) + 0x20))(), iVar7 != 0) {
            FUN_0ca545cc(1000);
          }
          FUN_0c944824(iVar9,3);
          FUN_0ca545cc(1000);
          if (iVar6 == 1) goto LAB_0c946cdc;
          iVar6 = 1;
        } while( true );
      }
LAB_0c946d48:
      FUN_0c944d6c(iVar9,1);
      *(undefined2 *)(param_3 + 1) = *(undefined2 *)(iVar9 + 0x10);
      *(undefined2 *)((int)param_3 + 6) = *(undefined2 *)(iVar9 + 0x12);
      goto LAB_0c9469bc;
    case 2:
      if (*(short *)(param_1 + -0x5c) == -0x18de) {
        uVar5 = 0xd;
      }
      else {
        uVar5 = 0xe;
      }
      FUN_0c944d6c(iVar9,uVar5);
      unaff_r9 = (int *)(param_1 + -0x2c);
      (**(code **)(*(int *)(param_1 + -0x1c) + 0x10))(*(int *)(param_1 + -0x1c),0);
      uVar1 = FUN_0ca42b98(unaff_r9);
      if (uVar1 == 0) {
        iVar6 = 2;
        while( true ) {
          while (iVar7 = (**(code **)(*(int *)(param_1 + -0x1c) + 0x20))(), iVar7 != 0) {
            FUN_0ca545cc(1000);
          }
          FUN_0c944824(iVar9,3);
          FUN_0ca545cc(1000);
          if (iVar6 == 1) break;
          iVar6 = 1;
        }
        while (iVar6 = (**(code **)(*(int *)(param_1 + -0x1c) + 0x20))(), iVar6 != 0) {
          FUN_0ca545cc(1000);
        }
        iVar6 = FUN_0c9449d0(iVar9,0x200,param_3 + 3,0x18);
        if (iVar6 < 0) goto LAB_0c946d64;
        iVar6 = FUN_0c944824(iVar9,3);
        iVar7 = *unaff_r9;
        if ((*(uint *)(param_1 + -0x28) & 4) != 0) goto LAB_0c9467ec;
        if (iVar7 < 0) {
LAB_0c946e52:
          FUN_0ca67ffc(unaff_r9);
        }
        else if (iVar7 != 0x7fffffff) {
          ExclusiveAccess(unaff_r9);
          iVar2 = *unaff_r9;
          if (iVar2 == iVar7) {
            *unaff_r9 = iVar7 + 1;
            iVar6 = 0;
          }
          if (iVar2 != iVar7 || iVar6 != 0) goto LAB_0c946e52;
        }
        (**(code **)(*(int *)(param_1 + -0x1c) + 0x10))(*(int *)(param_1 + -0x1c),1);
        uVar1 = 0;
      }
      goto LAB_0c946af8;
    case 3:
      FUN_0c944d6c(iVar9,3);
      unaff_r9 = (int *)(param_1 + -0x2c);
      (**(code **)(*(int *)(param_1 + -0x1c) + 0x10))(*(int *)(param_1 + -0x1c),0);
      uVar1 = FUN_0ca42b98(unaff_r9);
      if (uVar1 != 0) goto LAB_0c9469bc;
      iVar6 = FUN_0c9449d0(iVar9,0x200,param_3 + 2,(*(ushort *)(param_1 + -0x5a) & 0x7fff) << 1);
      if (iVar6 < 0) {
        uStack_38 = 0x2ce0c6d0;
        iVar6 = FUN_0ca4ef40(0x1103,0,0x2cce4888,0x2ce0c6e8);
        iVar7 = *unaff_r9;
        if (*(int *)(param_1 + -0x28) << 0x1d < 0) goto LAB_0c9467ec;
        if (iVar7 < 0) {
LAB_0c946e72:
          FUN_0ca67ffc(unaff_r9);
        }
        else if (iVar7 != 0x7fffffff) {
          ExclusiveAccess(unaff_r9);
          iVar9 = *unaff_r9;
          if (iVar9 == iVar7) {
            *unaff_r9 = iVar7 + 1;
            iVar6 = 0;
          }
          if (iVar9 != iVar7 || iVar6 != 0) goto LAB_0c946e72;
        }
        (**(code **)(*(int *)(param_1 + -0x1c) + 0x10))(*(int *)(param_1 + -0x1c),1);
        uVar1 = 0xfffffff5;
        goto LAB_0c9469bc;
      }
      iVar7 = *unaff_r9;
      if (*(int *)(param_1 + -0x28) << 0x1d < 0) goto LAB_0c9467ec;
      if (iVar7 < 0) {
LAB_0c946e5a:
        FUN_0ca67ffc(unaff_r9);
      }
      else if (iVar7 != 0x7fffffff) {
        ExclusiveAccess(unaff_r9);
        iVar9 = *unaff_r9;
        if (iVar9 == iVar7) {
          *unaff_r9 = iVar7 + 1;
          iVar6 = 0;
        }
        if (iVar9 != iVar7 || iVar6 != 0) goto LAB_0c946e5a;
      }
      *(undefined2 *)(param_3 + 1) = *(undefined2 *)(param_1 + -0x60);
      *(undefined2 *)((int)param_3 + 6) = *(undefined2 *)(param_1 + -0x5e);
      break;
    case 4:
      puVar8 = (uint *)(param_1 + -0x2c);
      uVar1 = FUN_0ca42b98(puVar8);
      if (uVar1 != 0) goto LAB_0c9469bc;
      FUN_0c944824(iVar9,3);
      uVar1 = *puVar8;
      iVar6 = *(int *)(param_1 + -0x28) << 0x1d;
      if (iVar6 < 0) goto LAB_0c9467ec;
      if ((int)uVar1 < 0) {
LAB_0c946e42:
        FUN_0ca67ffc(puVar8);
      }
      else if (uVar1 != 0x7fffffff) {
        ExclusiveAccess(puVar8);
        uVar11 = *puVar8;
        if (uVar11 == uVar1) {
          *puVar8 = uVar1 + 1;
          iVar6 = 0;
        }
        if (uVar11 != uVar1 || iVar6 != 0) goto LAB_0c946e42;
      }
      (**(code **)(*(int *)(param_1 + -0x1c) + 0x10))(*(int *)(param_1 + -0x1c),1);
      FUN_0c944d6c(iVar9,1);
      break;
    default:
      uVar1 = 0xffffffda;
      goto LAB_0c9469bc;
    }
    uVar1 = 0;
LAB_0c9469bc:
    FUN_0c9f2ce4(unaff_r8);
    return uVar1;
  case 0x924:
    uStack_28 = uStack_28 & 0xffffffffffff0000;
    if (param_3 == (uint *)0x0) {
      return 0xffffffea;
    }
    unaff_r8 = (int *)(param_1 + -0x2c);
    uVar1 = FUN_0ca42b98(unaff_r8);
    if (uVar1 != 0) {
      return uVar1;
    }
    *(byte *)(param_1 + 0x13) = (byte)*param_3;
    if (((*(char *)(param_1 + 0x158) < '\x01') || (*(char *)(param_1 + 0x159) != '\0')) &&
       (*(char *)(param_1 + -0x56) == '\0')) {
      uVar1 = FUN_0c94493c(iVar9,0x116,&uStack_28);
      if (uVar1 != 0) goto LAB_0c9467e0;
      uVar4 = -(ushort)(byte)*param_3 & 2 | (ushort)uStack_28 & 0xfffd;
      uVar10 = 0x116;
      uStack_28 = CONCAT62(uStack_28._2_6_,uVar4);
      goto LAB_0c9467d4;
    }
    goto LAB_0c9468f4;
  case 0x925:
    uStack_28._0_4_ = (uint)(ushort)uStack_28;
    if (param_3 == (uint *)0x0) {
      return 0xffffffea;
    }
    unaff_r8 = (int *)(param_1 + -0x2c);
    uVar1 = FUN_0ca42b98(unaff_r8);
    if (uVar1 != 0) {
      return uVar1;
    }
    *(byte *)(param_1 + 0x14) = (byte)*param_3;
    if ((('\0' < *(char *)(param_1 + 0x158)) && (*(char *)(param_1 + 0x159) == '\0')) ||
       (*(char *)(param_1 + -0x56) != '\0')) goto LAB_0c9468f4;
    uVar1 = FUN_0c94493c(iVar9,0x116,(int)&uStack_28 + 2);
    if (uVar1 == 0) {
      uVar4 = -(ushort)(byte)*param_3 & 4 | uStack_28._2_2_ & 0xfffb;
      uVar10 = 0x116;
      uStack_28._0_4_ = CONCAT22(uVar4,(ushort)uStack_28);
      uStack_28 = (ulonglong)(uint)uStack_28;
      goto LAB_0c9467d4;
    }
    goto LAB_0c9467e0;
  case 0x926:
    uStack_28 = CONCAT44(unaff_r4,(uint)uStack_28);
    uStack_32 = 0;
    if (*(char *)(param_1 + -0x55) == '\0') {
      return 0;
    }
    piVar12 = (int *)(param_1 + -0x2c);
    uVar1 = FUN_0ca42b98(piVar12);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    iVar6 = 2;
    while( true ) {
      iVar7 = *(int *)(param_1 + -0x1c);
      uStack_38 = CONCAT22(uStack_38._2_2_,0x1c);
      uStack_2c = *(undefined2 *)(*(int *)(iVar7 + 4) + 8);
      uStack_30 = *(undefined4 *)(*(int *)(iVar7 + 4) + 0xc);
      uStack_2a = CONCAT11(uStack_2a._1_1_,7);
      iVar7 = FUN_0c9eb2c0(**(undefined4 **)(*(int *)(iVar7 + 4) + 4),&uStack_30,&uStack_38,2,
                           &uStack_34,2);
      if ((-1 < iVar7) && (uStack_32 = uStack_34, uStack_34 == 0x5a49)) goto LAB_0c94657e;
      uVar4 = uStack_32;
      if (iVar6 == 1) break;
      iVar6 = 1;
    }
    FUN_0ca4ef40(0x1104,0,0x2cce47b4,0x2ce0c594,uStack_32);
    if (*(short *)(param_1 + -0x5c) == -0x19dd) {
      uVar5 = 0x2cce3c5c;
    }
    else {
      uVar5 = 0x2cce3c64;
      if (*(short *)(param_1 + -0x5c) != -0x19cf) {
        uVar5 = 0x2cce3c6c;
      }
    }
    FUN_0c9ef2d8(0x1103,0,0x393981d6,0x2ce0c568,uVar5,0,uVar4);
    (**(code **)(*(int *)(param_1 + -0x1c) + 0x10))(*(int *)(param_1 + -0x1c),0);
    iVar6 = *(int *)(param_1 + -0x1c);
    (**(code **)(iVar6 + 0x1c))(iVar6,0);
    (**(code **)(iVar6 + 0x24))(iVar6,0);
    FUN_0ca545cc(70000);
    (**(code **)(iVar6 + 0x24))(iVar6,1);
    iVar6 = *(int *)(param_1 + -0x1c);
    (**(code **)(iVar6 + 0x1c))(iVar6,1);
    FUN_0ca545cc(20000);
    (**(code **)(iVar6 + 0x1c))(iVar6,0);
    FUN_0ca545cc(100000);
    (**(code **)(iVar6 + 0x1c))(iVar6,1);
    FUN_0ca545cc(50000);
    FUN_0c94b9c0(*(int *)(*(int *)(param_1 + -0x1c) + 4) + 4);
    FUN_0c944f1c(iVar9);
    iVar6 = FUN_0c94493c(iVar9,0x162,&uStack_32);
    if (iVar6 == 0) {
      uStack_32 = (ushort)*(byte *)(param_1 + 0x12) | uStack_32 & 0xfffe;
      uStack_30 = CONCAT22(uStack_32,0x162);
      FUN_0c9448b4(iVar9,&uStack_30,4);
    }
    else {
      FUN_0ca4ef40(0x1103,0,0x2cce47ec,0x2ce0c594);
    }
    iVar6 = FUN_0c94493c(iVar9,0x116,&uStack_32);
    if (iVar6 == 0) {
      uStack_32 = -(ushort)*(byte *)(param_1 + 0x13) & 2 | uStack_32 & 0xfffd;
    }
    else {
      FUN_0ca4ef40(0x1103,0,0x2cce4824,0x2ce0c594);
      iVar6 = FUN_0c94493c(iVar9,0x116,&uStack_32);
      if (iVar6 != 0) {
        FUN_0ca4ef40(0x1103,0,0x2cce4824,0x2ce0c594);
        goto LAB_0c9464da;
      }
    }
    uVar4 = -(ushort)*(byte *)(param_1 + 0x14) & 4 | uStack_32 & 0xfffb;
    uStack_30 = CONCAT22(uVar4,0x116);
    uStack_32 = uVar4;
    iVar9 = FUN_0c9448b4(iVar9,&uStack_30,4);
    if (iVar9 < 0) {
      FUN_0ca4ef40(0x1103,0,0x2cce4854,0x2ce0c594,uVar4);
    }
LAB_0c9464da:
    iVar9 = (**(code **)(*(int *)(param_1 + -0x1c) + 0x10))(*(int *)(param_1 + -0x1c),1);
    iVar6 = *piVar12;
    if (-1 < *(int *)(param_1 + -0x28) << 0x1d) {
      if (-1 < iVar6) {
        if (iVar6 == 0x7fffffff) {
          return 0xfffffffb;
        }
        ExclusiveAccess(piVar12);
        iVar7 = *piVar12;
        if (iVar7 == iVar6) {
          *piVar12 = iVar6 + 1;
          iVar9 = 0;
        }
        if (iVar7 == iVar6 && iVar9 == 0) {
          return 0xfffffffb;
        }
      }
      FUN_0ca67ffc(piVar12);
      return 0xfffffffb;
    }
    do {
      iVar7 = FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
LAB_0c94657e:
      iVar9 = *piVar12;
    } while (*(int *)(param_1 + -0x28) << 0x1d < 0);
    if (-1 < iVar9) {
      if (iVar9 == 0x7fffffff) {
        return 0;
      }
      ExclusiveAccess(piVar12);
      iVar6 = *piVar12;
      if (iVar6 == iVar9) {
        *piVar12 = iVar9 + 1;
        iVar7 = 0;
      }
      if (iVar6 == iVar9 && iVar7 == 0) {
        return 0;
      }
    }
    FUN_0ca67ffc(piVar12);
    return 0;
  case 0x927:
    if (param_3 == (uint *)0x0) {
      return 0xffffffea;
    }
    *(undefined2 *)param_3 = *(undefined2 *)(param_1 + -0x5c);
    param_3[1] = (uint)*(ushort *)(param_1 + -0x6a);
    *(undefined2 *)(param_3 + 2) = *(undefined2 *)(param_1 + -0x6e);
    *(undefined2 *)((int)param_3 + 10) = *(undefined2 *)(param_1 + -0x6c);
    *(undefined2 *)(param_3 + 3) = *(undefined2 *)(param_1 + -100);
    break;
  case 0x928:
    iVar6 = 0xb;
LAB_0c9466fa:
    piVar12 = (int *)(param_1 + -0x2c);
    (**(code **)(*(int *)(param_1 + -0x1c) + 0x10))(*(int *)(param_1 + -0x1c),0);
    uVar1 = FUN_0ca42b98(piVar12);
    if (uVar1 != 0) {
      return uVar1;
    }
    if (iVar6 == 6) {
      iVar7 = (int)&uStack_28 + 4;
      uStack_28 = CONCAT44(0xa0122,(uint)uStack_28);
      FUN_0c9448b4(iVar9,iVar7,4);
      uStack_28 = CONCAT44(0x20135,(uint)uStack_28);
      FUN_0c9448b4(iVar9,iVar7,4);
      uStack_28 = CONCAT44(0x630100,(uint)uStack_28);
      FUN_0c9448b4(iVar9,iVar7,4);
      uStack_28 = CONCAT44(0x64007f,(uint)uStack_28);
      FUN_0c9448b4(iVar9,iVar7,4);
    }
    else if (iVar6 == 0xb) {
      if (*(short *)(param_1 + -0x5c) == -0x19cf) goto LAB_0c944ec8;
      uStack_28 = CONCAT44(0x1f0122,(uint)uStack_28);
      FUN_0c9448b4(iVar9,(int)&uStack_28 + 4,4);
      uStack_28 = CONCAT44(0x90135,(uint)uStack_28);
      FUN_0c9448b4(iVar9,(int)&uStack_28 + 4,4);
      uVar5 = 0xf00100;
      goto LAB_0c944e5a;
    }
    do {
      uStack_28._0_6_ = CONCAT24(0x10,(uint)uStack_28);
      uStack_28 = (ulonglong)CONCAT16((char)iVar6,(undefined6)uStack_28);
      iVar6 = 10;
      FUN_0c9448b4(iVar9,(int)&uStack_28 + 4,4);
      do {
        iVar7 = FUN_0c944824(iVar9,0);
        if (iVar7 == 0) break;
        FUN_0ca545cc(400000);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      FUN_0ca545cc(400000);
      iVar6 = 10;
      do {
        iVar7 = FUN_0c944824(iVar9,3);
        if (iVar7 == 0) break;
        iVar7 = FUN_0ca545cc(20000);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      iVar2 = *piVar12;
      if (-1 < *(int *)(param_1 + -0x28) << 0x1d) goto code_r0x0c944dfe;
      FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
LAB_0c944ec8:
      uStack_28 = CONCAT44(0xf003f7,(uint)uStack_28);
      FUN_0c9448b4(iVar9,(int)&uStack_28 + 4,4);
      uStack_28 = CONCAT44(0x1f03f8,(uint)uStack_28);
      FUN_0c9448b4(iVar9,(int)&uStack_28 + 4,4);
      uVar5 = 0x903f9;
LAB_0c944e5a:
      uStack_28 = CONCAT44(uVar5,(uint)uStack_28);
      FUN_0c9448b4(iVar9,(int)&uStack_28 + 4,4);
      uStack_28 = CONCAT44(0x64007f,(uint)uStack_28);
      FUN_0c9448b4(iVar9,(int)&uStack_28 + 4,4);
    } while( true );
  case 0x929:
    if (param_3 != (uint *)0x0) {
      if ((byte)*param_3 == 0) {
        iVar6 = 1;
      }
      else {
        iVar6 = 6;
      }
      goto LAB_0c9466fa;
    }
    FUN_0ca3dfe4(0x2cce3904,0xb42);
LAB_0c946d64:
    uStack_38 = 0x2ce0c700;
    iVar6 = FUN_0ca4ef40(0x1103,0,0x2cce48b4,0x2ce0c718);
    iVar7 = *unaff_r9;
    if (*(int *)(param_1 + -0x28) << 0x1d < 0) goto LAB_0c9467ec;
    if (iVar7 < 0) {
LAB_0c946e62:
      FUN_0ca67ffc(unaff_r9);
    }
    else if (iVar7 != 0x7fffffff) {
      ExclusiveAccess(unaff_r9);
      iVar2 = *unaff_r9;
      if (iVar2 == iVar7) {
        *unaff_r9 = iVar7 + 1;
        iVar6 = 0;
      }
      if (iVar2 != iVar7 || iVar6 != 0) goto LAB_0c946e62;
    }
    (**(code **)(*(int *)(param_1 + -0x1c) + 0x10))(*(int *)(param_1 + -0x1c),1);
    uVar1 = 0xfffffff5;
LAB_0c946af8:
    FUN_0c944d6c(iVar9,1);
    param_3[1] = 0xc;
    param_3[2] = 0;
    if (((((short)param_3[3] != 1000) || (*(short *)((int)param_3 + 0xe) != 1000)) ||
        (((short)param_3[4] != 1000 ||
         ((*(short *)((int)param_3 + 0x12) != 1000 || ((short)param_3[5] != 1000)))))) ||
       ((*(short *)((int)param_3 + 0x16) != 1000 ||
        ((((((short)param_3[6] != 1000 || (*(short *)((int)param_3 + 0x1a) != 1000)) ||
           ((short)param_3[7] != 1000)) ||
          ((*(short *)((int)param_3 + 0x1e) != 1000 || ((short)param_3[8] != 1000)))) ||
         (*(short *)((int)param_3 + 0x22) != 1000)))))) {
      param_3[2] = 0xffffffff;
    }
    goto LAB_0c9469bc;
  case 0x92a:
    goto code_r0x0c9466da;
  }
  return 0;
code_r0x0c944dfe:
  if (-1 < iVar2) {
    if (iVar2 == 0x7fffffff) goto LAB_0c944e1c;
    ExclusiveAccess(piVar12);
    iVar9 = *piVar12;
    if (iVar9 == iVar2) {
      *piVar12 = iVar2 + 1;
      iVar7 = 0;
    }
    if (iVar9 == iVar2 && iVar7 == 0) goto LAB_0c944e1c;
  }
  FUN_0ca67ffc(piVar12);
LAB_0c944e1c:
  (**(code **)(*(int *)(param_1 + -0x1c) + 0x10))(*(int *)(param_1 + -0x1c),1);
  return 0;
}


