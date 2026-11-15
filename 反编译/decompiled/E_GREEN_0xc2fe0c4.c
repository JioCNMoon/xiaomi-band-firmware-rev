/* E_GREEN @ 0xc2fe0c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 E_GREEN(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *unaff_r7;
  int unaff_r8;
  
  do {
    if (param_1 != 0) {
      func_0x0c130d74(6,_DAT_0c2fe0f4);
    }
    do {
      unaff_r8 = func_0x0c2e9280(*unaff_r7,unaff_r8);
      if (unaff_r8 == 0) {
        func_0x0c144f5c(uRam0c2fe0ec);
        return 0;
      }
      iVar1 = func_0x0c2e92a4(unaff_r8);
      uVar7 = *(undefined4 *)(iVar1 + 0x3c);
      func_0x0c2e8fbc(iVar1 + 0x2c,unaff_r7 + 3);
      iVar2 = func_0x0c3042f8(6);
      if (iVar2 != 0) {
        func_0x0c130d74(6,uRam0c2fe0f8,*(undefined4 *)(iVar1 + 4),*(undefined1 *)(iVar1 + 8));
      }
      iVar1 = func_0x0c2e9260(uVar7);
      if (iVar1 != 0) {
        unaff_r7[1] = unaff_r8;
        iVar2 = 0;
        do {
          while( true ) {
            iVar3 = func_0x0c2e92a4(iVar1);
            iVar5 = *(int *)(iVar3 + 0xc);
            iVar4 = func_0x0c3042f8(6);
            iVar6 = iVar2;
            if (iVar4 != 0) {
              iVar6 = iVar2 + 1;
              func_0x0c130d74(6,_DAT_0c2fe0f0,iVar2,*(undefined2 *)(iVar3 + 4));
            }
            iVar2 = iVar6;
            if (0 < *(int *)(iVar3 + 8)) break;
code_r0x0c2fe028:
            iVar1 = func_0x0c2e9280(uVar7,iVar1);
            if (iVar1 == 0) goto code_r0x0c2fe036;
          }
          iVar6 = 0;
          iVar5 = iVar5 + 4;
          do {
            while( true ) {
              func_0x0c2e95d4(iVar5,unaff_r7 + 8,0x28);
              iVar4 = func_0x0c3042f8(6);
              if (iVar4 != 0) break;
              iVar6 = iVar6 + 1;
              iVar5 = iVar5 + 0x34;
              if (*(int *)(iVar3 + 8) <= iVar6) goto code_r0x0c2fe028;
            }
            func_0x0c130d74(6);
            iVar6 = iVar6 + 1;
            iVar5 = iVar5 + 0x34;
          } while (iVar6 < *(int *)(iVar3 + 8));
          iVar1 = func_0x0c2e9280(uVar7,iVar1);
        } while (iVar1 != 0);
code_r0x0c2fe036:
        unaff_r8 = unaff_r7[1];
      }
      iVar1 = func_0x0c2e9228(uVar7);
    } while (iVar1 == 0);
    param_1 = func_0x0c3042f8(6);
  } while( true );
}

