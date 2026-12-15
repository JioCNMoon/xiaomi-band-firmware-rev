// lavender @ 0xc6321ad  (thumb)

/* WARNING: Possible PIC construction at 0x0c632258: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6322d4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c632360: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6323ae: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c632364) */
/* WARNING: Removing unreachable block (ram,0x0c6322d8) */
/* WARNING: Removing unreachable block (ram,0x0c63225c) */
/* WARNING: Removing unreachable block (ram,0x0c6323b2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lavender(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar3 = func_0x0c62edec();
  piVar2 = _DAT_0c6323d0;
  if (iVar3 == 3) {
    if (*_DAT_0c6323d0 == 0) {
      uVar7 = 4;
      uVar6 = _DAT_0c6323d4;
LAB_0c632316:
      func_0x0ca4ef40(uVar7,0,_DAT_0c6323f4,_DAT_0c6323d8,uVar6);
      return;
    }
    iVar3 = func_0x0c595db0(param_2);
    if (iVar3 == 0) {
      func_0x0ca4ef40(4,0,_DAT_0c6323f0,_DAT_0c6323d8,_DAT_0c6323d4);
      return;
    }
    uVar8 = (uint)*(byte *)(iVar3 + 5);
    uVar4 = (uint)*(byte *)(iVar3 + 4);
    func_0x0ca4ef40(6,0,_DAT_0c6323dc,_DAT_0c6323d8,_DAT_0c6323d4,uVar4,uVar8);
    piVar9 = (int *)*piVar2;
    if (piVar9 == (int *)0x0) {
      func_0x0ca4ef40(3,0,_DAT_0c6323f4,_DAT_0c6323d8,_DAT_0c632400,uVar4,uVar8);
      piVar9 = (int *)*piVar2;
      cVar1 = *(char *)(iVar3 + 5);
      if (piVar9 == (int *)0x0) {
        uVar7 = 3;
        uVar6 = _DAT_0c6323e8;
        goto LAB_0c632316;
      }
    }
    else {
      iVar5 = *piVar9;
      if ((((iVar5 != 0) && (piVar9[1] != 0)) && (piVar9[2] != 0)) &&
         (((piVar9[3] != 0 && (piVar9[4] != 0)) && (piVar9[5] != 0)))) {
        if (*(char *)(iVar3 + 4) == '\0') {
          uStack_20 = CONCAT13(uStack_20._3_1_,0x140000);
          uStack_20 = CONCAT22(uStack_20._2_2_,0x1414);
          func_0x0c5964d0(iVar5,uStack_20,0);
          func_0x0c596708(*(undefined4 *)(*piVar2 + 0x14),0x99,0);
          func_0x0c5963e8(*(undefined4 *)(*piVar2 + 4),_DAT_0c6323f8);
          func_0x0c5963e8(*(undefined4 *)(*piVar2 + 0xc),_DAT_0c6323fc);
          uVar6 = *(undefined4 *)(*piVar2 + 8);
          goto SUB_0c5964b8;
        }
        uStack_1c = CONCAT13(uStack_1c._3_1_,0x220000);
        uStack_1c = CONCAT22(uStack_1c._2_2_,0x2222);
        func_0x0c5964d0(iVar5,uStack_1c,0);
        func_0x0c596708(*(undefined4 *)(*piVar2 + 0x14),0xff,0);
        func_0x0c5963e8(*(undefined4 *)(*piVar2 + 4),_DAT_0c6323e0);
        func_0x0c5963e8(*(undefined4 *)(*piVar2 + 0xc),_DAT_0c6323e4);
        uVar6 = *(undefined4 *)(*piVar2 + 8);
        goto SUB_0c596cf0;
      }
      cVar1 = *(char *)(iVar3 + 5);
    }
    iVar3 = piVar9[6];
    if (((iVar3 != 0) && (piVar9[7] != 0)) &&
       ((piVar9[8] != 0 && (((piVar9[9] != 0 && (piVar9[10] != 0)) && (piVar9[0xb] != 0)))))) {
      if (cVar1 == '\0') {
        uStack_28 = CONCAT13(uStack_28._3_1_,0x140000);
        uStack_28 = CONCAT22(uStack_28._2_2_,0x1414);
        func_0x0c5964d0(iVar3,uStack_28,0);
        func_0x0c596708(*(undefined4 *)(*piVar2 + 0x2c),0x99,0);
        func_0x0c5963e8(*(undefined4 *)(*piVar2 + 0x1c),_DAT_0c6323f8);
        func_0x0c5963e8(*(undefined4 *)(*piVar2 + 0x24),_DAT_0c6323fc);
        uVar6 = *(undefined4 *)(*piVar2 + 0x20);
SUB_0c5964b8:
                    /* WARNING: Could not recover jumptable at 0x0c5964b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*_DAT_0c5964bc)(uVar6,2);
        return;
      }
      uStack_24 = CONCAT13(uStack_24._3_1_,0x220000);
      uStack_24 = CONCAT22(uStack_24._2_2_,0x2222);
      func_0x0c5964d0(iVar3,uStack_24,0);
      func_0x0c596708(*(undefined4 *)(*piVar2 + 0x2c),0xff,0);
      func_0x0c5963e8(*(undefined4 *)(*piVar2 + 0x1c),_DAT_0c6323e0);
      func_0x0c5963e8(*(undefined4 *)(*piVar2 + 0x24),_DAT_0c6323e4);
      uVar6 = *(undefined4 *)(*piVar2 + 0x20);
SUB_0c596cf0:
                    /* WARNING: Could not recover jumptable at 0x0c596cf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c596cf4)(uVar6,2);
      return;
    }
  }
  else {
    func_0x0ca4ef40(4,0,_DAT_0c6323ec,_DAT_0c6323d8,_DAT_0c6323d4);
  }
  return;
}


