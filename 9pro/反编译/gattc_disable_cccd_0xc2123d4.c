// gattc_disable_cccd @ 0xc2123d4  (thumb)

void gattc_disable_cccd(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  undefined4 unaff_r4;
  char *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  short unaff_r9;
  int unaff_r11;
  int unaff_s16;
  
  do {
    *(undefined4 *)(*param_4 + param_3 * 4 + 100) = unaff_r4;
    uVar1 = func_0x0c1debbc(unaff_r4);
    func_0x0c1baf58(uVar1,0x38,0x25);
    uVar2 = func_0x0c1c13ec();
    func_0x0c1c303a(uVar1,uVar2,0);
    uVar2 = func_0x0c2f3b20(0x200c9c9c);
    func_0x0c1c305a(uVar1,uVar2,0);
    func_0x0c1c304a(uVar1,0x99,0);
    func_0x0c1c308a(uVar1,2,0);
    func_0x0c1e44d8(uVar1,3);
    if (unaff_r6 == 3) {
      uVar4 = 0x2c69831c;
      uVar2 = 0x2c698330;
    }
    else {
      uVar4 = 0x2c697a9d;
      uVar2 = 0x2c697ab0;
    }
    uVar2 = func_0x0c0645fa(uVar2,uVar4);
    func_0x0c1e3e08(uVar1,uVar2);
    func_0x0c1bafe2(uVar1,2,0,0x4d);
    unaff_r11 = unaff_r11 + 0x10;
    *(uint *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + 0x9eU & 0xffff;
    if (unaff_r8 == 0) {
      unaff_r8 = 1;
    }
    else {
      unaff_r6 = unaff_r6 + 1;
      unaff_r9 = unaff_r9 + 0x92;
      *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + 0x20;
      if (unaff_r6 == 4) {
        uVar1 = func_0x0c1bf09c();
        func_0x0c1baf42(uVar1,0,0x2ce);
        func_0x0c1b916c(uVar1,0x10);
        uVar2 = func_0x0c1c13a8();
        func_0x0c1c2f3a(uVar1,uVar2,0);
        func_0x0c1c2faa(uVar1,0);
        func_0x0c4349c0(0x200caa90,0,0x10);
        iVar3 = func_0x0c3b73dc(0x2c69834e,0x2c698343);
        if ((iVar3 - 1U < 0x10) &&
           (iVar3 = func_0x0c3b7514(0x2c69834e,0x2c698343,0x200caa90,0x10), iVar3 - 1U < 0x10)) {
          cVar5 = cRam200caa98;
          if (cRam200caa98 != '\0') {
            cVar5 = '\x01';
          }
        }
        else {
          func_0x0c06b0e8(3,0x2c698367,0x2c6923b3,0x2c69937d);
          func_0x0c06b0e8(3,0x2c69838c,0x2c6923b3,0x2c699478);
          cVar5 = '\0';
        }
        *unaff_r5 = cVar5;
        uVar1 = func_0x0c1deba0(*(undefined4 *)(unaff_r5 + 0x18));
        *(undefined4 *)(unaff_r5 + 0x14) = uVar1;
        func_0x0c1e17d8(uVar1,0x2c6983b3);
        func_0x0c1bafe2(*(undefined4 *)(unaff_r5 + 0x14),5,0);
        if ((iRam200cab78 != 0) && (*(int *)(unaff_r5 + 0x18) != 0)) {
          uVar1 = func_0x0c3bda64();
          func_0x0c3bda96(uVar1,0x2c6983dd);
          func_0x0c1baf58(uVar1,0xa0,0x50);
          func_0x0c3bdaba(uVar1,0xff277af7);
          func_0x0c1c309a(uVar1,0x28,0);
          func_0x0c1bafe2(uVar1,5,0,0xfffffffc);
          func_0x0c1c1158(uVar1,&UNK_0c28e9b9,7,0);
          *(undefined4 *)(iRam200cab78 + 8) = uVar1;
        }
        func_0x0c1bba44(*(undefined4 *)(unaff_r5 + 0x10),1);
        func_0x0c3c8980(&UNK_0c2920b5);
        return;
      }
      unaff_s16 = (int)unaff_r9;
      unaff_r8 = 0;
      *(int *)(unaff_r7 + 4) = unaff_r6 * 8 + 0x2c699978;
      unaff_r11 = *(int *)(unaff_r7 + 8);
      *(undefined4 *)(unaff_r7 + 0xc) = 0x11;
    }
    unaff_r4 = func_0x0c1deba0();
    uVar1 = **(undefined4 **)(unaff_r7 + 4);
    *(undefined4 **)(unaff_r7 + 4) = *(undefined4 **)(unaff_r7 + 4) + 1;
    func_0x0c1e17d8(unaff_r4,uVar1);
    func_0x0c1baf42(unaff_r4,(int)*(short *)(unaff_r7 + 0xc),unaff_s16);
    func_0x0c1bba44(unaff_r4,2);
    func_0x0c1c1158(unaff_r4,&UNK_0c294581,7,unaff_r11);
    param_4 = (int *)0x200cab78;
    param_3 = unaff_r8 + unaff_r6 * 2;
  } while( true );
}


