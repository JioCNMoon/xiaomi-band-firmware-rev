//  @ 0xc1f73f8  (thumb)

void FUN_0c1f73f8(void)

{
  undefined4 uVar1;
  uint uVar2;
  int unaff_r5;
  int unaff_r6;
  undefined4 *puVar3;
  undefined4 *unaff_r7;
  undefined4 *unaff_r8;
  int iVar4;
  short unaff_r9;
  int iVar5;
  int unaff_r10;
  int iVar6;
  char in_ZR;
  
  while (in_ZR == '\0') {
    uVar1 = func_0x0c1bf09c();
    *unaff_r8 = uVar1;
    func_0x0c1baf58(uVar1,0x6c,0x3c);
    func_0x0c1bafe2(*unaff_r8,1,(int)unaff_r9);
    func_0x0c1c2faa(*unaff_r8,0);
    func_0x0c1c2f4a(*unaff_r8,0);
    func_0x0c1c1158(*unaff_r8);
    unaff_r10 = unaff_r10 + 1;
    func_0x0c1bbaba(*unaff_r8,0x4000);
    unaff_r9 = unaff_r9 + 0x6c;
    unaff_r8 = unaff_r8 + 1;
    in_ZR = unaff_r10 == 3;
  }
  uRam200c9a9c = 1;
  iVar5 = 0x200a0274;
  iVar4 = 4;
  iVar6 = 0;
  do {
    if ((*(char *)(iVar5 + 0x68) != '\0') && (iVar6 < 3)) {
      uVar1 = unaff_r7[iVar6 + 3];
      *unaff_r7 = uVar1;
      func_0x0c1c303a(uVar1,0xffffffff,0);
      uVar2 = *(uint *)(iVar5 + 4);
      uVar1 = *unaff_r7;
      if (uVar2 == 0) {
        vibrate_custom_timer_cb(uVar1,0x2c62b0ac);
      }
      else {
        if (0x1869e < uVar2) {
          uVar2 = 99999;
        }
        *unaff_r7 = uVar1;
        check_support_language(uVar1,0x2c69c717,uVar2);
        func_0x0c1bafe2(*unaff_r7,1,(int)*(short *)(iVar6 * 2 + 0x2c691928),0xf);
      }
      iVar6 = iVar6 + 1;
    }
    iVar4 = iVar4 + -1;
    iVar5 = iVar5 + 0x6c;
  } while (iVar4 != 0);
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
    if ((iRam200c9e90 == 0) || (cRam200a03b4 == '\0')) {
      puVar3 = (undefined4 *)0x200c9b78;
      if ((iRam200c9b78 == 0) || (cRam200a0420 == '\0')) goto LAB_0c1f74bc;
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


