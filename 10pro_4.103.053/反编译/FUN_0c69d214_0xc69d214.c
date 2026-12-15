// FUN_0c69d214 @ 0xc69d214  (thumb)

/* WARNING: Possible PIC construction at 0x0c69c82e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c69c832) */
/* WARNING: Removing unreachable block (ram,0x0c69c880) */
/* WARNING: Removing unreachable block (ram,0x0c69c88a) */
/* WARNING: Removing unreachable block (ram,0x0c69c89a) */
/* WARNING: Removing unreachable block (ram,0x0c69c8a6) */
/* WARNING: Removing unreachable block (ram,0x0c69c8b6) */
/* WARNING: Removing unreachable block (ram,0x0c69c8b8) */
/* WARNING: Removing unreachable block (ram,0x0c69c8bc) */
/* WARNING: Removing unreachable block (ram,0x0c69c8be) */
/* WARNING: Removing unreachable block (ram,0x0c69c8c4) */
/* WARNING: Removing unreachable block (ram,0x0c69c8d0) */
/* WARNING: Removing unreachable block (ram,0x0c69c8d8) */
/* WARNING: Removing unreachable block (ram,0x0c69cec2) */
/* WARNING: Removing unreachable block (ram,0x0c69cec6) */
/* WARNING: Removing unreachable block (ram,0x0c69cfce) */
/* WARNING: Removing unreachable block (ram,0x0c69cecc) */
/* WARNING: Removing unreachable block (ram,0x0c69cece) */
/* WARNING: Removing unreachable block (ram,0x0c69ceec) */
/* WARNING: Removing unreachable block (ram,0x0c69ceee) */
/* WARNING: Removing unreachable block (ram,0x0c69c8ea) */
/* WARNING: Removing unreachable block (ram,0x0c69cade) */
/* WARNING: Removing unreachable block (ram,0x0c69cae4) */
/* WARNING: Removing unreachable block (ram,0x0c69c8f0) */
/* WARNING: Removing unreachable block (ram,0x0c69c906) */
/* WARNING: Removing unreachable block (ram,0x0c69c910) */
/* WARNING: Removing unreachable block (ram,0x0c69c912) */
/* WARNING: Removing unreachable block (ram,0x0c69cafc) */
/* WARNING: Removing unreachable block (ram,0x0c69cb32) */
/* WARNING: Removing unreachable block (ram,0x0c69cb06) */
/* WARNING: Removing unreachable block (ram,0x0c69ca1a) */
/* WARNING: Removing unreachable block (ram,0x0c69cb10) */
/* WARNING: Removing unreachable block (ram,0x0c69cf9a) */
/* WARNING: Removing unreachable block (ram,0x0c69cb26) */
/* WARNING: Removing unreachable block (ram,0x0c69ca24) */
/* WARNING: Removing unreachable block (ram,0x0c69ca30) */
/* WARNING: Removing unreachable block (ram,0x0c69ca70) */
/* WARNING: Removing unreachable block (ram,0x0c69ca98) */
/* WARNING: Removing unreachable block (ram,0x0c69cfd2) */
/* WARNING: Removing unreachable block (ram,0x0c69cb2e) */
/* WARNING: Removing unreachable block (ram,0x0c69caa4) */
/* WARNING: Removing unreachable block (ram,0x0c69caca) */
/* WARNING: Removing unreachable block (ram,0x0c69ce96) */
/* WARNING: Removing unreachable block (ram,0x0c69ce98) */
/* WARNING: Removing unreachable block (ram,0x0c69ceb8) */
/* WARNING: Removing unreachable block (ram,0x0c69cebc) */
/* WARNING: Removing unreachable block (ram,0x0c69cad8) */
/* WARNING: Removing unreachable block (ram,0x0c69cb42) */
/* WARNING: Removing unreachable block (ram,0x0c69cb5a) */
/* WARNING: Removing unreachable block (ram,0x0c69ce52) */
/* WARNING: Removing unreachable block (ram,0x0c69cbac) */
/* WARNING: Removing unreachable block (ram,0x0c69cbb2) */
/* WARNING: Removing unreachable block (ram,0x0c69cbcc) */
/* WARNING: Removing unreachable block (ram,0x0c69cf28) */
/* WARNING: Removing unreachable block (ram,0x0c69cfa0) */
/* WARNING: Removing unreachable block (ram,0x0c69cf62) */
/* WARNING: Removing unreachable block (ram,0x0c69cfb4) */
/* WARNING: Removing unreachable block (ram,0x0c69cf84) */
/* WARNING: Removing unreachable block (ram,0x0c69cfb6) */
/* WARNING: Removing unreachable block (ram,0x0c69cfcc) */
/* WARNING: Removing unreachable block (ram,0x0c69cf88) */
/* WARNING: Removing unreachable block (ram,0x0c69cf98) */
/* WARNING: Removing unreachable block (ram,0x0c69cbe4) */
/* WARNING: Removing unreachable block (ram,0x0c69ce2a) */
/* WARNING: Removing unreachable block (ram,0x0c69cbec) */
/* WARNING: Removing unreachable block (ram,0x0c69ce5a) */
/* WARNING: Removing unreachable block (ram,0x0c69cbf4) */
/* WARNING: Removing unreachable block (ram,0x0c69cc3e) */
/* WARNING: Removing unreachable block (ram,0x0c69cc9a) */
/* WARNING: Removing unreachable block (ram,0x0c69ce16) */
/* WARNING: Removing unreachable block (ram,0x0c69ce18) */
/* WARNING: Removing unreachable block (ram,0x0c69ce1a) */

