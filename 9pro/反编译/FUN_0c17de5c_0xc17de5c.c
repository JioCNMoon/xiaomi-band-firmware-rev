// FUN_0c17de5c @ 0xc17de5c  (thumb)

/* WARNING: Instruction at (ram,0x0c1fdeec) overlaps instruction at (ram,0x0c1fdeea)
    */

undefined8 FUN_0c17de5c(undefined4 param_1,int param_2,undefined *param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int extraout_r1;
  undefined4 uVar4;
  int iVar5;
  int unaff_r4;
  int *unaff_r6;
  int unaff_r7;
  int iVar6;
  int iVar7;
  uint unaff_r11;
  undefined8 uVar8;
  
LAB_0c17dde6:
  *(undefined **)(unaff_r7 + 0x28) = param_3;
  iVar6 = unaff_r6[0xb];
  bVar1 = *(byte *)(param_2 + 0x2c66107f);
  *(uint *)(unaff_r7 + 0xc) = (uint)bVar1;
  iVar7 = 1 << (uint)bVar1;
  if (*(int *)(unaff_r7 + 0x24) != 3) {
    *(int *)(unaff_r7 + 8) = unaff_r4 << 2;
    puVar2 = (undefined4 *)FUN_0c14da68();
    if (puVar2 != (undefined4 *)0x0) {
      iVar5 = 0;
      do {
        puVar2[iVar5] = iVar5;
        iVar5 = iVar5 + 1;
      } while (iVar5 != unaff_r4);
      *(int *)(unaff_r7 + 0x2c) = iVar6;
      *(int *)(unaff_r7 + 0x30) = iVar7;
      FUN_0c180ee4(puVar2);
      if (*(int *)(unaff_r7 + 0x14) == 0) {
        *(int *)(unaff_r7 + 4) = unaff_r4 << (*(uint *)(unaff_r7 + 0xc) & 0xff);
        iVar5 = FUN_0c14da68();
        *(int *)(unaff_r7 + 0xc) = iVar5;
        if (iVar5 == 0) goto LAB_0c17de3e;
        uVar8 = func_0x0c4349f0(iVar5,iVar6,*(undefined4 *)(unaff_r7 + 4));
        uVar3 = (undefined4)uVar8;
        uVar4 = 0xc17dea8;
        switch(iVar7) {
        case 1:
FUN_0c1fdec8:
          FUN_0c1bafe2();
          FUN_0c1ba810();
          click_img();
          break;
        case 2:
          *(undefined1 *)(unaff_r4 + 6) = 0xa8;
          break;
        case 3:
        case 5:
        case 6:
        case 7:
          FUN_0c1baf58();
          FUN_0c1c2f4a();
          FUN_0c1c303a();
          FUN_0c2f3b20(0x200c9c94);
          FUN_0c1c305a();
          FUN_0c1c308a();
          FUN_0c0645e0(0x2c690185);
          vibrate_custom_timer_cb();
          FUN_0c1bafe2();
          iVar6 = func_0x0c434c78();
          if ((iVar6 == 0) || (iVar6 = func_0x0c434c78(), iVar6 == 0)) goto FUN_0c1fdec8;
          break;
        case 4:
          goto romfs_ioctl;
        case 8:
FUN_0c1fdf18:
          FUN_0c1c305a(unaff_r4,uVar3,uVar4);
          FUN_0c1c308a(unaff_r4,2,0);
          FUN_0c1bafe2(unaff_r4,5,0,0xffffffc8);
          FUN_0c433cf8(unaff_r4);
          uVar3 = FUN_0c0645e0(0x2c690195);
          FUN_0c3bdb78(unaff_r4,uVar3);
          uVar3 = async_cb();
          FUN_0c3bdb30(unaff_r4,uVar3);
          close_sync_timer(unaff_r4,&UNK_0c27ade5,7,0);
          uVar8 = FUN_0c1bbaba(*puVar2,1);
          return uVar8;
        default:
          goto LAB_0c17de66;
        }
        unaff_r4 = lv_led(*puVar2);
        FUN_0c1baf58(unaff_r4,0x144,0x58);
        FUN_0c1c309a(unaff_r4,100,0);
        uVar4 = 0;
        uVar8 = CONCAT44(0xff4788ff,unaff_r4);
romfs_ioctl:
        FUN_0c1c2f3a((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),uVar4);
        FUN_0c1c2f4a(unaff_r4,0xff,0);
        uVar3 = FUN_0c2f3b20(0x200ba28c);
        uVar4 = 0;
        goto FUN_0c1fdf18;
      }
LAB_0c17de3e:
      FUN_0c14ad84();
    }
    goto LAB_0c17dd92;
  }
  FUN_0c180ee4(iVar6);
  if (*(int *)(unaff_r7 + 0x14) == 0) {
    if (0xfffffff4 < unaff_r11) {
      *unaff_r6 = *unaff_r6 + 1;
    }
  }
  else {
LAB_0c17dd92:
    unaff_r6 = (int *)0x0;
    unaff_r11 = 6;
  }
  return CONCAT44(unaff_r11,unaff_r6);
LAB_0c17de66:
  FUN_0c064b80();
  param_3 = &UNK_0c1f7fe9;
  param_2 = extraout_r1;
  goto LAB_0c17dde6;
}


