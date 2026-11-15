//  @ 0xc1f742c  (thumb)

void FUN_0c1f742c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_r5;
  int unaff_r6;
  undefined4 *puVar4;
  undefined4 *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int iVar5;
  int unaff_r10;
  int unaff_r11;
  
  do {
    *unaff_r7 = param_1;
    func_0x0c1c303a(param_1,param_2,param_3);
    uVar3 = *(uint *)(unaff_r9 + 4);
    uVar2 = *unaff_r7;
    if (uVar3 == 0) {
      vibrate_custom_timer_cb(uVar2,0x2c62b0ac);
    }
    else {
      if (0x1869e < uVar3) {
        uVar3 = 99999;
      }
      *unaff_r7 = uVar2;
      check_support_language(uVar2,0x2c69c717,uVar3);
      func_0x0c1bafe2(*unaff_r7,1,(int)*(short *)(unaff_r10 * 2 + 0x2c691928),0xf);
    }
    iVar5 = unaff_r9;
    do {
      unaff_r8 = unaff_r8 + -1;
      unaff_r9 = iVar5 + 0x6c;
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
          puVar4 = (undefined4 *)0x200c9e90;
          if ((iRam200c9e90 == 0) || (*(char *)(unaff_r11 + 0x140) == '\0')) {
            puVar4 = (undefined4 *)0x200c9b78;
            if ((iRam200c9b78 == 0) || (*(char *)(unaff_r11 + 0x1ac) == '\0')) goto LAB_0c1f74bc;
            func_0x0c437b2c();
            uVar2 = 3;
          }
          else {
            func_0x0c437b2c();
            uVar2 = 2;
          }
          func_0x0c437b2c(*puVar4,uVar2,2);
        }
LAB_0c1f74bc:
        FUN_0c1f0008();
        return;
      }
      pcVar1 = (char *)(iVar5 + 0xd4);
      iVar5 = unaff_r9;
    } while ((*pcVar1 == '\0') || (2 < unaff_r10 + 1));
    param_1 = unaff_r7[unaff_r10 + 4];
    param_3 = 0;
    param_2 = 0xffffffff;
    unaff_r10 = unaff_r10 + 1;
  } while( true );
}


