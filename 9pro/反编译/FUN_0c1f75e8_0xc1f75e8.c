//  @ 0xc1f75e8  (thumb)

void FUN_0c1f75e8(void)

{
  undefined4 uVar1;
  uint uVar2;
  int unaff_r5;
  undefined4 *puVar3;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  int iVar4;
  int unaff_r9;
  int iVar5;
  int unaff_r10;
  int unaff_r11;
  
  do {
    iVar5 = unaff_r10 + 1;
    do {
      iVar4 = unaff_r9;
      unaff_r8 = unaff_r8 + -1;
      unaff_r9 = iVar4 + 0x6c;
      if (unaff_r8 == 0) {
        if ((unaff_r6 != 0) && (iRam200c9a6c != 0)) {
          func_0x0c437b2c();
          func_0x0c437b2c(iRam200c9a6c,0,2);
        }
        if ((unaff_r7[1] != 0) && (iRam200c9e98 != 0)) {
          func_0x0c437b2c(unaff_r7[1],1);
          func_0x0c437b2c(iRam200c9e98,1,2);
        }
        if (unaff_r5 != 0) {
          puVar3 = (undefined4 *)0x200c9e90;
          if ((iRam200c9e90 == 0) || (*(char *)(unaff_r11 + 0x140) == '\0')) {
            puVar3 = (undefined4 *)0x200c9b78;
            if ((iRam200c9b78 == 0) || (*(char *)(unaff_r11 + 0x1ac) == '\0')) goto LAB_0c1f74bc;
            func_0x0c437b2c();
            uVar1 = 3;
          }
          else {
            func_0x0c437b2c();
            uVar1 = 2;
          }
          func_0x0c437b2c(*puVar3,uVar1,2);
        }
LAB_0c1f74bc:
        FUN_0c1f0008();
        return;
      }
    } while ((*(char *)(iVar4 + 0xd4) == '\0') || (2 < iVar5));
    uVar1 = unaff_r7[unaff_r10 + 4];
    *unaff_r7 = uVar1;
    func_0x0c1c303a(uVar1,0xffffffff,0);
    uVar2 = *(uint *)(iVar4 + 0x70);
    uVar1 = *unaff_r7;
    unaff_r10 = iVar5;
    if (uVar2 == 0) {
      vibrate_custom_timer_cb(uVar1,0x2c62b0ac);
    }
    else {
      if (0x1869e < uVar2) {
        uVar2 = 99999;
      }
      *unaff_r7 = uVar1;
      check_support_language(uVar1,0x2c69c717,uVar2);
      func_0x0c1bafe2(*unaff_r7,1,(int)*(short *)(iVar5 * 2 + 0x2c691928),0xf);
    }
  } while( true );
}


