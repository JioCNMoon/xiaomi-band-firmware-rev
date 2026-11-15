/* xW @ 0xc003ed0 */

/* WARNING: Instruction at (ram,0x0c003ed2) overlaps instruction at (ram,0x0c003ed0)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int xW(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int unaff_r4;
  uint uVar6;
  uint unaff_r5;
  int unaff_r6;
  uint unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr5;
  undefined4 in_cr15;
  
  coprocessor_function2(2,0xe,2,in_cr15,in_cr5,in_cr0);
  *(char *)(param_2 + 5) = (char)param_2;
  while (iVar1 = func_0x0c029390(uRam0c003f10,param_2,_DAT_0c003f1c),
        *(char *)(iRam0c003f14 + iVar1 * 0x18) == '\0') {
    func_0x0c028c9c(0x10,uRam0c003f18);
    param_2 = 0x749;
  }
  if (*(char *)(iRam0c003f20 + iVar1) == '\0') {
    func_0x0c004bb4();
    iVar1 = iRam0c00396c;
    iVar4 = unaff_r4 * 0x18 + iRam0c00396c;
    uVar2 = *(uint *)(iVar4 + 8);
    uVar6 = unaff_r5 & 0xffffff;
    if (uVar6 < uVar2) {
      if (uVar2 - uVar6 < unaff_r7) {
        iVar4 = 0xc;
      }
      else {
        uVar2 = *(uint *)(iVar4 + 0xc);
        func_0x0c004d4c();
        if ((unaff_r4 == 0) && (*(int *)(iVar1 + 0x10) << 0x1c < 0)) {
          func_0x0c00475c();
        }
        iVar4 = 0;
        while ((unaff_r7 != 0 && (iVar4 == 0))) {
          uVar3 = unaff_r7;
          if (uVar2 <= unaff_r7) {
            uVar3 = uVar2;
          }
          uVar5 = uVar2 - (uVar2 - 1 & uVar6);
          if (uVar3 <= uVar5) {
            uVar5 = uVar3;
          }
          iVar4 = func_0x0c005744();
          uVar6 = uVar6 + uVar5;
          unaff_r6 = unaff_r6 + uVar5;
          unaff_r7 = unaff_r7 - uVar5;
        }
        if ((unaff_r4 == 0) && (*(int *)(iVar1 + 0x10) << 0x1c < 0)) {
          func_0x0c00475c();
        }
        func_0x0c004da4();
        if (iVar4 == 1) {
          *(undefined1 *)(iRam0c00395c + unaff_r4) = 4;
          *(uint *)(iRam0c003960 + unaff_r4 * 4) = uVar6;
          *(int *)(iRam0c003964 + unaff_r4 * 4) = unaff_r6;
          *(uint *)(iRam0c003968 + unaff_r4 * 4) = unaff_r7;
        }
        else {
          *(undefined1 *)(iRam0c00395c + unaff_r4) = 0;
        }
      }
    }
    else {
      iVar4 = 0xb;
    }
    return iVar4;
  }
  return 10;
}

