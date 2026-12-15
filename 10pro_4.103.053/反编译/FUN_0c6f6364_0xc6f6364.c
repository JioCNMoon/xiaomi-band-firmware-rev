// FUN_0c6f6364 @ 0xc6f6364  (thumb)

/* WARNING: Possible PIC construction at 0x0c6f638c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6f65c6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6f64ac: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6f6582: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6f6776: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6f6748: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6fa25e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6fa2b8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6fa262) */
/* WARNING: Removing unreachable block (ram,0x0c6f674c) */
/* WARNING: Removing unreachable block (ram,0x0c6fa190) */
/* WARNING: Removing unreachable block (ram,0x0c6fa2f8) */
/* WARNING: Removing unreachable block (ram,0x0c6fa19e) */
/* WARNING: Removing unreachable block (ram,0x0c6fa30a) */
/* WARNING: Removing unreachable block (ram,0x0c6fa1a6) */
/* WARNING: Removing unreachable block (ram,0x0c6fa31c) */
/* WARNING: Removing unreachable block (ram,0x0c6fa1ae) */
/* WARNING: Removing unreachable block (ram,0x0c6fa278) */
/* WARNING: Removing unreachable block (ram,0x0c6fa32e) */
/* WARNING: Removing unreachable block (ram,0x0c6fa27e) */
/* WARNING: Removing unreachable block (ram,0x0c6fa282) */
/* WARNING: Removing unreachable block (ram,0x0c6fa2e2) */
/* WARNING: Removing unreachable block (ram,0x0c6fa2e8) */
/* WARNING: Removing unreachable block (ram,0x0c6fa2ea) */
/* WARNING: Removing unreachable block (ram,0x0c6fa28a) */
/* WARNING: Removing unreachable block (ram,0x0c6fa1ba) */
/* WARNING: Removing unreachable block (ram,0x0c6fa290) */
/* WARNING: Removing unreachable block (ram,0x0c6fa1be) */
/* WARNING: Removing unreachable block (ram,0x0c6fa340) */
/* WARNING: Removing unreachable block (ram,0x0c6fa270) */
/* WARNING: Removing unreachable block (ram,0x0c6fa1c6) */
/* WARNING: Removing unreachable block (ram,0x0c6fa1ca) */
/* WARNING: Removing unreachable block (ram,0x0c6fa1ce) */
/* WARNING: Removing unreachable block (ram,0x0c6fa2d4) */
/* WARNING: Removing unreachable block (ram,0x0c6fa21e) */
/* WARNING: Removing unreachable block (ram,0x0c6fa2ec) */
/* WARNING: Removing unreachable block (ram,0x0c6fa224) */
/* WARNING: Removing unreachable block (ram,0x0c6fa228) */
/* WARNING: Removing unreachable block (ram,0x0c6fa2a2) */
/* WARNING: Removing unreachable block (ram,0x0c6fa254) */
/* WARNING: Removing unreachable block (ram,0x0c6f677a) */
/* WARNING: Removing unreachable block (ram,0x0c6f6586) */
/* WARNING: Removing unreachable block (ram,0x0c6f6598) */
/* WARNING: Removing unreachable block (ram,0x0c6f64b0) */
/* WARNING: Removing unreachable block (ram,0x0c6f6626) */
/* WARNING: Removing unreachable block (ram,0x0c6f64be) */
/* WARNING: Removing unreachable block (ram,0x0c6f64c8) */
/* WARNING: Removing unreachable block (ram,0x0c6f6650) */
/* WARNING: Removing unreachable block (ram,0x0c6f6566) */
/* WARNING: Removing unreachable block (ram,0x0c6f6570) */
/* WARNING: Removing unreachable block (ram,0x0c6f676e) */
/* WARNING: Removing unreachable block (ram,0x0c6f657c) */
/* WARNING: Removing unreachable block (ram,0x0c6fa2bc) */