void FUN_0c69d214(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined4 uStack_88;
  undefined4 uStack_84;
  
  if ((((iRam20108b4c == 0) || (*(char *)(iRam20108b4c + 4) == '\0')) ||
      (*(int *)(iRam20108b4c + 8) == 0)) || (iVar3 = func_0x0c595db0(param_2), iVar3 == 0)) {
    return;
  }
  func_0x0c5972e8(*(undefined4 *)(iRam20108b4c + 8));
  iVar4 = *(int *)(iRam20108b4c + 8);
  iVar5 = *(int *)(iRam20108b4c + 0xc);
  if ((iVar4 != 0) && (iVar3 != 0)) {
    uVar1 = func_0x0c597298();
    iVar2 = FUN_0c899fb4(uVar1,iVar4);
    if (iVar2 != 0) {
      func_0x0c5963e8(iVar2,0x2cc6513c);
      func_0x0c597290(iVar2,2,0);
      if (iVar5 == 1) {
        uVar1 = 0x2cc651e8;
      }
      else {
        uVar1 = 0x2cc651f0;
      }
      uVar1 = FUN_0ca41974(uVar1);
      uVar1 = FUN_0c5f96d8(iVar4,uVar1,0,0,0);
      FUN_0c5f9860(uVar1,0xffffff);
      func_0x0c596f60(uVar1,0);
      uVar1 = func_0x0c595bb0(iVar4);
      func_0x0c596f60(uVar1,0);
      func_0x0c597288(uVar1,0);
      func_0x0c5975c0(uVar1,0);
      func_0x0c595bc8(uVar1,0);
      func_0x0c596568(uVar1,0);
      func_0x0c595d88(uVar1,0);
      func_0x0c5964b8(uVar1,0x10);
      func_0x0c596248(uVar1,0x200007d1);
      func_0x0c597290(uVar1,9,0);
      func_0x0c596d90(uVar1,1,0);
      func_0x0c596128(uVar1,1);
      func_0x0c595d68(uVar1,2,2);
      func_0x0c596f00(uVar1,0x1a,0);
      uVar1 = func_0x0c595bb0(uVar1);
      func_0x0c596248(uVar1,0x120,0xb2);
      func_0x0c596f60(uVar1,0);
      func_0x0c597288(uVar1,0);
      func_0x0c5975c0(uVar1,0);
      func_0x0c595bc8(uVar1,0);
      func_0x0c596568(uVar1,0);
      func_0x0c595d88(uVar1,0);
      func_0x0c5964b8(uVar1,0x10);
      func_0x0c596cf0(uVar1,0x100000);
      func_0x0c596798(uVar1,0x2cc651f8,0);
      uVar1 = FUN_0c878a2c(uVar1);
      FUN_0c878eac(uVar1,0x15);
      func_0x0c596f60(uVar1,0);
      iVar4 = func_0x0c597298(uVar1);
      if (iVar4 == 0) {
        func_0x0c596c78(2,0x2cc1b834,0x4b,0x2cdcf210,0x2cbda5e4);
      }
      else {
        iVar4 = func_0x0c596478();
        func_0x0c5973a8(uVar1,iVar4 + -1);
      }
      iVar4 = 0xe;
      func_0x0c596cf0(uVar1,0x100000);
      while( true ) {
        iVar2 = iVar3 + iVar4 * 0x20;
        if (((*(int *)(iVar2 + 0x1c) != 0) || (*(int *)(iVar2 + 0x20) != 0)) ||
           ((*(int *)(iVar3 + (iVar4 + 1) * 0x20 + 4) != 0 ||
            ((((*(int *)(iVar2 + 0x28) != 0 || (*(int *)(iVar2 + 0x2c) != 0)) ||
              (*(int *)(iVar2 + 0x30) != 0)) ||
             ((*(int *)(iVar2 + 0x34) != 0 || (*(int *)(iVar2 + 0x38) != 0)))))))) break;
        bVar6 = iVar4 == 0;
        iVar4 = iVar4 + -1;
        if (bVar6) {
          FUN_0ca4ef40(6,0,0x2cc65224,0x2cc65e90,0x2cdcf228,iVar5,iVar4,0xf);
LAB_0c69c6d2:
          iVar4 = 0xe;
SUB_0c595e50:
          FUN_0c878a48(uVar1,5);
          FUN_0c878d7c(uVar1,0);
          FUN_0c878c2c(uVar1,2,0,iVar4);
          FUN_0c878f04(uVar1,2,0,0,0,0,0,0);
          FUN_0c878f04(uVar1,1,0,0,0,0,0,0);
          func_0x0c596568(uVar1,5,0);
          func_0x0c595d88(uVar1,5,0);
          func_0x0c5975c0(uVar1,5,0);
          func_0x0c595bc8(uVar1,5,0);
          func_0x0c596690(uVar1,10,0x50000);
          uStack_88 = CONCAT13(uStack_88._3_1_,0xff0000);
          uStack_88 = CONCAT22(uStack_88._2_2_,0x3b29);
          func_0x0c596710(uVar1,uStack_88,0x50000);
          func_0x0c595b00(uVar1,0xa0,0x50000);
          func_0x0c5975b8(uVar1,4,0x20000);
          func_0x0c5974d0(uVar1,4,0x20000);
          uStack_84 = CONCAT13(uStack_84._3_1_,0xff0000);
          uStack_84 = CONCAT22(uStack_84._2_2_,0x3b29);
          func_0x0c5964d0(uVar1,uStack_84,0x20000);
          func_0x0c596f60(uVar1,0xff,0x20000);
          func_0x0c595b00(uVar1,0,0x90000);
          func_0x0c596868(uVar1,0,0x90000);
          FUN_0c87c694(uVar1,*(undefined1 *)(iVar3 + 10));
          func_0x0c596cf0(uVar1,0x80000);
          (*(code *)0x2c6c0d)(uVar1,0xc69c231,0x20,iVar3);
          return;
        }
      }
      FUN_0ca4ef40(6,0,0x2cc65224,0x2cc65e90,0x2cdcf228,iVar5,iVar4,0xf);
      if (iVar4 == 0) goto LAB_0c69c6d2;
      goto SUB_0c595e50;
    }
  }
  return;
}


