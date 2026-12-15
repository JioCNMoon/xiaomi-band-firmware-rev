// FUN_0c6f2048 @ 0xc6f2048  (thumb)

void FUN_0c6f2048(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 unaff_r4;
  uint uVar11;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 in_lr;
  undefined4 uStack_44;
  
  iVar7 = iRam20109ae8;
  if (iRam20109ae8 == 0) {
    FUN_0ca4ef40(3,0,0x2cc53308,0x2cc0608c,0x2cdd4b80,0x2cc76cac);
  }
  else {
    piVar1 = (int *)(iRam20109ae8 + 0x10);
    cVar2 = *(char *)(iRam20109ae8 + 0x40);
    *(undefined1 *)(iRam20109ae8 + 0x40) = 0;
    if ((*piVar1 != 0) && (*(undefined4 **)(iVar7 + 4) != (undefined4 *)0x0)) {
      iVar7 = (*(code *)**(undefined4 **)(iVar7 + 4))();
      if (0 < iVar7) {
        FUN_0c6ff270(*(undefined4 *)(iRam20109ae8 + 0x10));
        iVar7 = *(int *)(iRam20109ae8 + 0x10);
        if (cVar2 == '\0') {
          uVar4 = *(undefined4 *)(iVar7 + 0x38);
          *(byte *)(iVar7 + 0x6c) = *(byte *)(iVar7 + 0x6c) | 1;
          FUN_0c6fe184(*(undefined4 *)(iVar7 + 0x34),uVar4);
          func_0x0c5974f0(uVar4);
          iVar8 = func_0x0c596ae8(uVar4);
          if (iVar8 < 0) {
            func_0x0c596e38(uVar4,0,iVar8,0,unaff_r4,unaff_r5);
          }
          uVar5 = *(undefined4 *)(iVar7 + 0x34);
          *(byte *)(iVar7 + 0x6c) = *(byte *)(iVar7 + 0x6c) & 0xfe;
          for (uVar11 = 0; uVar9 = func_0x0c596478(uVar5), uVar11 < uVar9; uVar11 = uVar11 + 1) {
            uVar6 = func_0x0c597210(uVar5,uVar11);
            FUN_0c7001a0(uVar6,1);
          }
          func_0x0c596a48(uVar4,0x31,0);
        }
        else {
          uVar4 = *(undefined4 *)(iVar7 + 0x38);
          *(byte *)(iVar7 + 0x6c) = *(byte *)(iVar7 + 0x6c) | 1;
          func_0x0c5974f0(uVar4);
          iVar8 = func_0x0c596ae8(uVar4);
          func_0x0c596e38(uVar4,0,-iVar8,0,unaff_r4,unaff_r5,unaff_r7,in_lr);
          *(byte *)(iVar7 + 0x6c) = *(byte *)(iVar7 + 0x6c) & 0xfe;
          func_0x0c596a48(uVar4,0x31,0);
        }
        (*(code *)0x1c02b969)(iVar7);
        return;
      }
      iVar7 = iRam20109ae8;
      if (iRam20109ae8 == 0) {
        return;
      }
    }
    if (*(int *)(iVar7 + 8) != 0) {
      func_0x0c5972e8();
      iVar7 = iRam20109ae8;
      iVar8 = *(int *)(iRam20109ae8 + 8);
      *(undefined4 *)(iRam20109ae8 + 0x10) = 0;
      *(undefined1 *)(iVar7 + 0x25) = 0;
      if (((iRam20109ae8 == 0) || (*(undefined4 **)(iRam20109ae8 + 4) == (undefined4 *)0x0)) ||
         (iVar3 = (*(code *)**(undefined4 **)(iRam20109ae8 + 4))(), iVar7 = iRam20109ae8, iVar3 == 0
         )) {
        uVar4 = func_0x0c5965a8(iVar8);
        func_0x0c597290(uVar4,2,0,0xa0);
        func_0x0c5963e8(uVar4,0x2cc76c48);
        uVar5 = func_0x0c597170(iVar8);
        FUN_0c909364(uVar5,0x20119f5c,0xff,0);
        uStack_44 = CONCAT13(uStack_44._3_1_,0x990000);
        uStack_44 = CONCAT22(uStack_44._2_2_,0x9999);
        func_0x0c5966a0(uVar5,uStack_44,0);
        func_0x0c5964c0(uVar5,0x130);
        func_0x0c596ca0(uVar5,0);
        func_0x0c595b38(uVar5,2,0);
        uVar6 = FUN_0ca41974(0x2cc76c74);
        func_0x0c595c20(uVar5,uVar6);
        func_0x0c596ac8(uVar5,uVar4,0xe,0,0x10);
      }
      else if (iVar8 == 0) {
        FUN_0ca4ef40(3,0,0x2cc76c88,0x2cc0608c,0x2cdd4ad4);
      }
      else {
        uVar4 = FUN_0c6ff21c(iVar8);
        *(undefined4 *)(iVar7 + 0x10) = uVar4;
        FUN_0c6ff238(*(undefined4 *)(iRam20109ae8 + 0x10),&UNK_0c6f2521,&UNK_0c6f31f5,&UNK_0c6f24c9,
                     &UNK_0c6f2679,0xc6f17a1,0,0,0,0);
        FUN_0c6ff270(*(undefined4 *)(iRam20109ae8 + 0x10));
        FUN_0c6ff31c(*(undefined4 *)(iRam20109ae8 + 0x10));
        iVar7 = FUN_0c6ff36c(*(undefined4 *)(iRam20109ae8 + 0x10));
        if (iVar7 != 0) {
          func_0x0c595e50(iVar7,0xc6f1ab9,9,0);
          func_0x0c595e50(iVar7,0xc6f1ab9,0xd,0);
        }
        FUN_0c6ff270(*(undefined4 *)(iRam20109ae8 + 0x10));
        iVar7 = func_0x0c597318(*(undefined4 *)(iRam20109ae8 + 0x10));
        func_0x0c595d70(*(undefined4 *)(iRam20109ae8 + 0x10),iVar7 + 0x3a,0);
      }
      iVar7 = iRam20109ae8;
      puVar10 = (undefined4 *)(iRam20109ae8 + 0x18);
      uVar4 = func_0x0c5965a8();
      func_0x0c596cf0(uVar4,0x20000);
      func_0x0c596cf0(uVar4,0x40000);
      func_0x0c595e50(uVar4,0xc6f19a5,0x27,puVar10,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,
                      in_lr);
      func_0x0c5963e8(uVar4,0x2cc76bd8);
      func_0x0c597290(uVar4,5,0,0xfffffff6);
      *puVar10 = uVar4;
      *(undefined1 *)(iVar7 + 0x20) = 0;
      uVar4 = func_0x0c595bb0(iVar8);
      uVar5 = func_0x0c596de8(iVar8);
      func_0x0c596248(uVar4,uVar5,0x1a);
      func_0x0c597290(uVar4,5,0,0);
      func_0x0c596f60(uVar4,0,0);
      func_0x0c597288(uVar4,0,0);
      func_0x0c5975c0(uVar4,0,0);
      func_0x0c595bc8(uVar4,0,0);
      func_0x0c596568(uVar4,0,0);
      func_0x0c595d88(uVar4,0,0);
      func_0x0c5964b8(uVar4,0x10);
      func_0x0c596cf0(uVar4,2);
      func_0x0c596cf0(uVar4,0x20000);
      func_0x0c596cf0(uVar4,0x40000);
      *(undefined4 *)(iVar7 + 0x1c) = uVar4;
      return;
    }
  }
  return;
}


