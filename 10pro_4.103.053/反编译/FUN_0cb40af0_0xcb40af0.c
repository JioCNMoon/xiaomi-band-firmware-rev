// FUN_0cb40af0 @ 0xcb40af0  (thumb)

undefined4 FUN_0cb40af0(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int *unaff_r4;
  int *unaff_r5;
  int *unaff_r8;
  undefined4 *puVar6;
  int *unaff_r11;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  undefined1 auStack_60 [8];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  undefined4 *puStack_4c;
  undefined4 *puStack_48;
  int *piStack_44;
  int *piStack_40;
  undefined4 *puStack_3c;
  int *piStack_38;
  undefined4 *puStack_34;
  bool bStack_2c;
  bool bStack_2b;
  byte bStack_2a;
  byte bStack_29;
  
  piVar7 = (int *)auStack_60;
  uStack_58 = param_4;
  uStack_54 = param_1;
  bStack_29 = 1;
  bStack_2a = 1;
  uVar3 = 0x41c5c59f;
LAB_0cb40b1a:
  if (uVar3 != 0x74697673) {
    if (uVar3 < 0x74697674) {
      if (uVar3 == 0x3921e7db) goto LAB_0cb40e4c;
      if (0x3921e7db < uVar3) {
        if (uVar3 == 0x5ee0e09f) {
          uVar3 = 0x4862c69d;
          uVar5 = 0xe24d4fcb;
          bVar1 = bStack_2b;
LAB_0cb40d46:
          if ((bVar1 & 1) != 0) {
            uVar3 = uVar5;
          }
        }
        else if (uVar3 < 0x5ee0e0a0) {
          if (uVar3 == 0x4862c69d) {
            uVar3 = 0x883186b2;
            if (*unaff_r8 == 0) {
              uVar3 = 0xe24d4fcb;
            }
          }
          else if (uVar3 == 0x5a278583) {
            unaff_r4 = piVar7 + -2;
            piVar9 = piVar7 + -6;
            unaff_r11 = piVar7 + -6;
            puStack_48 = piVar7;
            piVar10 = piVar7 + -8;
            piVar11 = piVar7 + -10;
            piStack_44 = piVar7 + -4;
            puStack_34 = piVar7 + -8;
            piVar12 = piVar7 + -0xe;
            puStack_3c = piVar7 + -10;
            piVar13 = piVar7 + -0x10;
            unaff_r8 = piVar7 + -0x10;
            piStack_40 = piVar7 + -0xc;
            piStack_38 = piVar7 + -0xe;
            unaff_r5 = piVar7 + -0x12;
            piVar7[-2] = uStack_54;
            piVar7[-4] = param_2;
            piVar7 = piVar7 + -0x14;
            *piVar10 = uStack_58;
            *piVar11 = 0;
            iVar2 = *(int *)(param_2 + 4);
            *piVar9 = param_3;
            *piVar12 = iVar2;
            *piVar13 = *(undefined4 *)(param_3 + 4);
            bStack_2b = iVar2 == 0;
            uVar3 = 0x5ee0e09f;
          }
          else if ((uVar3 == 0x41c5c59f) &&
                  (uVar3 = 0x6af5b609, ((bStack_29 ^ bStack_2a | bStack_29 & bStack_2a) & 1) != 0))
          {
            uVar3 = 0x5a278583;
          }
        }
        else if (uVar3 == 0x6804d6f1) {
LAB_0cb40b5a:
          uVar3 = 0xf43e3054;
        }
        else if (uVar3 == 0x6af5b609) {
          *piVar7 = param_2;
          piVar7[-2] = param_3;
          piVar7[-6] = uStack_54;
          piVar7[-8] = uStack_58;
          piVar8 = piVar7 + -0xc;
          piVar7[-4] = *(undefined4 *)(param_2 + 4);
          uVar4 = *(undefined4 *)(param_3 + 4);
          piVar7[-10] = 0;
          piVar7 = piVar7 + -0xe;
          *piVar8 = uVar4;
          uVar3 = 0x5a278583;
        }
        goto LAB_0cb40b1a;
      }
      if (uVar3 == 0x1fd80be2) {
        iVar2 = FUN_0cb41c6c(*puStack_34);
        uVar3 = 0xa1f8e5b4;
        uVar5 = 0x2f8811f8;
        *unaff_r5 = iVar2;
      }
      else {
        if (0x1fd80be2 < uVar3) {
          if (uVar3 == 0x2110cd20) {
            return *puStack_48;
          }
          if (uVar3 == 0x2f8811f8) goto LAB_0cb40b6c;
          goto LAB_0cb40b1a;
        }
        if (uVar3 != 0x182f537a) {
          if (uVar3 == 0x1e417f14) {
            iVar2 = FUN_0cb43bc0(*unaff_r4,*unaff_r5);
            uVar3 = 0x74697673;
            if (iVar2 != 0) {
              uVar3 = 0x91aa063c;
            }
          }
          else if (uVar3 == 0xd49f415) {
            FUN_0cb41b14(*puStack_34);
            uVar4 = *puStack_3c;
            goto LAB_0cb40d66;
          }
          goto LAB_0cb40b1a;
        }
        iVar2 = FUN_0cb43ac0(*unaff_r5,*piStack_40);
        uVar3 = 0x3921e7db;
        uVar5 = 0xd3acbb17;
      }
      if (iVar2 != 0) {
        uVar3 = uVar5;
      }
      goto LAB_0cb40b1a;
    }
    if (uVar3 == 0xbf6edcfb) {
LAB_0cb40c20:
      uVar3 = 0xc3101e83;
      goto LAB_0cb40b1a;
    }
    if (0xbf6edcfb < uVar3) {
      if (uVar3 == 0xe24d4fcb) {
        FUN_0cb43f04(*unaff_r4,0);
        uVar4 = 1;
LAB_0cb40d66:
        *puStack_48 = uVar4;
        uVar3 = 0x2110cd20;
      }
      else if (uVar3 < 0xe24d4fcc) {
        if (uVar3 == 0xc3101e83) {
          *unaff_r5 = *unaff_r4;
          uVar3 = 0xe8b995fe;
        }
        else if (uVar3 == 0xd3acbb17) {
          puVar6 = (undefined4 *)*unaff_r5;
          puVar6[1] = *piStack_40;
          puStack_4c = (undefined4 *)*piStack_44;
          puStack_50 = (undefined4 *)*unaff_r11;
          *piVar7 = *unaff_r8;
          FUN_0cb40884(*puVar6,*puStack_4c,*piStack_38,*puStack_50);
          puVar6[3] = puStack_4c[3] ^ puStack_50[3];
          uVar3 = 0x1e417f14;
          if (puVar6 == (undefined4 *)*unaff_r4) {
            uVar3 = 0x91aa063c;
          }
        }
      }
      else if (uVar3 == 0xe8b995fe) {
LAB_0cb40b6c:
        uVar3 = 0x182f537a;
      }
      else if (uVar3 == 0xf43e3054) {
        bStack_2c = *unaff_r4 == *unaff_r11;
        uVar3 = 0xbb5e28a9;
      }
      goto LAB_0cb40b1a;
    }
    if (uVar3 != 0x91aa063c) {
      if (uVar3 < 0x91aa063d) {
        if (uVar3 == 0x7e6e0b6a) goto LAB_0cb40b5a;
        if (uVar3 == 0x883186b2) {
          *piStack_40 = *piStack_38 + *unaff_r8;
          FUN_0cb41a48(*puStack_34);
          uVar3 = 0x1fd80be2;
          if (*unaff_r4 != *piStack_44) {
            uVar3 = 0x6804d6f1;
          }
        }
        else if (uVar3 == 0x7dcfed8c) {
          *unaff_r5 = *unaff_r4;
          goto LAB_0cb40c20;
        }
      }
      else {
        if (uVar3 == 0xa1f8e5b4) goto LAB_0cb40e4c;
        if (uVar3 == 0xbb5e28a9) {
          uVar3 = 0xbf6edcfb;
          uVar5 = 0x1fd80be2;
          bVar1 = bStack_2c;
          goto LAB_0cb40d46;
        }
      }
      goto LAB_0cb40b1a;
    }
    *puStack_3c = 1;
  }
LAB_0cb40e4c:
  uVar3 = 0xd49f415;
  goto LAB_0cb40b1a;
}


