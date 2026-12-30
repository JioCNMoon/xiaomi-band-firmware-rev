// FUN_0c17dd68 @ 0xc17dd68  (thumb)

/* WARNING: Instruction at (ram,0x0c1fdeec) overlaps instruction at (ram,0x0c1fdeea)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_0c17dd68(undefined4 param_1,undefined4 param_2,int *param_3,uint param_4,undefined4 param_5,
            undefined4 *param_6)

{
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint extraout_r1;
  undefined *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined1 auStack_60 [4];
  int iStack_5c;
  int iStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int *piStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined *puStack_38;
  int iStack_34;
  int iStack_30;
  
  iStack_4c = 0;
  uStack_40 = *param_6;
  iStack_3c = param_6[1];
  uStack_50 = param_1;
  piStack_48 = param_3;
  uStack_44 = param_4;
  uVar10 = FUN_0c17be18();
  iVar3 = (int)uVar10;
  if ((iVar3 < 0) ||
     ((iStack_3c != 3 &&
      (iVar8 = FUN_0c16aa6c(param_1,(int)((ulonglong)uVar10 >> 0x20),uStack_40), iVar8 != 0)))) {
LAB_0c17dd92:
    param_3 = (int *)0x0;
    param_4 = 6;
  }
  else {
    if (1 < iVar3) {
      uVar5 = (uint)*(ushort *)((int)param_3 + 6);
      switch(uVar5) {
      case 0x15:
      case 0x17:
        puStack_38 = &UNK_0c1f7ff5;
        puVar6 = _FUN_0c17df5c;
        break;
      case 0x16:
        goto code_r0x0c17de6a;
      case 0x18:
        puStack_38 = &UNK_0c1f7fff;
        puVar6 = &UNK_0c1f7f9b;
        break;
      case 0x19:
        puStack_38 = &UNK_0c1f800b;
        puVar6 = &UNK_0c1f7fab;
        break;
      case 0x1a:
        puStack_38 = &UNK_0c1f8015;
        puVar6 = &UNK_0c1f7fb7;
        break;
      case 0x1b:
        puStack_38 = &UNK_0c1f8045;
        puVar6 = &UNK_0c1f7fd3;
        break;
      case 0x1c:
        puStack_38 = &UNK_0c1f807d;
        puVar6 = &UNK_0c1fa891;
        break;
      case 0x1d:
        puStack_38 = &UNK_0c1f80ad;
        puVar6 = &UNK_0c1fa8bb;
        break;
      default:
        goto LAB_0c17de66;
      }
LAB_0c17dde6:
      iVar8 = param_3[0xb];
      uStack_54 = (uint)*(byte *)(uVar5 + 0x2c66107f);
      iVar9 = 1 << uStack_54;
      if (iStack_3c != 3) {
        iStack_58 = iVar3 * 4;
        puVar2 = (undefined4 *)FUN_0c14da68(param_1,iStack_58);
        if (puVar2 != (undefined4 *)0x0) {
          iVar7 = 0;
          do {
            puVar2[iVar7] = iVar7;
            iVar7 = iVar7 + 1;
          } while (iVar7 != iVar3);
          iStack_34 = iVar8;
          iStack_30 = iVar9;
          FUN_0c180ee4(puVar2,iVar3,4,&UNK_0c1fb9d9,&uStack_50);
          if (iStack_4c == 0) {
            iStack_5c = iVar3 << (uStack_54 & 0xff);
            uStack_54 = FUN_0c14da68(param_1,iStack_5c);
            if (uStack_54 == 0) goto LAB_0c17de3e;
            uVar10 = func_0x0c4349f0(uStack_54,iVar8,iStack_5c);
            uVar4 = (undefined4)uVar10;
            puVar6 = &UNK_0c17dea8;
            uVar5 = uStack_54;
            switch(iVar9) {
            case 1:
FUN_0c1fdec8:
              FUN_0c1bafe2((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),puVar6,uVar5);
              sVar1 = FUN_0c1ba810(iVar3,0);
              click_img(iVar3,(int)(short)(sVar1 + -1),0);
              break;
            case 2:
              *(undefined1 *)(iVar3 + 6) = 0xa8;
              break;
            case 3:
            case 5:
            case 6:
            case 7:
              FUN_0c1baf58();
              FUN_0c1c2f4a(iVar3,0);
              FUN_0c1c303a(iVar3,0xffffffff,0);
              uVar4 = FUN_0c2f3b20(0x200c9c94);
              FUN_0c1c305a(iVar3,uVar4,0);
              FUN_0c1c308a(iVar3,2,0);
              uVar4 = FUN_0c0645e0(0x2c690185);
              vibrate_custom_timer_cb(iVar3,uVar4);
              FUN_0c1bafe2(iVar3,2,0,0xa8);
              iVar8 = func_0x0c434c78(auStack_60,0x2c68fa91);
              if ((iVar8 == 0) || (iVar8 = func_0x0c434c78(auStack_60,0x2c68fa97), iVar8 == 0)) {
                puVar6 = (undefined *)0x0;
                uVar5 = 100;
                uVar10 = CONCAT44(0xe,iVar3);
                goto FUN_0c1fdec8;
              }
              break;
            case 4:
              goto romfs_ioctl;
            case 8:
FUN_0c1fdf18:
              FUN_0c1c305a(iVar3,uVar4,puVar6);
              FUN_0c1c308a(iVar3,2,0);
              FUN_0c1bafe2(iVar3,5,0,0xffffffc8);
              FUN_0c433cf8(iVar3);
              uVar4 = FUN_0c0645e0(0x2c690195);
              FUN_0c3bdb78(iVar3,uVar4);
              uVar4 = async_cb();
              FUN_0c3bdb30(iVar3,uVar4);
              close_sync_timer(iVar3,&UNK_0c27ade5,7,0);
              uVar10 = FUN_0c1bbaba(*puVar2,1);
              return uVar10;
            default:
              goto LAB_0c17de66;
            }
            iVar3 = lv_led(*puVar2);
            FUN_0c1baf58(iVar3,0x144,0x58);
            FUN_0c1c309a(iVar3,100,0);
            puVar6 = (undefined *)0x0;
            uVar10 = CONCAT44(0xff4788ff,iVar3);
romfs_ioctl:
            FUN_0c1c2f3a((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),puVar6);
            FUN_0c1c2f4a(iVar3,0xff,0);
            uVar4 = FUN_0c2f3b20(0x200ba28c);
            puVar6 = (undefined *)0x0;
            goto FUN_0c1fdf18;
          }
LAB_0c17de3e:
          FUN_0c14ad84(param_1,puVar2);
        }
        goto LAB_0c17dd92;
      }
      FUN_0c180ee4(iVar8,iVar3,iVar9,puVar6,&uStack_50);
      if (iStack_4c != 0) goto LAB_0c17dd92;
    }
    if (0xfffffff4 < param_4) {
      *param_3 = *param_3 + 1;
    }
  }
  return CONCAT44(param_4,param_3);
LAB_0c17de66:
  FUN_0c064b80();
  uVar5 = extraout_r1;
code_r0x0c17de6a:
  puStack_38 = &UNK_0c1f7fe9;
  puVar6 = &UNK_0c1f7f7f;
  goto LAB_0c17dde6;
}


