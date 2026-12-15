// FUN_0c8075f4 @ 0xc8075f4  (thumb)

void FUN_0c8075f4(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if ((param_2 != 0) && (param_3 != (undefined4 *)0x0)) {
    if (puRam20114160 != (undefined4 *)0x0) {
      FUN_0c8d9fe4(0xc807509);
      puVar2 = puRam20114160;
      uVar8 = param_3[1];
      *puRam20114160 = *param_3;
      puVar2[1] = uVar8;
      func_0x0c5975c0(param_2,0);
      func_0x0c595bc8(param_2,0);
      func_0x0c596568(param_2,0);
      func_0x0c595d88(param_2,0);
      uVar8 = FUN_0ca41974(uRam2cdc3d08);
      uVar8 = FUN_0c89e6e4(param_2,uVar8,0,0,0);
      FUN_0c5f9860(uVar8,0xffffff);
      uVar8 = func_0x0c595bb0(param_2);
      func_0x0c597388();
      func_0x0c596248(uVar8,0x148,0x58);
      func_0x0c596128(uVar8,0);
      func_0x0c595d68(uVar8,2,2);
      func_0x0c597180(uVar8,8,0);
      func_0x0c597290(uVar8,5,0,0xfffffffc);
      uVar1 = FUN_0c8753e0(uVar8);
      func_0x0c596248(uVar1,0xa0,0x58);
      func_0x0c5964d0(uVar1,0x1f1f1f,0);
      FUN_0c875458(uVar1,0x2ccab038);
      func_0x0c596cf0(uVar1,2);
      func_0x0c595e50(uVar1,0xc8075a1,7,0);
      uVar8 = FUN_0c8753e0(uVar8);
      func_0x0c596248(uVar8,0xa0,0x58);
      uStack_30 = CONCAT13(uStack_30._3_1_,0x470000);
      uStack_30 = CONCAT22(uStack_30._2_2_,0x88ff);
      func_0x0c5964d0(uVar8,uStack_30,0);
      FUN_0c875458(uVar8,0x2ccab05c);
      func_0x0c596cf0(uVar8,2);
      func_0x0c595e50(uVar8,0xc80752d,7,0);
      puVar2 = (undefined4 *)FUN_0ca52fa8(puRam20114160);
      uVar8 = func_0x0c597170(param_2);
      func_0x0c596248(uVar8,0x134,0x2a);
      iVar3 = FUN_0c90820c();
      if (iVar3 == 0) {
        func_0x0c5973b8(uVar8,0x2cbef4ac,puVar2[2],puVar2[1],*puVar2);
      }
      else {
        func_0x0c5973b8(uVar8,0x2cbef4ac,*puVar2,puVar2[1],puVar2[2]);
      }
      FUN_0c909364(uVar8,0x2011a0d0,0xff,0);
      uStack_2c = CONCAT13(uStack_2c._3_1_,0x990000);
      uStack_2c = CONCAT22(uStack_2c._2_2_,0x9999);
      func_0x0c5966a0(uVar8,uStack_2c,0);
      func_0x0c597290(uVar8,2,0,0xfd);
      func_0x0c595b38(uVar8,2,0);
      func_0x0c596708(uVar8,0xff,0);
      uVar1 = func_0x0c597170(param_2);
      func_0x0c5964c0(uVar1,0x134);
      func_0x0c595b38(uVar1,2,0);
      func_0x0c5966a0(uVar1,0xffffff,0);
      func_0x0c596708(uVar1,0xff,0);
      uVar4 = FUN_0ca41974(0x2ccab084);
      FUN_0c909364(uVar1,0x2011a178,0xff,0);
      uVar5 = func_0x0c596100(uVar1,0,0x5a);
      uVar6 = func_0x0c5974c0(uVar4);
      iVar3 = func_0x0c596ea0(uVar4,uVar6,uVar5,0);
      if (iVar3 < 0x135) {
        func_0x0c596ca0(uVar1,1);
      }
      else {
        FUN_0c909364(uVar1,0x2011a100,0xff,0);
        iVar3 = func_0x0c596100(uVar1,0,0x5a);
        func_0x0c596ca0(uVar1,1);
        uVar5 = func_0x0c5974c0(uVar4);
        iVar7 = func_0x0c596ea0(uVar4,uVar5,iVar3,0);
        if (0x268 < iVar7) {
          iVar7 = *(int *)(iVar3 + 0xc);
          iVar3 = func_0x0c596100(uVar1,0,0x5c);
          func_0x0c596670(uVar1,(iVar7 + iVar3) * 2);
        }
      }
      func_0x0c595c20(uVar1,uVar4);
      func_0x0c596ac8(uVar1,uVar8,0xb,0,0xffffffe8);
      return;
    }
    FUN_0ca4ef40(3,0,0x2ccab008,0x2ccaadec,0x2cdea9dc);
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccaafd4,0x2ccaadec,0x2cdea9dc);
  return;
}


