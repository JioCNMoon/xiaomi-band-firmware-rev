// watch_spo2 @ 0xc71f7a0  (thumb)

int watch_spo2(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uStack_34;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7f904,0x2cc5785c,0x2cdd7368);
  }
  else {
    if (param_3 != 0) {
      FUN_0ca4ef40(6,0,0x2cc7f91c,0x2cc7e328,0x2cdd7368);
      iVar1 = func_0x0c595bb0(param_1);
      func_0x0c596f60(iVar1,0);
      func_0x0c597288(iVar1,0);
      func_0x0c596248(iVar1,0x148,0xa5);
      func_0x0c5975c0(iVar1,0);
      func_0x0c595bc8(iVar1,0);
      func_0x0c596568(iVar1,0);
      func_0x0c595d88(iVar1,0);
      param_2 = (*pbRam2010bd38 - 1) - param_2;
      iVar10 = *(int *)(*(int *)(pbRam2010bd38 + 4) + param_2 * 0x48);
      iVar6 = *(int *)(pbRam2010bd38 + 4) + param_2 * 0x48;
      if (iVar10 == 0) {
        return iVar1;
      }
      uVar2 = FUN_0c5f6ed4(iVar1);
      func_0x0c597290(uVar2,2,0);
      func_0x0c5964b8(uVar2,2);
      func_0x0c596078(iVar1,2);
      func_0x0c596248(uVar2,0x148,0xa5);
      func_0x0c5975c0(uVar2,0);
      func_0x0c595bc8(uVar2,0);
      func_0x0c596568(uVar2,0);
      func_0x0c595d88(uVar2,0);
      iVar3 = iVar10 + 0x94;
      FUN_0ca4ef40(6,0,0x2cc7f940,0x2cc7e328,0x2cdd735c,iVar3);
      if (cRam2010bd50 == '\0') {
        uVar8 = 0x130;
      }
      else {
        uVar8 = 0xf8;
      }
      uVar4 = FUN_0c89d658(uVar2);
      func_0x0c595c20(uVar4,iVar3);
      func_0x0c5964c0(uVar4,uVar8);
      uVar5 = FUN_0c909348(0x20119f8c);
      func_0x0c595d58(uVar4,uVar5,0);
      func_0x0c5966a0(uVar4,0xffffff,0);
      func_0x0c596ca0(uVar4,0);
      func_0x0c596868(uVar4,0xff,0);
      func_0x0c595b38(uVar4,1,0);
      uVar5 = FUN_0c89d658(uVar2);
      iVar9 = iVar6 + 8;
      func_0x0c595c20(uVar5,iVar9);
      if (cRam2010bd50 != '\0') {
        func_0x0c5964c0(uVar5,uVar8);
      }
      uVar8 = FUN_0c909348(0x20119f5c);
      func_0x0c595d58(uVar5,uVar8,0);
      func_0x0c5966a0(uVar5,0x999999,0);
      func_0x0c596868(uVar5,0xff,0);
      func_0x0c595b38(uVar5,1,0);
      FUN_0c71f208(uVar4,uVar5,iVar3,iVar9);
      func_0x0c595e50(iVar1,0xc71e591,0xe,param_2);
      func_0x0c595e50(iVar1,0xc71e4d9,0xd,param_2);
      func_0x0c5964b8(uVar2,0x10);
      func_0x0c5964b8(uVar2,4);
      if (cRam2010bd50 != '\0') {
        uVar8 = FUN_0c8753e0(uVar2);
        func_0x0c597388();
        func_0x0c597110(uVar8,0);
        func_0x0c597238(uVar8,0);
        func_0x0c596248(uVar8,0x30);
        func_0x0c597290(uVar8,8,0xfffffff4,0);
        func_0x0c596cf0(uVar8,2);
        func_0x0c5974b0(uVar8,0x13);
        if (*(int *)(iVar6 + 4) == 2) {
          uVar7 = 0x2cc7f7b8;
        }
        else {
          uVar7 = 0x2cc7f7e0;
        }
        FUN_0c875458(uVar8,uVar7);
        func_0x0c595e50(uVar8,0xc71e879,7,iVar10);
      }
      FUN_0c89d674(uVar4);
      FUN_0c89d674(uVar5);
      uVar8 = func_0x0c595bb0(iVar1);
      func_0x0c597288(uVar8,0);
      FUN_0c90cda8(uVar8);
      *(undefined4 *)(iVar1 + 0x18) = uVar8;
      func_0x0c597110(uVar8,0);
      uVar4 = func_0x0c596fa0(uVar2);
      func_0x0c596248(uVar8,0,uVar4);
      func_0x0c596ac8(uVar8,uVar2,0x14,8,0);
      uStack_34 = CONCAT13(uStack_34._3_1_,0x220000);
      uStack_34 = CONCAT22(uStack_34._2_2_,0x2222);
      func_0x0c5964d0(uVar8,uStack_34,0);
      func_0x0c595e50(uVar8,&UNK_0c71fee9,7,iVar10);
      func_0x0c597238(uVar8,0x18,0);
      func_0x0c5973a8(uVar8,0);
      uVar2 = func_0x0c5965a8(uVar8);
      func_0x0c5963e8(uVar2,0x2cc7f958);
      func_0x0c596d80(uVar2,0xff,0);
      func_0x0c597000(uVar2,0xffffff,0);
      func_0x0c597290(uVar2,9,0,0);
      return iVar1;
    }
    FUN_0ca4ef40(3,0,0x2cc7f808,0x2cc5785c,0x2cdd7368);
  }
  return 0;
}


