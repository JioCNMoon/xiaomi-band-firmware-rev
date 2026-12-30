// FUN_0c6feffc @ 0xc6feffc  (thumb)

undefined4 FUN_0c6feffc(int *param_1,int *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int unaff_r5;
  uint unaff_r7;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int unaff_r11;
  int iStack_50;
  int iStack_48;
  uint uStack_44;
  uint uStack_3c;
  uint uStack_38;
  
  uVar7 = 0;
  uVar3 = param_3;
  if ((int)param_3 < 0) {
    uVar3 = param_3 + 0x1f;
  }
  iVar4 = (int)uVar3 >> 5;
  iVar5 = param_2[1];
  iVar9 = iVar4 * 4;
  param_3 = param_3 & 0x1f;
  uVar8 = -param_3 & 0x1f;
  uVar3 = -uVar8;
  uVar6 = (uVar8 - 1 & 0xbc043571 | uVar3 & 0x43fbca8e) ^ uVar3 >> 8 ^ 0xbc043571 |
          uVar3 & uVar3 >> 8;
  uVar3 = 0xddb85a09;
LAB_0c6ff05c:
  do {
    while (uVar3 == 0x79fd5996) {
LAB_0c6ff09e:
      uVar3 = 0xcf900541;
    }
    if (0x79fd5996 < uVar3) {
      if (uVar3 != 0xcf900541) {
        if (uVar3 < 0xcf900542) {
          if (uVar3 == 0xc3c4cebb) {
            uVar3 = 0x79fd5996;
            unaff_r5 = unaff_r5 + 1;
            goto LAB_0c6ff05c;
          }
          if (0xc3c4cebb < uVar3) {
            if (uVar3 == 0xcdc2996f) goto LAB_0c6ff112;
            goto LAB_0c6ff05c;
          }
          if (uVar3 == 0x985c04aa) goto LAB_0c6ff09e;
          if (uVar3 != 0xb1dfad23) goto LAB_0c6ff05c;
          FUN_0c702ab0(param_1,0);
        }
        else {
          if (uVar3 == 0xeeba5f11) {
            unaff_r5 = unaff_r5 + 1;
LAB_0c6ff112:
            uVar3 = 0xc3c4cebb;
            goto LAB_0c6ff05c;
          }
          if (uVar3 != 0xf091993f) {
            if ((uVar3 == 0xddb85a09) && (uVar3 = 0xb1dfad23, iVar4 < iVar5)) {
              uVar3 = 0xbac9f5f;
            }
            goto LAB_0c6ff05c;
          }
          *(uint *)(iStack_50 + unaff_r5 * 4) = unaff_r7 >> (uStack_44 & 0xff);
          iVar1 = param_2[3];
          param_1[1] = unaff_r11;
          param_1[3] = iVar1;
        }
        uVar7 = 1;
        uVar3 = 0x2ae09a48;
        goto LAB_0c6ff05c;
      }
      uVar3 = 0xf091993f;
      if (unaff_r5 < unaff_r11 + -1) {
        uVar3 = 0x29ceb9a;
      }
      goto LAB_0c6ff05c;
    }
    if (uVar3 == 0x2ae09a48) {
      return uVar7;
    }
    if (0x2ae09a48 < uVar3) {
      if (uVar3 != 0x5651a1e6) {
        uVar2 = 0x5601db2c;
        if (uVar3 == 0x5c31dc16) {
          iStack_50 = *param_1;
          iVar1 = *param_2;
          unaff_r7 = *(uint *)(iVar1 + iVar9);
        }
        else {
          if (uVar3 != 0x5601db2c) goto LAB_0c6ff05c;
          iStack_50 = *param_1;
          iVar1 = *param_2;
          unaff_r7 = *(uint *)(iVar1 + iVar9);
          uVar2 = 0x985c04aa;
        }
        iStack_48 = iVar1 + iVar9;
        unaff_r5 = 0;
        uVar3 = uVar2;
        goto LAB_0c6ff05c;
      }
      uVar7 = 0;
      uVar3 = 0x2ae09a48;
      goto LAB_0c6ff05c;
    }
    if (uVar3 == 0xbac9f5f) {
      unaff_r11 = param_2[1] - iVar4;
      uVar3 = 0x67c19d6;
      uStack_38 = uVar8;
      uStack_3c = uVar6;
      uStack_44 = param_3;
      if (param_1 == param_2) {
        uVar3 = 0x2456454c;
      }
    }
    else if (uVar3 < 0xbac9f60) {
      if (uVar3 == 0x29ceb9a) {
        uVar3 = *(uint *)(iStack_48 + (unaff_r5 + 1) * 4);
        *(uint *)(iStack_50 + (unaff_r5 + 1) * 4 + -4) =
             unaff_r7 >> (uStack_44 & 0xff) | uVar3 << (uStack_38 & 0xff) & uStack_3c;
        unaff_r7 = uVar3;
        uVar3 = 0xcdc2996f;
      }
      else if (uVar3 == 0x67c19d6) {
        iVar1 = FUN_0c70266c(param_1,unaff_r11);
        uVar3 = 0x2456454c;
        if (iVar1 == 0) {
          uVar3 = 0x5651a1e6;
        }
      }
    }
    else if (uVar3 == 0x2456454c) {
      uVar3 = 0x5601db2c;
    }
  } while( true );
}


