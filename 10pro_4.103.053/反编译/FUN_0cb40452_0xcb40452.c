// FUN_0cb40452 @ 0xcb40452  (thumb)

undefined4 FUN_0cb40452(int *param_1,int *param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int unaff_r5;
  uint unaff_r7;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int unaff_r11;
  int iStack_50;
  int iStack_48;
  uint uStack_44;
  uint uStack_3c;
  uint uStack_38;
  
  uVar6 = 0;
  if ((int)param_3 < 0) {
    param_4 = param_3 + 0x1f;
  }
  param_4 = param_4 >> 5;
  iVar3 = param_2[1];
  iVar8 = param_4 * 4;
  param_3 = param_3 & 0x1f;
  uVar7 = -param_3 & 0x1f;
  uVar5 = -uVar7;
  uVar4 = (uVar7 - 1 & 0xbc043571 | uVar5 & 0x43fbca8e) ^ uVar5 >> 8 ^ 0xbc043571 |
          uVar5 & uVar5 >> 8;
  uVar5 = 0xddb85a09;
LAB_0cb404b0:
  do {
    while (uVar5 == 0x79fd5996) {
LAB_0cb404f2:
      uVar5 = 0xcf900541;
    }
    if (0x79fd5996 < uVar5) {
      if (uVar5 != 0xcf900541) {
        if (uVar5 < 0xcf900542) {
          if (uVar5 == 0xc3c4cebb) {
            uVar5 = 0x79fd5996;
            unaff_r5 = unaff_r5 + 1;
            goto LAB_0cb404b0;
          }
          if (0xc3c4cebb < uVar5) {
            if (uVar5 == 0xcdc2996f) goto LAB_0cb40566;
            goto LAB_0cb404b0;
          }
          if (uVar5 == 0x985c04aa) goto LAB_0cb404f2;
          if (uVar5 != 0xb1dfad23) goto LAB_0cb404b0;
          FUN_0cb43f04(param_1,0);
        }
        else {
          if (uVar5 == 0xeeba5f11) {
            unaff_r5 = unaff_r5 + 1;
LAB_0cb40566:
            uVar5 = 0xc3c4cebb;
            goto LAB_0cb404b0;
          }
          if (uVar5 != 0xf091993f) {
            if ((uVar5 == 0xddb85a09) && (uVar5 = 0xb1dfad23, param_4 < iVar3)) {
              uVar5 = 0xbac9f5f;
            }
            goto LAB_0cb404b0;
          }
          *(uint *)(iStack_50 + unaff_r5 * 4) = unaff_r7 >> (uStack_44 & 0xff);
          iVar1 = param_2[3];
          param_1[1] = unaff_r11;
          param_1[3] = iVar1;
        }
        uVar6 = 1;
        uVar5 = 0x2ae09a48;
        goto LAB_0cb404b0;
      }
      uVar5 = 0xf091993f;
      if (unaff_r5 < unaff_r11 + -1) {
        uVar5 = 0x29ceb9a;
      }
      goto LAB_0cb404b0;
    }
    if (uVar5 == 0x2ae09a48) {
      return uVar6;
    }
    if (0x2ae09a48 < uVar5) {
      if (uVar5 != 0x5651a1e6) {
        uVar2 = 0x5601db2c;
        if (uVar5 == 0x5c31dc16) {
          iStack_50 = *param_1;
          iVar1 = *param_2;
          unaff_r7 = *(uint *)(iVar1 + iVar8);
        }
        else {
          if (uVar5 != 0x5601db2c) goto LAB_0cb404b0;
          iStack_50 = *param_1;
          iVar1 = *param_2;
          unaff_r7 = *(uint *)(iVar1 + iVar8);
          uVar2 = 0x985c04aa;
        }
        iStack_48 = iVar1 + iVar8;
        unaff_r5 = 0;
        uVar5 = uVar2;
        goto LAB_0cb404b0;
      }
      uVar6 = 0;
      uVar5 = 0x2ae09a48;
      goto LAB_0cb404b0;
    }
    if (uVar5 == 0xbac9f5f) {
      unaff_r11 = param_2[1] - param_4;
      uVar5 = 0x67c19d6;
      uStack_38 = uVar7;
      uStack_3c = uVar4;
      uStack_44 = param_3;
      if (param_1 == param_2) {
        uVar5 = 0x2456454c;
      }
    }
    else if (uVar5 < 0xbac9f60) {
      if (uVar5 == 0x29ceb9a) {
        uVar5 = *(uint *)(iStack_48 + (unaff_r5 + 1) * 4);
        *(uint *)(iStack_50 + (unaff_r5 + 1) * 4 + -4) =
             unaff_r7 >> (uStack_44 & 0xff) | uVar5 << (uStack_38 & 0xff) & uStack_3c;
        unaff_r7 = uVar5;
        uVar5 = 0xcdc2996f;
      }
      else if (uVar5 == 0x67c19d6) {
        iVar1 = FUN_0cb43ac0(param_1,unaff_r11);
        uVar5 = 0x2456454c;
        if (iVar1 == 0) {
          uVar5 = 0x5651a1e6;
        }
      }
    }
    else if (uVar5 == 0x2456454c) {
      uVar5 = 0x5601db2c;
    }
  } while( true );
}


