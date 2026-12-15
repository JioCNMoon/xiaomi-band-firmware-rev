// FUN_0c9474f4 @ 0xc9474f4  (thumb)

uint FUN_0c9474f4(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int unaff_r4;
  uint uVar7;
  uint uVar8;
  uint unaff_r10;
  ushort uStack_5e;
  undefined4 uStack_5c;
  uint uStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  ushort uStack_48;
  ushort uStack_46;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca3dfe4(0x2cce3904,0xc90,0);
  }
  else {
    if ((((*(int *)(param_1 + 0xc) == 0) || (*(int *)(param_1 + 0x10) == 0)) ||
        (*(int *)(param_1 + 0x14) == 0)) || (*(int *)(param_1 + 0x20) == 0)) {
      FUN_0ca3dfe4(0x2cce3904,0xc91,0);
LAB_0c947752:
      FUN_0ca4ef40(0x1103,0,0x2cce4090,0x2ce0c550);
    }
    else {
      unaff_r4 = FUN_0ca58054(0x1d0);
      if (unaff_r4 == 0) {
        FUN_0ca4ef40(0x1103,0,0x2cbd80b0,0x2ce0c85c);
        return 0xfffffff4;
      }
      *(int *)(unaff_r4 + 0x54) = param_1;
      *(undefined4 *)(unaff_r4 + 0x78) = 0xc94663d;
      *(undefined1 *)(unaff_r4 + 0x70) = 1;
      *(undefined1 *)(unaff_r4 + 0x1b) = 1;
      *(undefined1 *)(unaff_r4 + 0x81) = 0;
      func_0x0c596e18(&uStack_58,0,0x1e);
      uStack_5e = 0;
      uStack_5c = 0x1c000;
      iVar2 = FUN_0c9448b4(unaff_r4,&uStack_5c);
      if (iVar2 < 0) goto LAB_0c947752;
    }
    FUN_0ca545cc(10000);
    FUN_0c94493c(unaff_r4,0xcc00,&uStack_5e);
    uVar1 = uStack_5e;
    uVar7 = (uint)uStack_5e;
    uVar6 = uVar7;
    FUN_0ca4ef40(0x1104,0,0x2cce4a84,0x2ce0c550,uVar7);
    if (uVar7 == 0xe722) {
      uStack_5c = 0x109d3;
      iVar2 = FUN_0c9448b4(unaff_r4,&uStack_5c,4);
      if (iVar2 < 0) {
        FUN_0ca4ef40(0x1103,0,0x2cce4aa8,0x2ce0c550,uVar6);
      }
      FUN_0ca545cc(10000);
      FUN_0c9449d0(unaff_r4,0x9d2,&uStack_58,0x1e);
      *(ushort *)(unaff_r4 + 8) = uStack_48;
    }
    else {
      if (uVar7 == 0xe631) {
        uStack_5c = 0x909d3;
        iVar2 = FUN_0c9448b4(unaff_r4,&uStack_5c,4);
        if (iVar2 < 0) {
          FUN_0ca4ef40(0x1103,0,0x2cce4ad0,0x2ce0c550,uVar6);
        }
        FUN_0ca545cc(10000);
        FUN_0c9449d0(unaff_r4,0x9d2,&uStack_58,0x1e);
      }
      else {
        FUN_0c9449d0(unaff_r4,0x9d2,&uStack_58,0x1e);
      }
      *(ushort *)(unaff_r4 + 8) = (ushort)uStack_50;
      uStack_46 = uStack_50._2_2_;
      uStack_48 = (ushort)uStack_50;
    }
    uVar6 = (uint)uStack_46;
    *(ushort *)(unaff_r4 + 10) = uStack_46;
    if ((((uVar6 + 0x19de & 0xffff) < 2) || (unaff_r10 = 0xe631, uVar6 == 0xe631)) ||
       ((uVar6 == 0xfd08 || (uVar6 == 0xe722)))) {
      uVar8 = 0;
    }
    else {
      FUN_0ca4ef40(0x1103,0,0x2cce4af8,0x2ce0c550,uVar6);
      *(ushort *)(unaff_r4 + 10) = uVar1;
      if ((((uVar7 + 0x19de & 0xffff) < 2) || (uVar7 == 0xe631)) || (uVar7 == 0xfd08)) {
        uVar8 = 0;
      }
      else {
        uVar8 = uVar7 - 0xe722;
        if (uVar8 != 0) {
          uVar8 = 0xffffffff;
        }
      }
      FUN_0ca4ef40(0x1104,0,0x2cce4b24,0x2ce0c550,uVar7);
      uStack_48 = *(ushort *)(unaff_r4 + 8);
      uVar6 = (uint)*(ushort *)(unaff_r4 + 10);
    }
    uVar7 = (uint)uStack_48;
    FUN_0ca4ef40(0x1104,0,0x2cce4b64,0x2ce0c550,uVar7,uVar6,uVar8);
    iVar2 = 3;
    do {
      iVar3 = FUN_0c944824(unaff_r4,0xff8);
      if (iVar3 == 0) break;
      FUN_0ca545cc(50000);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    if (uVar8 == 0) {
      uVar4 = FUN_0c944f1c(unaff_r4);
      if (-1 < (int)uVar4) {
        FUN_0ca46190(unaff_r4 + 0x44,0,1);
        uVar4 = 0;
        uStack_58 = uVar8;
        uStack_54 = uVar8;
        uStack_50 = uVar8;
        if ((*(int *)(unaff_r4 + 0x54) == 0) ||
           (unaff_r10 = *(uint *)(*(int *)(unaff_r4 + 0x54) + 4), unaff_r10 == 0)) {
          FUN_0ca4ef40(0x1103,0,0x2cce4bd4,0x2ce0c4f4);
        }
        else if (*(byte *)(unaff_r10 + 0x18) != 0) {
          uVar7 = (uint)*(ushort *)(unaff_r4 + 0x14);
          iVar2 = *(int *)(unaff_r10 + 0x1c);
          do {
            if ((*(uint *)(*(int *)(unaff_r10 + 0x1c) + uVar4) == uVar7) &&
               ((*(uint *)(iVar2 + 4) == 0 ||
                (*(uint *)(iVar2 + 4) == (uint)*(ushort *)(unaff_r4 + 8))))) {
              uVar7 = *(uint *)(iVar2 + 8);
              FUN_0ca4ef40(0x1104,0,0x2cce4bfc,0x2ce0c4f4,uVar7);
              uVar8 = *(uint *)(*(int *)(unaff_r10 + 0x1c) + uVar4 + 8);
              if (uVar8 == 0) goto LAB_0c9476be;
              if (*(short *)(unaff_r4 + 0x14) == -0x19cf) {
                uVar5 = 0x10000;
              }
              else if (*(short *)(unaff_r4 + 0x14) == -0x18de) {
                uVar5 = 0x10000;
              }
              else {
                uVar5 = 0xc000;
              }
              uVar4 = FUN_0ca58054(uVar5);
              if (uVar4 == 0) {
                FUN_0ca4ef40(0x1103,0,0x2cce4c8c,0x2ce0c508,uVar7);
              }
              else {
                iVar2 = FUN_0ca46f2c(uVar8,0x2ccd8730);
                if (iVar2 != 0) {
                  FUN_0ca47358(iVar2,0);
                  unaff_r10 = FUN_0ca47178(uVar4,1,uVar5,iVar2);
                  FUN_0ca47014(iVar2);
                  if (uVar5 != unaff_r10) goto LAB_0c947a30;
                  FUN_0ca4ef40(0x1104,0,0x2cce4d14,0x2ce0c508,uVar5);
                  uStack_58 = uVar5;
                  uStack_54 = uVar4;
                  FUN_0c944ad8(unaff_r4,&uStack_58);
                  FUN_0ca57f88(uVar4);
                  goto LAB_0c9476da;
                }
                FUN_0ca4ef40(0x1103,0,0x2cce4cb8,0x2ce0c508,uVar8);
                FUN_0ca57f88(uVar4);
                unaff_r10 = 0;
                uVar7 = uVar8;
              }
              goto LAB_0c9476cc;
            }
            uVar4 = uVar4 + 0xc;
            iVar2 = iVar2 + 0xc;
          } while (uVar4 != (uint)*(byte *)(unaff_r10 + 0x18) * 0xc);
          uVar6 = (uint)*(ushort *)(unaff_r4 + 8);
          FUN_0ca4ef40(0x1104,0,0x2cce4c1c,0x2ce0c4f4,uVar7,uVar6);
        }
LAB_0c9476be:
        FUN_0ca4ef40(0x1103,0,0x2cce4c68,0x2ce0c508,uVar7,uVar6);
LAB_0c9476cc:
        do {
          FUN_0ca4ef40(0x1103,0,0x2cce4d38,0x2ce0c520,uVar7,uVar6);
LAB_0c9476da:
          iVar2 = (**(code **)(param_1 + 0xc))(param_1,0xc944a59,unaff_r4);
          if (iVar2 < 0) {
            FUN_0ca4ef40(0x1103,0,0x2cce4d5c,0x2ce0c85c);
            goto LAB_0c94782a;
          }
          (**(code **)(param_1 + 0x10))(param_1,1);
          uVar5 = FUN_0c9ebbe4(unaff_r4 + 0x70,param_2,8);
          if ((int)uVar5 < 0) {
            FUN_0ca4ef40(0x1103,0,0x2cce4d84,0x2ce0c85c,uVar5);
            (**(code **)(param_1 + 0x18))(param_1,0xc944a59);
            goto LAB_0c94782a;
          }
          if (*(int *)(param_1 + 0x28) != 0) {
            *(undefined2 *)(unaff_r4 + 0x1c9) = 0;
            *(undefined4 *)(unaff_r4 + 0xac) = 0xc944815;
            *(undefined4 *)(unaff_r4 + 0xb0) = 0xc946ea5;
            (**(code **)(param_1 + 0x28))(unaff_r4 + 0xa0);
            FUN_0c9f3330(unaff_r4 + 0x110,0x2cbd7db4,1,0);
            if (*(char *)(unaff_r4 + 0x85) == '\0') {
              *(undefined1 *)(unaff_r4 + 0x85) = 1;
              FUN_0ca6c144(1,unaff_r4 + 0x88,0xc9465e9,unaff_r4,10000,0);
            }
            return uVar5;
          }
          FUN_0ca3dfe4(0x2cce3904,0xcd5);
LAB_0c947a30:
          uVar7 = unaff_r10;
          FUN_0ca4ef40(0x1103,0,0x2cce4cdc,0x2ce0c508,unaff_r10,uVar5);
          FUN_0ca57f88(uVar4);
          uVar6 = uVar5;
        } while( true );
      }
      FUN_0ca4ef40(0x1103,0,0x2cce4ba4,0x2ce0c85c);
      FUN_0ca46938(&uStack_58,0x30,0x2cce4bc4,uVar4);
      FUN_0c9ef2d8(0x1103,0,0x393981d5,0x2ce0c83c,&uStack_58);
      goto LAB_0c94782e;
    }
  }
  FUN_0ca4ef40(0x1103,0,0x2cce4af8,0x2ce0c85c,*(undefined2 *)(unaff_r4 + 10));
  FUN_0ca46938(&uStack_58,0x30,0x2cce4b98,0xffffffed);
  FUN_0c9ef2d8(0x1103,0,0x393981d5,0x2ce0c84c,&uStack_58);
LAB_0c94782a:
  uVar4 = 0xffffffed;
LAB_0c94782e:
  FUN_0ca57f88(unaff_r4);
  return uVar4;
}


