// updateTitleBar @ 0xc668558  (thumb)

/* WARNING: Possible PIC construction at 0x0c6688ea: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6688ee) */
/* WARNING: Removing unreachable block (ram,0x0c668920) */
/* WARNING: Removing unreachable block (ram,0x0c5973b8) */
/* WARNING: Removing unreachable block (ram,0x0c66890e) */

void updateTitleBar(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uStack_24;
  
  if (param_1 == 0) {
    return;
  }
  if (piRam20107018 == (int *)0x0) {
    piRam20107018 = (int *)func_0x0c596910(0xc);
    if (piRam20107018 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc5a2c8,0x2cc57734,0x2cdcc1a0);
      return;
    }
  }
  piVar4 = piRam20107018;
  iVar2 = FUN_0c66a874();
  piVar4[1] = iVar2;
  piVar4 = piRam20107018;
  iVar2 = func_0x0c596910(0x18);
  piVar1 = piRam20107018;
  *piVar4 = iVar2;
  if (*piVar1 != 0) {
    uVar3 = func_0x0c597298(param_1);
    iVar2 = FUN_0c899fb4(uVar3,param_1);
    if (iVar2 != 0) {
      func_0x0c5963e8(iVar2,0x2cc5a320);
      func_0x0c597290(iVar2,9,0);
    }
    uVar3 = FUN_0ca41974(0x2cc5a5fc);
    uVar3 = FUN_0c5f96d8(param_1,uVar3,0,0,0);
    func_0x0c596f60(uVar3,0,0);
    uVar3 = func_0x0c5965a8(param_1);
    func_0x0c5963e8(uVar3,0x2cc5a614);
    func_0x0c597290(uVar3,1,0x18,0x66);
    puVar6 = (undefined4 *)*piRam20107018;
    uVar3 = func_0x0c595bb0(param_1);
    piVar4 = piRam20107018;
    *puVar6 = uVar3;
    func_0x0c596248(*(undefined4 *)*piVar4,0x120,0xb2);
    func_0x0c596f60(*(undefined4 *)*piRam20107018,0,0);
    func_0x0c597288(*(undefined4 *)*piRam20107018,0,0);
    uVar3 = *(undefined4 *)*piRam20107018;
    func_0x0c5975c0(uVar3,0,0);
    func_0x0c595bc8(uVar3,0,0);
    func_0x0c596568(uVar3,0,0);
    func_0x0c595d88(uVar3,0,0);
    func_0x0c5964b8(*(undefined4 *)*piRam20107018,8);
    func_0x0c5964b8(*(undefined4 *)*piRam20107018,0x10);
    func_0x0c596ac8(*(undefined4 *)*piRam20107018,param_1,1,0x18,0x66);
    piVar4 = piRam20107018;
    iVar2 = piRam20107018[1];
    piRam20107018[2] = 0;
    if (iVar2 != 0) {
      (**(code **)(iVar2 + 100))(iVar2,0xc6680d9,*(undefined4 *)*piVar4,0);
      piVar4 = piRam20107018;
    }
    puVar6 = (undefined4 *)*piVar4;
    uVar3 = FUN_0c878a2c(*puVar6);
    puVar6[1] = uVar3;
    func_0x0c596248(*(undefined4 *)(*piRam20107018 + 4),0x120,0x96);
    func_0x0c596ac8(((undefined4 *)*piRam20107018)[1],*(undefined4 *)*piRam20107018,1,0,0);
    func_0x0c596f60(*(undefined4 *)(*piRam20107018 + 4),0,0);
    FUN_0c878a48(*(undefined4 *)(*piRam20107018 + 4),5);
    FUN_0c878d7c(*(undefined4 *)(*piRam20107018 + 4),0,0);
    uVar3 = *(undefined4 *)(*piRam20107018 + 4);
    func_0x0c5975c0(uVar3,10,0);
    func_0x0c595bc8(uVar3,10,0);
    FUN_0c878c2c(*(undefined4 *)(*piRam20107018 + 4),2,0,6);
    FUN_0c878c2c(*(undefined4 *)(*piRam20107018 + 4),1,1,100);
    FUN_0c878f04(*(undefined4 *)(*piRam20107018 + 4),2,0,0,3,3,1,0x28);
    FUN_0c878f04(*(undefined4 *)(*piRam20107018 + 4),1,0,0,2,2,0,0x24);
    uVar7 = *(undefined4 *)(*piRam20107018 + 4);
    uVar3 = FUN_0c909348(0x20119f2c);
    func_0x0c595d58(uVar7,uVar3,0x70000);
    func_0x0c5966a0(*(undefined4 *)(*piRam20107018 + 4),0x666666,0x70000);
    func_0x0c595d88(*(undefined4 *)(*piRam20107018 + 4),0,0x70000);
    func_0x0c595bc8(*(undefined4 *)(*piRam20107018 + 4),0,0x70000);
    func_0x0c596690(*(undefined4 *)(*piRam20107018 + 4),10,0x50000);
    uVar3 = *(undefined4 *)(*piRam20107018 + 4);
    func_0x0c5975b8(uVar3,10,0x20000);
    func_0x0c5974d0(uVar3,10,0x20000);
    func_0x0c596568(*(undefined4 *)(*piRam20107018 + 4),8,0);
    func_0x0c596cf0(*(undefined4 *)(*piRam20107018 + 4),0x80000);
    func_0x0c595e50(*(undefined4 *)(*piRam20107018 + 4),0xc667f49,0x20,0);
    FUN_0c878b38(*(undefined4 *)(*piRam20107018 + 4),700);
    uStack_24 = CONCAT13(uStack_24._3_1_,0xb00000);
    uStack_24 = CONCAT22(uStack_24._2_2_,0x97ff);
    iVar2 = FUN_0c87c204(*(undefined4 *)(*piRam20107018 + 4),uStack_24,1);
    piVar4 = piRam20107018;
    *(int *)(*(int *)(*piRam20107018 + 4) + 0x18) = iVar2;
    iVar5 = *piVar4;
    if ((*(int *)(iVar5 + 4) != 0) && (iVar2 != 0)) {
      FUN_0c66811c();
      iVar5 = *piRam20107018;
    }
    uVar3 = func_0x0c597170(param_1);
    *(undefined4 *)(iVar5 + 8) = uVar3;
    FUN_0c909364(*(undefined4 *)(*piRam20107018 + 8),0x2011a004,0xff,0);
    func_0x0c595b38(*(undefined4 *)(*piRam20107018 + 8),2,0);
    func_0x0c597290(*(undefined4 *)(*piRam20107018 + 8),2,0,0x13c);
    iVar2 = *piRam20107018;
    uVar3 = func_0x0c597170(param_1);
    piVar4 = piRam20107018;
    *(undefined4 *)(iVar2 + 0xc) = uVar3;
    FUN_0c909364(*(undefined4 *)(*piVar4 + 0xc),0x20119f50,0x66,0);
    func_0x0c595b38(*(undefined4 *)(*piRam20107018 + 0xc),2,0);
    uVar7 = *(undefined4 *)(*piRam20107018 + 0xc);
    uVar3 = FUN_0ca41974(0x2cc5a644);
    (*(code *)0x1c075625)(uVar7,uVar3);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc5a300,0x2cc57734,0x2cdcc1a0);
  if (piRam20107018 != (int *)0x0) {
    func_0x0c596b38();
  }
  piRam20107018 = (int *)0x0;
  return;
}


