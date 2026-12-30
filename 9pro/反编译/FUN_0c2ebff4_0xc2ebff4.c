// FUN_0c2ebff4 @ 0xc2ebff4  (thumb)

void FUN_0c2ebff4(undefined4 param_1,int *param_2)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  if ((param_2 != (int *)0x0) && (param_2[1] != 0)) {
    FUN_0c1c2d28(param_2,iRam200d1788 + 0x20,0);
    FUN_0c1c2d28(param_2,iRam200d1788 + 0x28,0);
    render_categories_list_item(param_2,0);
    iVar3 = iRam200d1788;
    iVar4 = *param_2;
    if (iVar4 != 0x2c67d8ac) {
      if (iVar4 == 0x2c68dad8) {
        uVar5 = (uint)*(byte *)(iRam200d1788 + 0x84);
        if (uVar5 == 0) {
          *(undefined1 *)(iRam200d1788 + 0x84) = 1;
          FUN_0c1d920c();
          FUN_0c1d9e50(iRam200d1788 + 0x90,0xff404040);
          FUN_0c1d9e5e(iRam200d1788 + 0x90,0xff);
          FUN_0c1d9e7a(iRam200d1788 + 0x90,0xffffffff);
          FUN_0c1d9e88(iRam200d1788 + 0x90,0x99);
          FUN_0c1d9e96(iRam200d1788 + 0x90,0);
          FUN_0c1d9e6c(iRam200d1788 + 0x90,0);
          FUN_0c066740(0x200d1828,0x14);
          uRam200d1828 = 0x200ac938;
          puRam200d1830 = &UNK_0c2582bd;
          uRam200d1834 = 200;
          uRam200d182c = uVar5;
          uRam200d1838 = uVar5;
          FUN_0c1d920c(iRam200d1788 + 0x88);
          FUN_0c1d9f30(iRam200d1788 + 0x88,0x200d1828);
          FUN_0c1d920c(iRam200d1788 + 0x98);
          FUN_0c1d9e50(iRam200d1788 + 0x98,0xff404040);
          FUN_0c1d9e88(iRam200d1788 + 0x98,0x66);
          FUN_0c1d9e6c(iRam200d1788 + 0x98,0);
          FUN_0c1d920c(iRam200d1788 + 0xa0);
          FUN_0c1d9e50(iRam200d1788 + 0xa0,0xff404040);
          FUN_0c1d9e88(iRam200d1788 + 0xa0,0x33);
          FUN_0c1d9e6c(iRam200d1788 + 0xa0,0);
          FUN_0c1d920c(iRam200d1788 + 0xa8);
          FUN_0c1d9e88(iRam200d1788 + 0xa8,0);
          FUN_0c1d9e96(iRam200d1788 + 0xa8,0);
          FUN_0c1d9e50(iRam200d1788 + 0xa8,0xff0d84ff);
          FUN_0c1d9e6c(iRam200d1788 + 0xa8,0xff);
          FUN_0c1d920c(iRam200d1788 + 0xb0);
          uVar5 = FUN_0c1c13a8();
          uVar2 = FUN_0c4747bc(0xff,0x84,0xd,uVar5 & 0xff,(uVar5 << 0x10) >> 0x18,
                               (uVar5 << 8) >> 0x18,0xb2);
          FUN_0c1d9e50(iRam200d1788 + 0xb0,uVar2);
          FUN_0c1d9e6c(iRam200d1788 + 0xb0,0xb2);
          FUN_0c1d920c(iRam200d1788 + 0xb8);
          uVar5 = FUN_0c1c13a8();
          uVar2 = FUN_0c4747bc(0xff,0x84,0xd,uVar5 & 0xff,(uVar5 << 0x10) >> 0x18,
                               (uVar5 << 8) >> 0x18,0x66);
          FUN_0c1d9e50(iRam200d1788 + 0xb8,uVar2);
          FUN_0c1d9e6c(iRam200d1788 + 0xb8,0x66);
        }
        FUN_0c1c2d28(param_2,iRam200d1788 + 0x90,0);
        FUN_0c1c2d28(param_2,iRam200d1788 + 0x98,0x20);
        FUN_0c1c2d28(param_2,iRam200d1788 + 0xa0,0x80);
        FUN_0c1c2d28(param_2,iRam200d1788 + 0xa8,1);
        FUN_0c1c2d28(param_2,iRam200d1788 + 0xb0,0x21);
        FUN_0c1c2d28(param_2,iRam200d1788 + 0xb8,0x81);
        FUN_0c1c2d28(param_2,iRam200d1788 + 0x88,0);
        uVar2 = 1;
        iVar3 = iRam200d1788 + 0x88;
      }
      else if (iVar4 == 0x2c68da18) {
        FUN_0c2e68ec();
        FUN_0c1c2d28(param_2,iRam200d1788 + 0x54,0);
        FUN_0c1c2d28(param_2,iRam200d1788 + 0x5c,0x20);
        uVar2 = 0x80;
        iVar3 = iRam200d1788 + 100;
      }
      else if (iVar4 == 0x2c6ed148) {
        FUN_0c2e68ec();
        FUN_0c1c2d28(param_2,iRam200d1788 + 0x6c,0);
        FUN_0c1c2d28(param_2,iRam200d1788 + 0x74,0x20);
        uVar2 = 0x80;
        iVar3 = iRam200d1788 + 0x7c;
      }
      else if (iVar4 == 0x2c68daf8) {
        uVar5 = (uint)*(byte *)(iRam200d1788 + 0xc0);
        if (uVar5 == 0) {
          *(undefined1 *)(iRam200d1788 + 0xc0) = 1;
          FUN_0c1d920c(iVar3 + 0xcc);
          FUN_0c1d9de0(iRam200d1788 + 0xcc,0x50);
          FUN_0c1d9dee(iRam200d1788 + 0xcc,0x30);
          FUN_0c1d9e50(iRam200d1788 + 0xcc,0xff404040);
          FUN_0c1d9e5e(iRam200d1788 + 0xcc,0xff);
          FUN_0c1d9f22(iRam200d1788 + 0xcc,0x7fff);
          FUN_0c1d9dd0(iRam200d1788 + 0xcc,100,200);
          FUN_0c066740(0x200d1814,0x14);
          uRam200d1814 = 0x200ac934;
          puRam200d181c = &UNK_0c366885;
          uRam200d1820 = 200;
          uRam200d1818 = uVar5;
          uRam200d1824 = uVar5;
          FUN_0c1d920c(iRam200d1788 + 0xc4);
          FUN_0c1d9f30(iRam200d1788 + 0xc4,0x200d1814);
          FUN_0c1d920c(iRam200d1788 + 0xd4);
          FUN_0c1d9de0(iRam200d1788 + 0xd4,0x50);
          FUN_0c1d9dee(iRam200d1788 + 0xd4,0x30);
          FUN_0c1d9e50(iRam200d1788 + 0xd4,0xff277af7);
          FUN_0c1d9e5e(iRam200d1788 + 0xd4,0xff);
          FUN_0c1d9f22(iRam200d1788 + 0xd4,0x7fff);
          FUN_0c1d920c(iRam200d1788 + 0xdc);
          FUN_0c1d9e50(iRam200d1788 + 0xdc,0xffffffff);
          FUN_0c1d9e5e(iRam200d1788 + 0xdc,0xff);
          sVar1 = FUN_0c1d28d0(uRam200d179c,6);
          FUN_0c1d284c(iRam200d1788 + 0xdc,(int)-sVar1);
        }
        FUN_0c1c2d28(param_2,iRam200d1788 + 0xcc,0);
        FUN_0c1c2d28(param_2,iRam200d1788 + 0xd4,1);
        FUN_0c1c2d28(param_2,iRam200d1788 + 0x48,0x30000);
        FUN_0c1c2d28(param_2,iRam200d1788 + 0xdc,0x30000);
        FUN_0c1c2d28(param_2,iRam200d1788 + 0xc4,0);
        uVar2 = 1;
        iVar3 = iRam200d1788 + 0xc4;
      }
      else {
        if (iVar4 == 0x2c6ed188) {
          if (*(char *)(iRam200d1788 + 0xe4) == '\0') {
            *(undefined1 *)(iRam200d1788 + 0xe4) = 1;
            FUN_0c1d920c(iVar3 + 0x108);
            uVar2 = FUN_0c1d28d0(uRam200d179c,10);
            FUN_0c1d9e42(iRam200d1788 + 0x108,uVar2);
            uVar2 = FUN_0c1d28d0(uRam200d179c,5);
            FUN_0c1d284c(iRam200d1788 + 0x108,uVar2);
            FUN_0c1d9ece(iRam200d1788 + 0x108,0xff9e9e9e);
            FUN_0c1d920c(iRam200d1788 + 0xe8);
            FUN_0c1d9e5e(iRam200d1788 + 0xe8,0xff);
            uVar2 = FUN_0c1d28d0(uRam200d179c,8);
            notice_label(iRam200d1788 + 0xe8,uVar2);
            uVar2 = FUN_0c1d28d0(uRam200d179c,8);
            FUN_0c1d9f22(iRam200d1788 + 0xe8,uVar2);
            uVar2 = FUN_0c1d28d0(uRam200d179c,8);
            FUN_0c1d2836(iRam200d1788 + 0xe8,uVar2);
            uVar2 = FUN_0c1d28d0(uRam200d179c,2);
            FUN_0c1d9e42(iRam200d1788 + 0xe8,uVar2);
            FUN_0c1d920c(iRam200d1788 + 0xf0);
            iVar3 = iRam200d1788 + 0xf0;
            uVar2 = async_cb();
            FUN_0c1d9e50(iVar3,uVar2);
            FUN_0c1d9e5e(iRam200d1788 + 0xf0,0x33);
            FUN_0c1d920c(iRam200d1788 + 0xf8);
            FUN_0c1d9f22(iRam200d1788 + 0xf8,0x7fff);
            uVar2 = FUN_0c1d28d0(uRam200d179c,8);
            FUN_0c1d2836(iRam200d1788 + 0xf8,uVar2);
            FUN_0c1d9e50(iRam200d1788 + 0xf8,0xff2196f3);
            FUN_0c1d9e5e(iRam200d1788 + 0xf8,0xff);
            FUN_0c1d920c(iRam200d1788 + 0x100);
            uVar2 = FUN_0c1d28d0(uRam200d179c,1);
            notice_label(iRam200d1788 + 0x100,uVar2);
            iVar3 = iRam200d1788 + 0x100;
            uVar2 = async_cb();
            FUN_0c1d9ece(iVar3,uVar2);
            uVar2 = FUN_0c1d28d0(uRam200d179c,2);
            FUN_0c1d284c(iRam200d1788 + 0x100,uVar2);
            FUN_0c1d9eea(iRam200d1788 + 0x100,0xff9e9e9e);
            FUN_0c1d920c(iRam200d1788 + 0x110);
            notice_label(iRam200d1788 + 0x110,0);
            FUN_0c1d9ece(iRam200d1788 + 0x110,0xff4caf50);
            FUN_0c1d9edc(iRam200d1788 + 0x110,0xff);
            FUN_0c1d9dd0(iRam200d1788 + 0x110,0x4c,1);
          }
          FUN_0c1c2d28(param_2,iRam200d1788,0);
          FUN_0c1c2d28(param_2,iRam200d1788 + 0x108,0);
          FUN_0c1c2d28(param_2,iRam200d1788 + 0x18,0);
          FUN_0c1c2d28(param_2,iRam200d1788 + 8,0x10000);
          FUN_0c1c2d28(param_2,iRam200d1788 + 0x10,0x10040);
          FUN_0c1c2d28(param_2,iRam200d1788 + 0xe8,0x50000);
          FUN_0c1c2d28(param_2,iRam200d1788 + 0xf0,0x80000);
          FUN_0c1c2d28(param_2,iRam200d1788 + 0xf8,0x20000);
          FUN_0c1c2d28(param_2,iRam200d1788 + 0x100,0x60000);
          FUN_0c1c2d28(param_2,iRam200d1788 + 0xe8,0x70000);
          if ((int)((uint)*(byte *)(param_2 + 0x25) << 0x1f) < 0) {
            return;
          }
          *(byte *)(param_2 + 0x25) = *(byte *)(param_2 + 0x25) | 1;
          FUN_0c3be500(param_2);
          return;
        }
        if ((iVar4 == 0x2c68da78) || (iVar4 == 0x2c68da58)) {
          if (*(char *)(iRam200d1788 + 0x118) == '\0') {
            *(undefined1 *)(iRam200d1788 + 0x118) = 1;
            FUN_0c1d920c();
            FUN_0c1d9e50(iRam200d1788 + 0x11c,0xff222222);
            FUN_0c1d9e5e(iRam200d1788 + 0x11c,0xff);
            FUN_0c1d9f22(iRam200d1788 + 0x11c,0x18);
            FUN_0c1d9f14(iRam200d1788 + 0x11c,1);
            iVar3 = iRam200d1788 + 0x11c;
            uVar2 = FUN_0c2f3b20(0x200c90c0);
            FUN_0c1d9f06(iVar3,uVar2);
            FUN_0c1d920c(iRam200d1788 + 0x124);
            iVar3 = iRam200d1788 + 0x124;
            uVar2 = FUN_0c2f3b20(0x200c90a8);
            FUN_0c1d9f06(iVar3,uVar2);
            FUN_0c1d9ef8(iRam200d1788 + 0x124,0xff);
            FUN_0c1d9dd0(iRam200d1788 + 0x124,0x59,0xfffffff8);
            FUN_0c1d920c(iRam200d1788 + 300);
            iVar3 = iRam200d1788 + 300;
            uVar2 = FUN_0c2f3b20(0x200ca520);
            FUN_0c1d9f06(iVar3,uVar2);
            FUN_0c1d9ef8(iRam200d1788 + 300,0xff);
            FUN_0c1d9eea(iRam200d1788 + 300,0xffaaaaaa);
            FUN_0c1d9dd0(iRam200d1788 + 300,0x59,0xfffffff8);
            FUN_0c1d920c(iRam200d1788 + 0x134);
            iVar3 = iRam200d1788 + 0x134;
            uVar2 = FUN_0c2f3b20(0x200ca520);
            FUN_0c1d9f06(iVar3,uVar2);
            FUN_0c1d9ef8(iRam200d1788 + 0x134,0xff);
            FUN_0c1d9eea(iRam200d1788 + 0x134,0xff333333);
          }
          if (*param_2 == 0x2c68da78) {
            FUN_0c1c2d28(param_2,iRam200d1788 + 0x11c,0);
            FUN_0c1c2d28(param_2,iRam200d1788 + 0x124,0x90000);
            FUN_0c1c2d28(param_2,iRam200d1788 + 300,0xa0000);
            uVar2 = 0xb0000;
            iVar3 = iRam200d1788 + 0x134;
          }
          else {
            if (*param_2 != 0x2c68da58) {
              return;
            }
            uVar2 = 0;
            iVar3 = iRam200d1788 + 0x11c;
          }
        }
        else if (iVar4 == 0x2c68dab8) {
          if (*(char *)(iRam200d1788 + 0x13c) == '\0') {
            *(undefined1 *)(iRam200d1788 + 0x13c) = 1;
            FUN_0c1d920c();
            iVar3 = iRam200d1788 + 0x140;
            uVar2 = FUN_0c1c13a8();
            FUN_0c1d9e50(iVar3,uVar2);
            FUN_0c1d9e5e(iRam200d1788 + 0x140,0xff);
            iVar3 = iRam200d1788 + 0x140;
            uVar2 = FUN_0c2f3b20(0x200ba28c);
            FUN_0c1d9f06(iVar3,uVar2);
            FUN_0c1d9eea(iRam200d1788 + 0x140,0xffffffff);
            FUN_0c1d9dd0(iRam200d1788 + 0x140,0x48,0xfd);
            FUN_0c1d9dd0(iRam200d1788 + 0x140,0x47,0xffffffff);
          }
          uVar2 = 0;
          iVar3 = iRam200d1788 + 0x140;
        }
        else if (iVar4 == 0x2c6c6418) {
          if (*(char *)(iRam200d1788 + 0x148) == '\0') {
            *(undefined1 *)(iRam200d1788 + 0x148) = 1;
            FUN_0c1d920c();
            iVar3 = iRam200d1788 + 0x14c;
            uVar2 = FUN_0c2f3b20(0x200ce68c);
            FUN_0c1d9f06(iVar3,uVar2);
          }
          uVar2 = 0;
          iVar3 = iRam200d1788 + 0x14c;
        }
        else {
          if (iVar4 == 0x2c6ed168) {
            if (*(char *)(iRam200d1788 + 0x154) == '\0') {
              *(undefined1 *)(iRam200d1788 + 0x154) = 1;
              FUN_0c1d920c();
              FUN_0c1d9e5e(iRam200d1788 + 0x158,0);
              iVar3 = iRam200d1788 + 0x158;
              uVar2 = FUN_0c1c13a8();
              FUN_0c1d9e50(iVar3,uVar2);
              FUN_0c1d9e88(iRam200d1788 + 0x158,0xff);
              FUN_0c1d9e96(iRam200d1788 + 0x158,0);
              FUN_0c1d9f22(iRam200d1788 + 0x158,0);
              FUN_0c1d284c(iRam200d1788 + 0x158,0);
              iVar3 = iRam200d1788 + 0x158;
              uVar2 = FUN_0c2f3b20(0x200ceb68);
              FUN_0c1d9f06(iVar3,uVar2);
              FUN_0c1d9f14(iRam200d1788 + 0x158,2);
            }
            FUN_0c1c2d28(param_2,iRam200d1788 + 0x158,0);
            param_2[0xc] = 0x2c6983dd;
            param_2[0xd] = 0x2c6beb3d;
            return;
          }
          if (iVar4 == 0x2c6ed208) {
            if (*(char *)(iRam200d1788 + 0x160) == '\0') {
              *(undefined1 *)(iRam200d1788 + 0x160) = 1;
              FUN_0c1d920c();
              iVar3 = iRam200d1788 + 0x164;
              uVar2 = FUN_0c2f3b20(0x200c90b0);
              FUN_0c1d9f06(iVar3,uVar2);
              FUN_0c1d9ef8(iRam200d1788 + 0x164,0x66);
              FUN_0c1d9f14(iRam200d1788 + 0x164,2);
            }
            uVar2 = 0;
            iVar3 = iRam200d1788 + 0x164;
          }
          else if (iVar4 == 0x2c6b9594) {
            if (*(char *)(iRam200d1788 + 0x16c) == '\0') {
              *(undefined1 *)(iRam200d1788 + 0x16c) = 1;
              FUN_0c1d920c();
              iVar3 = iRam200d1788 + 0x170;
              uVar2 = FUN_0c2f3b20(0x200ba28c);
              FUN_0c1d9f06(iVar3,uVar2);
            }
            uVar2 = 0;
            iVar3 = iRam200d1788 + 0x170;
          }
          else if (iVar4 == 0x2c6ed228) {
            if (*(char *)(iRam200d1788 + 0x178) == '\0') {
              *(undefined1 *)(iRam200d1788 + 0x178) = 1;
              FUN_0c1d920c();
              iVar3 = iRam200d1788 + 0x17c;
              uVar2 = FUN_0c2f3b20(0x200c90a0);
              FUN_0c1d9f06(iVar3,uVar2);
            }
            uVar2 = 0;
            iVar3 = iRam200d1788 + 0x17c;
          }
          else if (iVar4 == 0x2c69c324) {
            if (*(char *)(iRam200d1788 + 0x184) == '\0') {
              *(undefined1 *)(iRam200d1788 + 0x184) = 1;
              FUN_0c1d920c();
              iVar3 = iRam200d1788 + 0x188;
              uVar2 = FUN_0c2f3b20(0x200c90b8);
              FUN_0c1d9f06(iVar3,uVar2);
            }
            uVar2 = 0;
            iVar3 = iRam200d1788 + 0x188;
          }
          else if (iVar4 == 0x2c68da98) {
            if (*(char *)(iRam200d1788 + 400) == '\0') {
              *(undefined1 *)(iRam200d1788 + 400) = 1;
              FUN_0c1d920c();
              FUN_0c1d9f14(iRam200d1788 + 0x194,2);
              FUN_0c1d920c(iRam200d1788 + 0x19c);
              iVar3 = iRam200d1788 + 0x19c;
              uVar2 = FUN_0c2f3b20(0x200c90c0);
              FUN_0c1d9f06(iVar3,uVar2);
              FUN_0c1d920c(iRam200d1788 + 0x1a4);
              iVar3 = iRam200d1788 + 0x1a4;
              uVar2 = FUN_0c2f3b20(0x200c90c0);
              FUN_0c1d9f06(iVar3,uVar2);
              FUN_0c1d920c(iRam200d1788 + 0x1ac);
              iVar3 = iRam200d1788 + 0x1ac;
              uVar2 = FUN_0c2f3b20(0x200ca520);
              FUN_0c1d9f06(iVar3,uVar2);
              FUN_0c1d9ef8(iRam200d1788 + 0x1ac,0x99);
              FUN_0c1d920c(iRam200d1788 + 0x1b4);
              iVar3 = iRam200d1788 + 0x1b4;
              uVar2 = FUN_0c2f3b20(0x200cbaac);
              FUN_0c1d9f06(iVar3,uVar2);
              FUN_0c1d9ef8(iRam200d1788 + 0x1b4,0xff);
              FUN_0c1d9eea(iRam200d1788 + 0x1b4,0xff222222);
              FUN_0c1d920c(iRam200d1788 + 0x1bc);
              iVar3 = iRam200d1788 + 0x1bc;
              uVar2 = FUN_0c2f3b20(0x200c90b8);
              FUN_0c1d9f06(iVar3,uVar2);
              FUN_0c1d9e5e(iRam200d1788 + 0x1bc,0xff);
              FUN_0c1d9e50(iRam200d1788 + 0x1bc,0xff222222);
            }
            FUN_0c1c2d28(param_2,iRam200d1788 + 0x194,0);
            FUN_0c1c2d28(param_2,iRam200d1788 + 0x19c,0x90000);
            FUN_0c1c2d28(param_2,iRam200d1788 + 0x1a4,0xa0000);
            FUN_0c1c2d28(param_2,iRam200d1788 + 0x1ac,0xb0000);
            FUN_0c1c2d28(param_2,iRam200d1788 + 0x1b4,0xc0000);
            uVar2 = 0xc0000;
            iVar3 = iRam200d1788 + 0x1bc;
          }
          else {
            if (iVar4 == 0x2c6ed248) {
              if (*(char *)(iRam200d1788 + 0x1c4) == '\0') {
                *(undefined1 *)(iRam200d1788 + 0x1c4) = 1;
                FUN_0c1d920c();
                iVar3 = iRam200d1788 + 0x1c8;
                uVar2 = FUN_0c2f3b20(0x200ceb68);
                FUN_0c1d9f06(iVar3,uVar2);
                FUN_0c1d284c(iRam200d1788 + 0x1c8,0);
                FUN_0c1d289e(iRam200d1788 + 0x1c8,0xfffffff8);
              }
              FUN_0c1c2d28(param_2,iRam200d1788 + 0x1c8,0);
              *(undefined1 *)((int)param_2 + 0x2de) = 10;
              return;
            }
            if (iVar4 == 0x2c6917c8) {
              if (*(char *)(iRam200d1788 + 0x1d0) == '\0') {
                *(undefined1 *)(iRam200d1788 + 0x1d0) = 1;
                FUN_0c1d920c();
                FUN_0c1d9e5e(iRam200d1788 + 0x1d4,0xff);
                iVar3 = iRam200d1788 + 0x1d4;
                uVar2 = FUN_0c1c13a8();
                FUN_0c1d9e50(iVar3,uVar2);
                FUN_0c1d9e88(iRam200d1788 + 0x1d4,0xff);
                FUN_0c1d9e96(iRam200d1788 + 0x1d4,0);
                FUN_0c1d9f22(iRam200d1788 + 0x1d4,0);
                FUN_0c1d284c(iRam200d1788 + 0x1d4,0);
                FUN_0c1d920c(iRam200d1788 + 0x1dc);
                FUN_0c1d9ece(iRam200d1788 + 0x1dc,0xff333333);
                FUN_0c1d9edc(iRam200d1788 + 0x1dc,0xff);
                notice_label(iRam200d1788 + 0x1dc,0xe);
                FUN_0c1d9dd0(iRam200d1788 + 0x1dc,7,0x13e);
                FUN_0c1d9dd0(iRam200d1788 + 0x1dc,8,0xb6);
                FUN_0c1d9dee(iRam200d1788 + 0x1dc,0x58);
                FUN_0c1d9f22(iRam200d1788 + 0x1dc,0x28);
                FUN_0c1d920c(iRam200d1788 + 0x1e4);
                FUN_0c1d9ece(iRam200d1788 + 0x1e4,0xffffffff);
                FUN_0c1d9edc(iRam200d1788 + 0x1e4,0xff);
                notice_label(iRam200d1788 + 0x1e4,10);
                FUN_0c1d9f22(iRam200d1788 + 0x1e4,0x28);
              }
              FUN_0c1c2d28(param_2,iRam200d1788 + 0x1d4,0);
              FUN_0c1c2d28(param_2,iRam200d1788 + 0x1dc,0x10000);
              uVar2 = 0x20000;
              iVar3 = iRam200d1788 + 0x1e4;
            }
            else if (iVar4 == 0x2c6b7108) {
              if (*(char *)(iRam200d1788 + 0x1ec) == '\0') {
                *(undefined1 *)(iRam200d1788 + 0x1ec) = 1;
                FUN_0c1d920c();
                iVar3 = FUN_0c1d78fc(uRam200b3750);
                if (iVar3 == 0x150) {
                  uVar2 = 0xff;
                }
                else {
                  uVar2 = 0;
                }
                FUN_0c1d9e5e(iRam200d1788 + 0x1f0,uVar2);
                FUN_0c1d9e50(iRam200d1788 + 0x1f0,0xff000000);
                FUN_0c1d9e96(iRam200d1788 + 0x1f0,0);
                FUN_0c1d9f22(iRam200d1788 + 0x1f0,0);
                FUN_0c1d9dfc(iRam200d1788 + 0x1f0,0x6c);
                FUN_0c1d9e34(iRam200d1788 + 0x1f0,8);
                zh_hans(iRam200d1788 + 0x1f0,0x18);
                FUN_0c1d9e0a(iRam200d1788 + 0x1f0,0x80);
              }
              uVar2 = 0;
              iVar3 = iRam200d1788 + 0x1f0;
            }
            else {
              if (iVar4 != 0x2c6917a8) {
                if ((iVar4 != 0x2c6ed1e8) && (iVar4 != 0x2c6ed1a8)) {
                  if (iVar4 != 0x2c6ed1c8) {
                    return;
                  }
                  if (*(char *)(iRam200d1788 + 0x204) == '\0') {
                    *(undefined1 *)(iRam200d1788 + 0x204) = 1;
                    FUN_0c1d920c();
                    FUN_0c1d9e50(iRam200d1788 + 0x208,0xff1b1b1b);
                    FUN_0c1d9e5e(iRam200d1788 + 0x208,0xff);
                    FUN_0c1d284c(iRam200d1788 + 0x208,0);
                    FUN_0c1d9ece(iRam200d1788 + 0x208,0xff1b1b1b);
                    notice_label(iRam200d1788 + 0x208,3);
                    FUN_0c1d9edc(iRam200d1788 + 0x208,0xff);
                  }
                  FUN_0c1c2d28(param_2,iRam200d1788 + 0x208,0x20000);
                  if (param_2[0x17] == 0) {
                    iVar3 = FUN_0c1deba0(param_2);
                    param_2[0x17] = iVar3;
                  }
                  iVar3 = watch_stress(param_2,0);
                  if (iVar3 == 1) {
                    uVar2 = 0x2c6eae55;
                  }
                  else {
                    uVar2 = 0x2c6eae7e;
                  }
                  ingore_call_or_msg(param_2[0x17],uVar2);
                  FUN_0c1efff6(param_2[0x17]);
                  FUN_0c1c2fca(param_2[0x17],0);
                  FUN_0c44f130(param_2[0x17],0xff);
                  FUN_0c44f140(param_2[0x17],0xffffffff);
                  return;
                }
                FUN_0c2f3a00(param_2);
                return;
              }
              if (*(char *)(iRam200d1788 + 0x1f8) == '\0') {
                *(undefined1 *)(iRam200d1788 + 0x1f8) = 1;
                FUN_0c1d920c();
                iVar3 = FUN_0c1d78fc(uRam200b3750);
                if (iVar3 == 0x150) {
                  uVar2 = 0xff;
                }
                else {
                  uVar2 = 0;
                }
                FUN_0c1d9e5e(iRam200d1788 + 0x1fc,uVar2);
                FUN_0c1d9e50(iRam200d1788 + 0x1fc,0xff000000);
                FUN_0c1d9e96(iRam200d1788 + 0x1fc,0);
                FUN_0c1d9f22(iRam200d1788 + 0x1fc,0);
                FUN_0c1d289e(iRam200d1788 + 0x1fc,0);
                FUN_0c1d9dd0(iRam200d1788 + 0x1fc,0x65,0x6a4);
              }
              uVar2 = 0;
              iVar3 = iRam200d1788 + 0x1fc;
            }
          }
        }
      }
      FUN_0c1c2d28(param_2,iVar3,uVar2);
    }
  }
  return;
}


