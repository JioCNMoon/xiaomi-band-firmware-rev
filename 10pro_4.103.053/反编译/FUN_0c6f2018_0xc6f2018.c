// FUN_0c6f2018 @ 0xc6f2018  (thumb)

void FUN_0c6f2018(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 in_lr;
  undefined4 uStack_44;
  
  if ((iRam20109ae8 != 0) && (*(int *)(iRam20109ae8 + 8) != 0)) {
    func_0x0c5972e8();
    iVar5 = iRam20109ae8;
    iVar6 = *(int *)(iRam20109ae8 + 8);
    *(undefined4 *)(iRam20109ae8 + 0x10) = 0;
    *(undefined1 *)(iVar5 + 0x25) = 0;
    if ((iRam20109ae8 == 0) ||
       ((*(undefined4 **)(iRam20109ae8 + 4) == (undefined4 *)0x0 ||
        (iVar1 = (*(code *)**(undefined4 **)(iRam20109ae8 + 4))(), iVar5 = iRam20109ae8, iVar1 == 0)
        ))) {
      uVar2 = func_0x0c5965a8(iVar6);
      func_0x0c597290(uVar2,2,0,0xa0);
      func_0x0c5963e8(uVar2,0x2cc76c48);
      uVar3 = func_0x0c597170(iVar6);
      FUN_0c909364(uVar3,0x20119f5c,0xff,0);
      uStack_44 = CONCAT13(uStack_44._3_1_,0x990000);
      uStack_44 = CONCAT22(uStack_44._2_2_,0x9999);
      func_0x0c5966a0(uVar3,uStack_44,0);
      func_0x0c5964c0(uVar3,0x130);
      func_0x0c596ca0(uVar3,0);
      func_0x0c595b38(uVar3,2,0);
      uVar4 = FUN_0ca41974(0x2cc76c74);
      func_0x0c595c20(uVar3,uVar4);
      func_0x0c596ac8(uVar3,uVar2,0xe,0,0x10);
    }
    else if (iVar6 == 0) {
      FUN_0ca4ef40(3,0,0x2cc76c88,0x2cc0608c,0x2cdd4ad4);
    }
    else {
      uVar2 = FUN_0c6ff21c(iVar6);
      *(undefined4 *)(iVar5 + 0x10) = uVar2;
      FUN_0c6ff238(*(undefined4 *)(iRam20109ae8 + 0x10),&UNK_0c6f2521,&UNK_0c6f31f5,&UNK_0c6f24c9,
                   &UNK_0c6f2679,0xc6f17a1,0,0,0,0);
      FUN_0c6ff270(*(undefined4 *)(iRam20109ae8 + 0x10));
      FUN_0c6ff31c(*(undefined4 *)(iRam20109ae8 + 0x10));
      iVar5 = FUN_0c6ff36c(*(undefined4 *)(iRam20109ae8 + 0x10));
      if (iVar5 != 0) {
        func_0x0c595e50(iVar5,0xc6f1ab9,9,0);
        func_0x0c595e50(iVar5,0xc6f1ab9,0xd,0);
      }
      FUN_0c6ff270(*(undefined4 *)(iRam20109ae8 + 0x10));
      iVar5 = func_0x0c597318(*(undefined4 *)(iRam20109ae8 + 0x10));
      func_0x0c595d70(*(undefined4 *)(iRam20109ae8 + 0x10),iVar5 + 0x3a,0);
    }
    iVar5 = iRam20109ae8;
    puVar7 = (undefined4 *)(iRam20109ae8 + 0x18);
    uVar2 = func_0x0c5965a8();
    func_0x0c596cf0(uVar2,0x20000);
    func_0x0c596cf0(uVar2,0x40000);
    func_0x0c595e50(uVar2,0xc6f19a5,0x27,puVar7,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,in_lr);
    func_0x0c5963e8(uVar2,0x2cc76bd8);
    func_0x0c597290(uVar2,5,0,0xfffffff6);
    *puVar7 = uVar2;
    *(undefined1 *)(iVar5 + 0x20) = 0;
    uVar2 = func_0x0c595bb0(iVar6);
    uVar3 = func_0x0c596de8(iVar6);
    func_0x0c596248(uVar2,uVar3,0x1a);
    func_0x0c597290(uVar2,5,0,0);
    func_0x0c596f60(uVar2,0,0);
    func_0x0c597288(uVar2,0,0);
    func_0x0c5975c0(uVar2,0,0);
    func_0x0c595bc8(uVar2,0,0);
    func_0x0c596568(uVar2,0,0);
    func_0x0c595d88(uVar2,0,0);
    func_0x0c5964b8(uVar2,0x10);
    func_0x0c596cf0(uVar2,2);
    func_0x0c596cf0(uVar2,0x20000);
    func_0x0c596cf0(uVar2,0x40000);
    *(undefined4 *)(iVar5 + 0x1c) = uVar2;
    return;
  }
  return;
}


