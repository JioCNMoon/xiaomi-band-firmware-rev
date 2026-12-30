// view_value_get_by_index @ 0xc18e40c  (thumb)

/* WARNING: Instruction at (ram,0x0c20e7c8) overlaps instruction at (ram,0x0c20e7c6)
    */

int view_value_get_by_index(int param_1,byte *param_2,undefined4 param_3,byte *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  undefined *puVar8;
  undefined4 uVar9;
  byte *pbVar10;
  uint uVar11;
  int unaff_r4;
  byte *unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  undefined4 in_cr14;
  int unaff_s16;
  undefined8 uVar12;
  undefined1 auStack_3ac [860];
  uint uStack_50;
  undefined4 uStack_34;
  int iStack_30;
  byte *pbStack_2c;
  byte *pbStack_28;
  undefined4 uStack_24;
  
  if (param_2 == (byte *)0x2c67302c) {
    pbStack_2c = param_2;
    pbStack_28 = param_4;
    iVar1 = get_widget12_bg_by_value(param_1 + 0x18c,&pbStack_2c);
    if (*(char *)(param_1 + 0x188) == '\0') {
      return iVar1;
    }
    iVar1 = FUN_0c18890c(param_1,param_4);
    return iVar1;
  }
  if (param_2 == (byte *)0x2c673034) {
    pbStack_2c = param_2;
    pbStack_28 = param_4;
    iVar1 = get_widget12_bg_by_value(param_1 + 0x18c,&pbStack_2c);
    if (iVar1 != 0) {
      edit_image_mass_data(param_1 + 0x18c);
    }
    uVar2 = 3;
    uVar9 = 0x2c671285;
    uVar11 = (uint)pbStack_28[0x12];
    uVar7 = 0x2c672884;
LAB_0c18e46e:
    param_1 = func_0x0c06b0e8(uVar2,uVar7,uVar9,uVar11);
  }
  else {
    if (param_2 == (byte *)0x2c67303c) {
      iVar1 = param_1 + 0x260;
      param_1 = FUN_0c189d20(iVar1,param_4);
    }
    else {
      if (param_2 != (byte *)0x2c63c578) {
        if (param_2 == (byte *)0x2c673024) {
          pbStack_28 = (byte *)(uint)param_4[1];
          if (pbStack_28 == (byte *)0x4) {
            puVar3 = (undefined4 *)FUN_0c187d54(param_1,*param_4);
            if (puVar3 == (undefined4 *)0x0) {
              return 0;
            }
            iVar1 = func_0x0c434888(param_1 + 0xd9);
            if ((((iVar1 == 0) || (iVar1 = func_0x0c06e7a6(param_1 + 0xd9,0), iVar1 != 0)) ||
                ((int)puVar3[1] < 0)) &&
               (iVar1 = view_value_get_by_index(param_1,*param_4), iVar1 < 0)) {
              return iVar1;
            }
            uStack_50 = *(uint *)(param_4 + 8);
            func_0x0c06b0e8(6,0x2c6728a8,0x2c6710f8);
            uStack_24 = (uint)(byte)uStack_24;
            pbStack_2c = (byte *)func_0x0c486a24(*(undefined4 *)(param_4 + 8),
                                                 *(undefined4 *)(param_4 + 0xc),1000000,0);
            uVar12 = func_0x0c486a24(*(undefined4 *)(param_4 + 0x10),*(undefined4 *)(param_4 + 0x14)
                                     ,1000000,0);
            pbStack_28 = (byte *)uVar12;
            uStack_24 = CONCAT31(uStack_24._1_3_,*param_4);
            uStack_50 = 2;
            FUN_0c18aaa4(puVar3,(int)((ulonglong)uVar12 >> 0x20),0,0);
            on_signal(puVar3,&pbStack_2c,0xc);
            (**(code **)*puVar3)(puVar3);
            iVar1 = func_0x0c474e04(param_1,*param_4);
            return iVar1;
          }
          if (pbStack_28 == (byte *)0x0) {
            pbStack_2c = *(byte **)(param_4 + 4);
            uStack_24._0_2_ = CONCAT11((char)*(undefined4 *)(param_4 + 0x18),*param_4);
            uStack_24 = (uint)(ushort)uStack_24;
            func_0x0c47daa8(param_1,*param_4,1);
            uStack_50 = 0xc;
            func_0x0c45ccd0(param_1,*param_4,0,&pbStack_2c);
            FUN_0c187d40(param_1,*param_4);
            uStack_50 = uStack_24 & 0xff;
            iVar1 = func_0x0c06b0e8(7,0x2c6728bc,0x2c6710f8,pbStack_2c);
            return iVar1;
          }
          if (pbStack_28 == (byte *)0x1) {
            pbStack_2c = (byte *)0x0;
            pbStack_28 = (byte *)0x0;
            uStack_24 = 0;
            func_0x0c47daa8(param_1,*param_4,0);
            func_0x0c45cca0(param_1,*param_4,&pbStack_2c);
            uStack_24 = CONCAT22(uStack_24._2_2_ + 1,(ushort)uStack_24);
            uStack_50 = 0xc;
            func_0x0c45ccd0(param_1,*param_4,0,&pbStack_2c);
            uStack_34 = *(undefined4 *)(param_4 + 4);
            iStack_30 = CONCAT31(iStack_30._1_3_,(char)*(undefined4 *)(param_4 + 8));
            uStack_50 = 5;
            func_0x0c45ccd0(param_1,*param_4,2,&uStack_34);
            FUN_0c187d40(param_1,*param_4);
            uStack_50 = uStack_24 & 0xff;
            iVar1 = func_0x0c06b0e8(7,0x2c6728e1,0x2c6710f8,uStack_34);
            return iVar1;
          }
          if (1 < (int)pbStack_28 - 2U) {
            return param_1;
          }
          pbStack_2c = (byte *)0x0;
          pbStack_28 = (byte *)0x0;
          uStack_24 = 0;
          func_0x0c47daa8(param_1,*param_4,0);
          func_0x0c45cca0(param_1,*param_4,&pbStack_2c);
          pbStack_28 = *(byte **)(param_4 + 4);
          uStack_50 = 0xc;
          func_0x0c45ccd0(param_1,*param_4,0,&pbStack_2c);
          uStack_50 = (uint)pbStack_28;
          func_0x0c06b0e8(7,0x2c67290e,0x2c6710f8,pbStack_2c);
          uVar11 = (uint)*param_4;
          iVar1 = FUN_0c187d20(param_1,uVar11);
          iVar4 = FUN_0c187d54(param_1);
          if ((iVar1 == 0) || (iVar4 == 0)) {
            uVar7 = 0x2c672943;
          }
          else {
            iVar5 = func_0x0c434888(param_1 + 0xd9);
            if (iVar5 == 0) {
LAB_0c18e696:
              uVar12 = view_value_get_by_index(param_1,uVar11);
              uVar7 = (undefined4)((ulonglong)uVar12 >> 0x20);
              if ((int)uVar12 < 0) goto LAB_0c18e6a2;
            }
            else {
              uVar12 = func_0x0c06e7a6(param_1 + 0xd9,0);
              uVar7 = (undefined4)((ulonglong)uVar12 >> 0x20);
              if (((int)uVar12 != 0) || (*(int *)(iVar4 + 4) < 0)) goto LAB_0c18e696;
            }
            uStack_50 = 2;
            FUN_0c18aaa4(iVar4,uVar7,0,0);
            uStack_50 = 2;
            uStack_50 = FUN_0c18aaa4(iVar1,extraout_r1,0,0);
            iVar1 = on_destroy(*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar1 + 4),0,0);
            if (iVar1 == 0) {
              iVar1 = func_0x0c2ffe20(*(undefined4 *)(iVar4 + 4));
              if (iVar1 < 0) {
                puVar3 = (undefined4 *)func_0x0c064120();
                uVar7 = func_0x0c068494(*puVar3);
                puVar3 = (undefined4 *)func_0x0c064120();
                uStack_50 = *puVar3;
                func_0x0c06b0e8(3,0x2c672969,0x2c6710f8,uVar7);
              }
              else {
                func_0x0c474e04(param_1,uVar11);
              }
              goto LAB_0c18e6a2;
            }
            puVar6 = (uint *)func_0x0c064120();
            uVar11 = *puVar6;
            uVar7 = 0x2c672957;
          }
          func_0x0c06b0e8(3,uVar7,0x2c6710f8,uVar11);
LAB_0c18e6a2:
          iVar1 = FUN_0c187d40(param_1,*param_4);
          return iVar1;
        }
        if (param_2 == (byte *)0x2c673054) {
          uVar11 = FUN_0c187bc0();
          uVar7 = 0x2c67297c;
          *(uint *)(param_1 + 0x10) = uVar11;
        }
        else {
          if (param_2 != (byte *)0x2c67305c) {
            if (param_2 != (byte *)0x2c673064) {
              if (param_2 == (byte *)0x2c646fbc) {
                iVar1 = func_0x0c06b0e8(7,0x2c67299d,0x2c6710f8,*(undefined4 *)(param_4 + 8));
                *(char *)(param_1 + 0x189) = (char)*(undefined4 *)(param_4 + 8);
                return iVar1;
              }
              if (param_2 == (byte *)0x2c67304c) {
                if (param_4[8] == 1) {
                  func_0x0c06b0e8(6,0x2c6729aa,0x2c6710f8);
                  pbStack_2c = (byte *)0x0;
                  pbStack_28 = (byte *)0x0;
                  uStack_24 = 0;
                  set_new_image_in_portrait_album_bg_cfg(param_1 + 0x18c,&pbStack_2c);
                  if (pbStack_2c != pbStack_28) {
                    on_notification_weather_destroy(param_1,&pbStack_2c);
                  }
                  on_create(param_1 + 0x260);
                  recover_dnd_mode(&pbStack_2c);
                }
                iVar1 = func_0x0c06b0e8(3,0x2c6729b7,0x2c671285);
                return iVar1;
              }
              if (param_2 != (byte *)0x2c673044) {
                return param_1;
              }
              if (param_4[8] != 3) {
                return param_1;
              }
              on_create(param_1 + 0x18c);
              on_create(param_1 + 0x260);
              iVar1 = on_create(param_1 + 0x300);
              return iVar1;
            }
            iVar1 = *param_4 - 1;
            puVar8 = (undefined *)0x2c673064;
            pbVar10 = &UNK_0c18e7b0;
            switch(iVar1) {
            case 0:
              coprocessor_store(9,in_cr14,auStack_3ac);
              pbVar10 = &UNK_0c18e7b4;
            case 2:
code_r0x0c20e7ce:
              iVar1 = iVar1 - (int)pbVar10;
              puVar8 = &UNK_0c287079;
            case 3:
              param_1 = func_0x0c1c1158(param_1,puVar8,7,iVar1);
            case 4:
              break;
            case 1:
              func_0x0c47c1f0();
              uVar7 = func_0x0c1debbc(param_1);
              *(undefined4 *)(param_1 + 0x38) = uVar7;
              func_0x0c1c303a(uVar7,0xffffffff,0);
              func_0x0c20cf48(param_1,param_4);
              if ((unaff_s16 != 0 || unaff_r9 != 0) || unaff_r10 != 0) {
                uVar7 = func_0x0c1debbc(param_1);
                *(undefined4 *)(param_1 + 0x34) = uVar7;
                func_0x0c1baf58(uVar7,0xc9,0x20);
                func_0x0c1c303a(*(undefined4 *)(param_1 + 0x34),0xff666666,0);
                func_0x0c2eee14(*(undefined4 *)(param_1 + 0x34),0x200c9cac,0xff,0);
                func_0x0c208a78(param_1);
              }
              uVar7 = func_0x0c1debbc(param_1);
              *(undefined4 *)(param_1 + 0x30) = uVar7;
              func_0x0c1e44d8(uVar7,1);
              func_0x0c1baf58(*(undefined4 *)(param_1 + 0x30),0xc9,0x20);
              func_0x0c1c303a(*(undefined4 *)(param_1 + 0x30),0xff666666,0);
              func_0x0c20a3a8(param_1,param_4);
              if ((param_4 == (byte *)(*(int *)(iRam200ca9cc + 0x14) + 0x76c)) &&
                 (unaff_r8 == *(int *)(iRam200ca9cc + 0x10) + 1)) {
                if ((unaff_r6 < *(int *)(iRam200ca9cc + 0xc)) ||
                   (*(int *)(iRam200ca9cc + 0xc) + 6 < unaff_r6)) {
code_r0x0c20e5cc:
                  func_0x0c433bf0(param_1);
                  return param_1;
                }
              }
              else if ((param_4 != unaff_r5) ||
                      (((unaff_r8 != unaff_r6 || (7 - iRam200ca834 <= unaff_r6)) ||
                       (sRam200ca8be == 0)))) goto code_r0x0c20e5cc;
              func_0x0c2073e4(param_1);
              func_0x0c1bba44(param_1,2);
              func_0x0c1c11e4(param_1,&UNK_0c287079);
              func_0x0c1c1158(param_1,&UNK_0c287079,7,(int)pbStack_2c - (int)pbStack_28);
              return param_1;
            case 5:
              if ((iVar1 == 5) && (unaff_r8 == 1)) {
                if (unaff_r4 < iRam200ca830) {
                  iRam200ca830 = iRam200ca830 - unaff_r4;
                }
                if ((7 - iRam200ca830 <= unaff_r6) || (sRam200ca8be == 0)) goto code_r0x0c20e810;
                func_0x0c2073e4(param_1);
              }
              else {
code_r0x0c20e810:
                func_0x0c433bf0(param_1);
              }
              *(uint *)(param_1 + 0x3c) = (uint)bRam200c9008;
              func_0x0c208bc4(param_1,param_4);
              func_0x0c43574c(param_1,param_4);
              uStack_50 = uStack_34;
              func_0x0c47c1f0(param_1);
              func_0x0c20cf48(param_1,param_4);
              func_0x0c208a78(param_1);
              func_0x0c20a3a8(param_1,param_4);
              if ((param_4 == (byte *)(*(int *)(iRam200ca9cc + 0x14) + 0x76c)) &&
                 (unaff_r8 == *(int *)(iRam200ca9cc + 0x10) + 1)) {
                if ((*(int *)(iRam200ca9cc + 0xc) <= unaff_r6) &&
                   (unaff_r6 <= *(int *)(iRam200ca9cc + 0xc) + 6)) {
code_r0x0c20e7aa:
                  func_0x0c2073e4(param_1);
                  func_0x0c1bba44(param_1,2);
                  func_0x0c1c11e4(param_1,&UNK_0c287079);
                  pbVar10 = pbStack_2c;
                  iVar1 = iStack_30;
                  goto code_r0x0c20e7ce;
                }
              }
              else if ((unaff_r5 == param_4) && (unaff_r8 == 1)) {
                if (unaff_r4 < iRam200ca834) {
                  iRam200ca834 = iRam200ca834 - unaff_r4;
                }
                if ((unaff_r6 < 7 - iRam200ca834) && (sRam200ca8be != 0)) goto code_r0x0c20e7aa;
              }
              param_1 = func_0x0c433bf0(param_1);
              break;
            default:
              goto LAB_0c18e43c;
            }
            return param_1;
          }
          uVar11 = FUN_0c187bc0();
          uVar7 = 0x2c67298c;
          *(uint *)(param_1 + 0x10) = uVar11;
        }
        uVar9 = 0x2c6710f8;
        uVar2 = 6;
        goto LAB_0c18e46e;
      }
      iVar1 = param_1 + 0x300;
      param_1 = FUN_0c188adc(iVar1,param_4);
    }
    if (param_1 != 0) {
      param_1 = edit_image_mass_data(iVar1);
    }
  }
LAB_0c18e43c:
  return param_1;
}


