/* E_BLUE @ 0xc2fe0ae */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 E_BLUE(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int iVar3;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  int unaff_r10;
  int unaff_r11;
  
  do {
    func_0x0c130d74(6,_DAT_0c2fe0f0,param_3,param_4);
    param_3 = unaff_r11 + 1;
    do {
      if (*(int *)(unaff_r8 + 8) < 1) {
code_r0x0c2fe028:
        unaff_r10 = func_0x0c2e9280(unaff_r6,unaff_r10);
      }
      else {
        iVar3 = 0;
        iVar2 = unaff_r4 + 4;
        do {
          while( true ) {
            func_0x0c2e95d4(iVar2,unaff_r7 + 8,0x28);
            iVar1 = func_0x0c3042f8(6);
            if (iVar1 != 0) break;
            iVar3 = iVar3 + 1;
            iVar2 = iVar2 + 0x34;
            if (*(int *)(unaff_r8 + 8) <= iVar3) goto code_r0x0c2fe028;
          }
          func_0x0c130d74(6);
          iVar3 = iVar3 + 1;
          iVar2 = iVar2 + 0x34;
        } while (iVar3 < *(int *)(unaff_r8 + 8));
        unaff_r10 = func_0x0c2e9280(unaff_r6,unaff_r10);
      }
      if (unaff_r10 == 0) {
        iVar2 = unaff_r7[1];
        do {
          iVar3 = func_0x0c2e9228(unaff_r6);
          if ((iVar3 != 0) && (iVar3 = func_0x0c3042f8(6), iVar3 != 0)) {
            func_0x0c130d74(6,uRam0c2fe0f4);
          }
          iVar2 = func_0x0c2e9280(*unaff_r7,iVar2);
          if (iVar2 == 0) {
            func_0x0c144f5c(uRam0c2fe0ec);
            return 0;
          }
          iVar3 = func_0x0c2e92a4(iVar2);
          unaff_r6 = *(undefined4 *)(iVar3 + 0x3c);
          func_0x0c2e8fbc(iVar3 + 0x2c,unaff_r7 + 3);
          iVar1 = func_0x0c3042f8(6);
          if (iVar1 != 0) {
            func_0x0c130d74(6,uRam0c2fe0f8,*(undefined4 *)(iVar3 + 4),*(undefined1 *)(iVar3 + 8));
          }
          unaff_r10 = func_0x0c2e9260(unaff_r6);
        } while (unaff_r10 == 0);
        param_3 = 0;
        unaff_r7[1] = iVar2;
      }
      unaff_r8 = func_0x0c2e92a4(unaff_r10);
      unaff_r4 = *(int *)(unaff_r8 + 0xc);
      iVar2 = func_0x0c3042f8(6);
    } while (iVar2 == 0);
    param_4 = (uint)*(ushort *)(unaff_r8 + 4);
    unaff_r11 = param_3;
  } while( true );
}

