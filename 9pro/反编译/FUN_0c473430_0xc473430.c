// FUN_0c473430 @ 0xc473430  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c473430(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  bool bVar17;
  uint uStack_48;
  int iStack_44;
  uint uStack_40;
  int iStack_38;
  int iStack_34;
  uint uStack_30;
  int iStack_2c;
  
  iStack_38 = 8;
  puVar7 = (undefined2 *)0x200cf1b4;
  iStack_44 = 0x200cf1b4;
  do {
    iStack_38 = iStack_38 + -1;
    *(undefined1 *)(puVar7 + 2) = 0;
    *(undefined4 *)(puVar7 + 4) = 0;
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7 = puVar7 + 6;
  } while (iStack_38 != 0);
  iStack_34 = iStack_38;
  FUN_0c4536d4(&iStack_38);
  FUN_0c0e5f48(&iStack_34);
  if (iRam200cf214 != 0) {
    FUN_0c1c2784();
  }
  iRam200cf214 = 0;
  iRam200cf214 = FUN_0c1f0224(param_1);
  if (iRam200cf180 != 0) {
    FUN_0c1c2784();
  }
  iRam200cf180 = 0;
  iRam200cf180 = FUN_0c1deba0(param_1);
  ingore_call_or_msg(iRam200cf180,0x2c79adba);
  if (iRam200cf13c != 0) {
    FUN_0c1c2784();
  }
  iVar12 = 0;
  iRam200cf13c = 0;
  iVar1 = FUN_0c3be4e4(param_1);
  iRam200cf13c = iVar1;
  FUN_0c1baf58(iVar1,0x140,0x54);
  watch_sport_swim_outdoor(iVar1,param_1,2,0,0x30);
  FUN_0c1c2f4a(iVar1,0,0);
  FUN_0c3be51a(iVar1,1);
  FUN_0c3be628(iVar1,5,0);
  FUN_0c434f10(iVar1,0);
  *(undefined2 *)(iVar1 + 0x6e) = 0x78;
  *(undefined2 *)(iVar1 + 0x72) = 0xffec;
  FUN_0c3be500(iVar1);
  *(undefined2 *)(iVar1 + 0x78) = 0x17;
  *(undefined2 *)(iVar1 + 0x74) = 0;
  FUN_0c3be500(iVar1);
  FUN_0c1c2fda(iVar1,3,0x50000);
  FUN_0c429ff0(iVar1,4);
  FUN_0c3be588(iVar1,8);
  FUN_0c434002(iVar1,1);
  FUN_0c43401c(iVar1,0x14);
  iVar2 = FUN_0c3c0f74(iRam200cf13c,0xff3c3c3c,1);
  iVar1 = iRam200cf13c;
  *(int *)(iRam200cf13c + 0x10) = iVar2;
  *(byte *)(iVar2 + 0xe) = *(byte *)(iVar2 + 0xe) | 1;
  FUN_0c3be500(iVar1);
  iVar2 = iStack_34;
  iVar1 = iStack_38;
  num_connects(&uStack_30);
  iVar3 = FUN_0c0712b4(&uStack_30);
  FUN_0c06b0e8(6,0x2c6d4344,0x2c6d0cfb,0x2c79b2f1,*(undefined4 *)(iVar3 + 8));
  iVar10 = *(int *)(iVar3 + 8);
  if (iVar10 < 8) {
    iVar10 = iVar10 + 0x10;
    FUN_0c06b0e8(6,0x2c6d437d,0x2c6d0cfb,0x2c79b2f1,iVar10);
    if (iVar2 == 0) {
      iVar12 = 0;
    }
    else {
      iVar15 = 0x200cf1b4;
      do {
        uVar11 = 0;
        uVar14 = 0;
        uStack_48 = 0;
        do {
          uVar16 = 0;
          do {
            if ((*(uint *)(iVar2 + (uVar14 + iVar10 * 4 + 10) * 4) & 1 << (uVar16 & 0xff)) != 0) {
              iVar12 = 1;
              uVar11 = uVar11 + 1;
              uVar6 = (uVar14 & 7) * 0x20 + uVar16;
              uStack_48 = uStack_48 + (uVar6 & 0xff);
              FUN_0c06b0e8(6,0x2c6d4394,0x2c6d0cfb,0x2c79b2f1,iVar10,uVar6 & 0xff);
            }
            uVar16 = uVar16 + 1;
          } while (uVar16 != 0x20);
          uVar14 = uVar14 + 1;
        } while (uVar14 != 4);
        if (uVar11 == 0) {
          *(undefined1 *)(iVar15 + 4) = 0;
LAB_0c473944:
          uVar13 = 0x2c79acf9;
        }
        else {
          uVar14 = uStack_48 / uVar11 & 0xff;
          *(char *)(iVar15 + 4) = (char)(uStack_48 / uVar11);
          if (uVar14 < 0x1a) goto LAB_0c473944;
          if (uVar14 < 0x33) {
            uVar13 = 0x2c79ad54;
          }
          else {
            uVar13 = 0x2c79ad25;
            if (0x50 < uVar14) {
              uVar13 = 0x2c79ad7f;
            }
          }
        }
        iVar10 = iVar10 + 1;
        *(undefined4 *)(iVar15 + 8) = uVar13;
        iVar15 = iVar15 + 0xc;
      } while (iVar10 != 0x18);
    }
    FUN_0c06b0e8(6,0x2c6d43b4,0x2c6d0cfb,0x2c79b2f1,*(undefined4 *)(iVar3 + 8));
    if (iVar1 != 0) {
      iVar2 = (8 - *(int *)(iVar3 + 8)) * 0xc + 0x200cf1b4;
      for (iVar10 = 0; iVar10 < *(int *)(iVar3 + 8); iVar10 = iVar10 + 1) {
        uVar11 = 0;
        uVar14 = 0;
        uStack_40 = 0;
        do {
          uVar16 = 0;
          do {
            if ((*(uint *)(iVar1 + (uVar14 + iVar10 * 4 + 10) * 4) & 1 << (uVar16 & 0xff)) != 0) {
              iVar12 = 1;
              uVar11 = uVar11 + 1;
              uVar6 = (uVar14 & 7) * 0x20 + uVar16;
              uStack_40 = uStack_40 + (uVar6 & 0xff);
              FUN_0c06b0e8(6,0x2c6d435b,0x2c6d0cfb,0x2c79b2f1,iVar10,uVar6 & 0xff);
            }
            uVar16 = uVar16 + 1;
          } while (uVar16 != 0x20);
          uVar14 = uVar14 + 1;
        } while (uVar14 != 4);
        if (uVar11 == 0) {
          *(undefined1 *)(iVar2 + 4) = 0;
LAB_0c4738a4:
          uVar13 = 0x2c79acf9;
        }
        else {
          uVar14 = uStack_40 / uVar11 & 0xff;
          *(char *)(iVar2 + 4) = (char)(uStack_40 / uVar11);
          if (uVar14 < 0x1a) goto LAB_0c4738a4;
          if (uVar14 < 0x33) {
            uVar13 = 0x2c79ad54;
          }
          else {
            uVar13 = 0x2c79ad25;
            if (0x50 < uVar14) {
              uVar13 = 0x2c79ad7f;
            }
          }
        }
        *(undefined4 *)(iVar2 + 8) = uVar13;
        iVar2 = iVar2 + 0xc;
      }
    }
  }
  else if (iVar1 == 0) {
    iVar12 = 0;
  }
  else {
    iVar12 = 0;
    iVar2 = 0x200cf1b4;
    for (iVar10 = iVar10 + -8; iVar10 < *(int *)(iVar3 + 8); iVar10 = iVar10 + 1) {
      uVar11 = 0;
      uVar14 = 0;
      uStack_40 = 0;
      do {
        uVar16 = 0;
        do {
          if ((*(uint *)(iVar1 + (uVar14 + iVar10 * 4 + 10) * 4) & 1 << (uVar16 & 0xff)) != 0) {
            iVar12 = 1;
            uVar11 = uVar11 + 1;
            uVar6 = (uVar14 & 7) * 0x20 + uVar16;
            uStack_40 = uStack_40 + (uVar6 & 0xff);
            FUN_0c06b0e8(6,0x2c6d435b,0x2c6d0cfb,0x2c79b2f1,iVar10,uVar6 & 0xff);
          }
          uVar16 = uVar16 + 1;
        } while (uVar16 != 0x20);
        uVar14 = uVar14 + 1;
      } while (uVar14 != 4);
      if (uVar11 == 0) {
        *(undefined1 *)(iVar2 + 4) = 0;
LAB_0c4737aa:
        uVar13 = 0x2c79acf9;
      }
      else {
        uVar14 = uStack_40 / uVar11 & 0xff;
        *(char *)(iVar2 + 4) = (char)(uStack_40 / uVar11);
        if (uVar14 < 0x1a) goto LAB_0c4737aa;
        if (uVar14 < 0x33) {
          uVar13 = 0x2c79ad54;
        }
        else {
          uVar13 = 0x2c79ad25;
          if (0x50 < uVar14) {
            uVar13 = 0x2c79ad7f;
          }
        }
      }
      *(undefined4 *)(iVar2 + 8) = uVar13;
      iVar2 = iVar2 + 0xc;
    }
  }
  iVar1 = iVar12;
  FUN_0c06b0e8(6,0x2c691ed9,0x2c6d0cfb,0x2c79b47e,iVar12);
  uVar13 = iRam200cf214;
  if (iVar12 == 0) {
    uVar4 = FUN_0c2f3b20(0x200c9098);
    uVar5 = async_cb();
    FUN_0c1f1e9c(uVar13,uVar4,uVar5,0x2c64bb12,0x2c6d6e20);
    FUN_0c1bafe2(iRam200cf214,1,4,6);
    watch_sport_swim_outdoor(iRam200cf180,iRam200cf214,0x14,0,0);
  }
  else {
    iVar3 = 7;
    iVar2 = 0x200cf1b4;
    do {
      if (*(byte *)(iVar2 + 0x58) - 1 < 100) {
        FUN_0c06b0e8(6,0x2c6d43ce,0x2c6d0cfb,0x2c79b1e1,(uint)*(byte *)(iVar2 + 0x58));
        bVar9 = *(byte *)(iVar3 * 0xc + 0x200cf1b8);
        goto LAB_0c473a00;
      }
      iVar3 = iVar3 + -1;
      iVar2 = iVar2 + -0xc;
    } while (iVar3 != -1);
    FUN_0c06b0e8(3,0x2c6d43e7,0x2c6d0cfb,0x2c79b1e1,iVar1);
    bVar9 = 0;
LAB_0c473a00:
    uVar13 = iRam200cf214;
    uVar4 = FUN_0c2f3b20(0x200ca8d0);
    uVar5 = async_cb();
    FUN_0c1f1e9c(uVar13,uVar4,uVar5,0x2c7af0ac,bVar9);
    uVar13 = iRam200cf214;
    uVar4 = FUN_0c2f3b20(0x200c9098);
    uVar5 = async_cb();
    if (bVar9 < 0x1a) {
      uVar8 = 0x2c79adac;
    }
    else if (bVar9 < 0x33) {
      uVar8 = 0x2c79adb3;
    }
    else {
      uVar8 = 0x2c6e394b;
      if (0x50 < bVar9) {
        uVar8 = 0x2c6e3952;
      }
    }
    FUN_0c1f1e9c(uVar13,uVar4,uVar5,0x2c64bb12,uVar8);
    FUN_0c1bafe2(iRam200cf214,1,4,0);
    watch_sport_swim_outdoor(iRam200cf180,iRam200cf214,0x14,0,6);
    close_sync_timer(iRam200cf13c,&UNK_0c324759,0);
    iVar1 = iRam200cf13c;
    uVar11 = 0;
    uVar13 = *(undefined4 *)(iRam200cf13c + 0x10);
    do {
      if (*(byte *)(iStack_44 + 4) - 1 < 100) {
        FUN_0c3be688(iVar1,uVar13,uVar11 & 0xffff);
      }
      uVar11 = uVar11 + 1;
      iStack_44 = iStack_44 + 0xc;
    } while (uVar11 != 8);
  }
  num_connects(&uStack_30);
  iVar1 = FUN_0c0712b4(&uStack_30);
  FUN_0c0712b4(&uStack_30);
  if (iRam200cf2b4 != 0) {
    FUN_0c1c2784();
  }
  iRam200cf2b4 = 0;
  iRam200cf2b4 = FUN_0c1debbc(uRam200cf2a8);
  FUN_0c2eee14(iRam200cf2b4,_FUN_0c473724,0xff,0);
  FUN_0c1c303a(iRam200cf2b4,0xff237e72,0);
  if (iVar12 == 0) {
    vibrate_custom_timer_cb(iRam200cf2b4,0x2c6577a6);
  }
  else {
    check_support_language(iRam200cf2b4,0x2c6c7b4a,*(undefined4 *)(iVar1 + 8));
  }
  FUN_0c1bafe2(iRam200cf2b4,6,0xfffffffc,0);
  bVar17 = 0x707f < uStack_30;
  uStack_30 = uStack_30 - 0x7080;
  iStack_2c = iStack_2c + -1 + (uint)bVar17;
  FUN_0c0712b4(&uStack_30);
  if (iRam200cf2b0 != 0) {
    FUN_0c1c2784();
  }
  iRam200cf2b0 = 0;
  iRam200cf2b0 = FUN_0c1debbc(uRam200cf2a8);
  FUN_0c2eee14(iRam200cf2b0,_FUN_0c473724,0xff,0);
  FUN_0c1c303a(iRam200cf2b0,0xff237e72,0);
  if (iVar12 == 0) {
    vibrate_custom_timer_cb(iRam200cf2b0,0x2c6577a6);
  }
  else {
    check_support_language(iRam200cf2b0,0x2c6c7b4a,*(undefined4 *)(iVar1 + 8));
  }
  FUN_0c1bafe2(iRam200cf2b0,4,4,0);
  return;
}