void FUN_0c6f6364(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc778b0,0x2cc0608c);
    return;
  }
  iVar5 = *(int *)(param_1 + 0x6c);
  if (iVar5 == 0) {
    FUN_0ca4ef40(3,0,0x2cc778d4,0x2cc0608c);
    return;
  }
  if (param_2 == 0) {
    iVar3 = func_0x0c597308(iVar5);
    if (iVar3 != 0) {
      uRam200ddef0 = (uint)(*(byte *)(iVar3 + 7) >> 7);
      iRam200ddef4 = param_2;
      if (*(int *)(iVar3 + 0xc) == 0) {
        iRam20109afc = 0;
      }
      else {
        iVar2 = func_0x0c5975d8();
        iVar2 = func_0x0c596910(iVar2 + 1);
        if (iVar2 == 0) goto LAB_0c6f6390;
        uVar4 = *(undefined4 *)(iVar3 + 0xc);
        iRam20109afc = iVar2;
        iVar3 = func_0x0c5975d8(uVar4);
        func_0x0c596958(iVar2,uVar4,iVar3 + 1);
      }
      iVar3 = func_0x0c597308(iVar5);
      if (iVar3 != 0) {
        if (*(char *)(iVar3 + 0x67) == '\0') {
          cVar1 = func_0x0c596100(param_1,0,0x27);
          if (cVar1 == '\x01') {
            func_0x0c595b38(param_1,3,0);
          }
          uVar4 = func_0x0c595bb0(param_1);
          func_0x0c597388();
          func_0x0c596cf0(uVar4,2);
          func_0x0c595e50(uVar4,0xc6f4e2d,4,iVar5);
          func_0x0c595e50(uVar4,0xc6f4de1,1,0);
          func_0x0c595e50(uVar4,0xc6f4de1,8,0);
          func_0x0c596248(uVar4,0x122,0x58);
          func_0x0c596f60(uVar4,0xf2,0);
          func_0x0c597238(uVar4,0x7fff,0);
          uStack_34 = CONCAT13(uStack_34._3_1_,0x330000);
          uStack_34 = CONCAT22(uStack_34._2_2_,0x3333);
          func_0x0c5964d0(uVar4,uStack_34,0);
          func_0x0c597288(uVar4,1,0);
          uStack_38 = CONCAT13(uStack_38._3_1_,0x440000);
          uStack_38 = CONCAT22(uStack_38._2_2_,0x4444);
          func_0x0c597760(uVar4,uStack_38,0);
SUB_0c597290:
          (*(code *)0x1c02afdd)(uVar4,2,0,0x2c);
          return;
        }
        iVar3 = func_0x0c597308(iVar5);
        if (iVar3 != 0) {
          uVar4 = func_0x0c595bb0(param_1);
          func_0x0c597388();
          func_0x0c596cf0(uVar4,2);
          func_0x0c595e50(uVar4,0xc6f4e2d,4,iVar5);
          func_0x0c595e50(uVar4,0xc6f4de1,1,0);
          func_0x0c595e50(uVar4,0xc6f4de1,8,0);
          func_0x0c596670(uVar4,0x40);
          func_0x0c596288(uVar4,0x122,0);
          func_0x0c596f60(uVar4,0xf2,0);
          func_0x0c597238(uVar4,0x7fff,0);
          uStack_2c = CONCAT13(uStack_2c._3_1_,0x330000);
          uStack_2c = CONCAT22(uStack_2c._2_2_,0x3333);
          func_0x0c5964d0(uVar4,uStack_2c,0);
          func_0x0c597288(uVar4,1,0);
          uStack_30 = CONCAT13(uStack_30._3_1_,0x440000);
          uStack_30 = CONCAT22(uStack_30._2_2_,0x4444);
          func_0x0c597760(uVar4,uStack_30,0);
          goto SUB_0c597290;
        }
      }
    }
    FUN_0ca4ef40(3,0,0x2cc76a90,0x2cc0608c);
  }
  else {
    if (param_2 == 1) {
      FUN_0c8a991c(0x140001);
      uRam200ddef0 = 2;
      iRam200ddef4 = 0;
      iVar3 = iRam20109afc;
      if (iRam20109afc == 0) {
        iRam20109afc = 0;
        for (iVar3 = func_0x0c597308(iVar5); iVar3 != 0; iVar3 = func_0x0c597628(iVar5,iVar3)) {
          FUN_0c8a2068(iVar3);
        }
        func_0x0c596ba8(iVar5,0);
        iVar3 = iVar5;
      }
SUB_0c596b38:
      (*(code *)0x1c066089)(iVar3);
      return;
    }
    iVar3 = iRam20109afc;
    if (iRam20109afc != 0) goto SUB_0c596b38;
LAB_0c6f6390:
    iRam20109afc = 0;
  }
  return;
}


