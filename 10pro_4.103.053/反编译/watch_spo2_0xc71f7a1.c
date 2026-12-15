// watch_spo2 @ 0xc71f7a1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int watch_spo2(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined4 uStack_34;
  
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c71fb48,_DAT_0c71fb40,_DAT_0c71fb04);
  }
  else {
    if (param_3 != 0) {
      func_0x0ca4ef40(6,0,_DAT_0c71fb0c,_DAT_0c71fb08,_DAT_0c71fb04);
      iVar2 = func_0x0c595bb0(param_1);
      func_0x0c596f60(iVar2,0);
      func_0x0c597288(iVar2,0);
      func_0x0c596248(iVar2,0x148,0xa5);
      func_0x0c5975c0(iVar2,0);
      func_0x0c595bc8(iVar2,0);
      func_0x0c596568(iVar2,0);
      func_0x0c595d88(iVar2,0);
      iVar8 = *(int *)((byte *)*_DAT_0c71fb10 + 4);
      param_2 = (*(byte *)*_DAT_0c71fb10 - 1) - param_2;
      iVar11 = *(int *)(iVar8 + param_2 * 0x48);
      iVar8 = iVar8 + param_2 * 0x48;
      if (iVar11 == 0) {
        return iVar2;
      }
      uVar3 = func_0x0c5f6ed4(iVar2);
      func_0x0c597290(uVar3,2,0);
      func_0x0c5964b8(uVar3,2);
      func_0x0c596078(iVar2,2);
      func_0x0c596248(uVar3,0x148,0xa5);
      func_0x0c5975c0(uVar3,0);
      func_0x0c595bc8(uVar3,0);
      func_0x0c596568(uVar3,0);
      func_0x0c595d88(uVar3,0);
      pcVar1 = _DAT_0c71fb4c;
      iVar4 = iVar11 + 0x94;
      func_0x0ca4ef40(6,0,_DAT_0c71fb18,_DAT_0c71fb08,_DAT_0c71fb14,iVar4);
      if (*pcVar1 == '\0') {
        uVar9 = 0x130;
      }
      else {
        uVar9 = 0xf8;
      }
      uVar5 = func_0x0c89d658(uVar3);
      func_0x0c595c20(uVar5,iVar4);
      func_0x0c5964c0(uVar5,uVar9);
      uVar6 = func_0x0c909348(_DAT_0c71fb1c);
      func_0x0c595d58(uVar5,uVar6,0);
      func_0x0c5966a0(uVar5,0xffffff,0);
      func_0x0c596ca0(uVar5,0);
      func_0x0c596868(uVar5,0xff,0);
      func_0x0c595b38(uVar5,1,0);
      uVar6 = func_0x0c89d658(uVar3);
      iVar10 = iVar8 + 8;
      func_0x0c595c20(uVar6,iVar10);
      if (*pcVar1 != '\0') {
        func_0x0c5964c0(uVar6,uVar9);
      }
      uVar9 = func_0x0c909348(_DAT_0c71fb20);
      func_0x0c595d58(uVar6,uVar9,0);
      func_0x0c5966a0(uVar6,0x999999,0);
      func_0x0c596868(uVar6,0xff,0);
      func_0x0c595b38(uVar6,1,0);
      func_0x0c71f208(uVar5,uVar6,iVar4,iVar10);
      func_0x0c595e50(iVar2,_DAT_0c71fb24,0xe,param_2);
      func_0x0c595e50(iVar2,_DAT_0c71fb28,0xd,param_2);
      func_0x0c5964b8(uVar3,0x10);
      func_0x0c5964b8(uVar3,4);
      if (*pcVar1 != '\0') {
        uVar9 = func_0x0c8753e0(uVar3);
        func_0x0c597388();
        func_0x0c597110(uVar9,0);
        func_0x0c597238(uVar9,0);
        func_0x0c596248(uVar9,0x30);
        func_0x0c597290(uVar9,8,0xfffffff4,0);
        func_0x0c596cf0(uVar9,2);
        func_0x0c5974b0(uVar9,0x13);
        if (*(int *)(iVar8 + 4) == 2) {
          uVar7 = _DAT_0c71fb38;
        }
        else {
          uVar7 = _DAT_0c71fb34;
        }
        func_0x0c875458(uVar9,uVar7);
        func_0x0c595e50(uVar9,_DAT_0c71fb3c,7,iVar11);
      }
      func_0x0c89d674(uVar5);
      func_0x0c89d674(uVar6);
      uVar9 = func_0x0c595bb0(iVar2);
      func_0x0c597288(uVar9,0);
      func_0x0c90cda8(uVar9);
      *(undefined4 *)(iVar2 + 0x18) = uVar9;
      func_0x0c597110(uVar9,0);
      uVar5 = func_0x0c596fa0(uVar3);
      func_0x0c596248(uVar9,0,uVar5);
      func_0x0c596ac8(uVar9,uVar3,0x14,8,0);
      uStack_34 = CONCAT13(uStack_34._3_1_,0x220000);
      uStack_34 = CONCAT22(uStack_34._2_2_,0x2222);
      func_0x0c5964d0(uVar9,uStack_34,0);
      func_0x0c595e50(uVar9,_DAT_0c71fb2c,7,iVar11);
      func_0x0c597238(uVar9,0x18,0);
      func_0x0c5973a8(uVar9,0);
      uVar3 = func_0x0c5965a8(uVar9);
      func_0x0c5963e8(uVar3,_DAT_0c71fb30);
      func_0x0c596d80(uVar3,0xff,0);
      func_0x0c597000(uVar3,0xffffff,0);
      func_0x0c597290(uVar3,9,0,0);
      return iVar2;
    }
    func_0x0ca4ef40(3,0,_DAT_0c71fb44,_DAT_0c71fb40,_DAT_0c71fb04);
  }
  return 0;
}


