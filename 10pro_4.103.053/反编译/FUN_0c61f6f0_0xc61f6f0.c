// FUN_0c61f6f0 @ 0xc61f6f0  (thumb)

void FUN_0c61f6f0(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if ((param_2 == (int *)0x0) || (param_1 == 0)) {
    return;
  }
  uVar1 = func_0x0c595bb0();
  func_0x0c596248(uVar1,0x150,0x1e0);
  func_0x0c5964b8(uVar1,0x10);
  func_0x0c5964d0(uVar1,0x1677ff,0);
  func_0x0c596f60(uVar1,0xff,0);
  func_0x0c597238(uVar1,0);
  func_0x0c597288(uVar1,0);
  func_0x0c5975c0(uVar1,0);
  func_0x0c595bc8(uVar1,0);
  func_0x0c596568(uVar1,0);
  func_0x0c595d88(uVar1,0);
  uVar2 = func_0x0c595bb0(uVar1);
  func_0x0c597208(uVar2,0);
  func_0x0c596248(uVar2,0x13e,0xc6);
  func_0x0c5975c0(uVar2,0);
  func_0x0c595bc8(uVar2,0);
  func_0x0c596568(uVar2,0);
  func_0x0c595d88(uVar2,0);
  func_0x0c595d88(uVar2,5,0);
  func_0x0c596568(uVar2,5,0);
  func_0x0c597290(uVar2,2,0,0x8c);
  func_0x0c595b40(uVar2,0);
  func_0x0c597288(uVar2,0);
  func_0x0c597238(uVar2,0);
  func_0x0c5964d0(uVar2,0x1677ff,0);
  func_0x0c596f60(uVar2,0xff,0);
  func_0x0c5964b8(uVar2,0x10);
  iVar3 = func_0x0c595bb0(uVar2);
  param_2[3] = iVar3;
  func_0x0c5964b8(iVar3,0x10);
  func_0x0c5964d0(iVar3,0xffffff,0);
  func_0x0c596f60(iVar3,0xff,0);
  func_0x0c597238(iVar3,0x14,0);
  func_0x0c596248(iVar3,0x13e,0xa0);
  func_0x0c597288(iVar3,0);
  func_0x0c5975c0(iVar3,0);
  func_0x0c595bc8(iVar3,0);
  func_0x0c596568(iVar3,0);
  func_0x0c595d88(iVar3,0);
  func_0x0c597290(iVar3,1,0);
  func_0x0c596cf0(iVar3,2);
  func_0x0c595e50(iVar3,0xc61f6d5,7,param_2);
  iVar4 = func_0x0c597170(uVar2);
  param_2[5] = iVar4;
  func_0x0c596248(iVar4,0x14a,0x20);
  func_0x0c596ac8(param_2[5],iVar3,0xe,0,6);
  iVar3 = param_2[5];
  uVar2 = FUN_0c909348(0x20119f44);
  func_0x0c595d58(iVar3,uVar2,0);
  func_0x0c5966a0(param_2[5],0xffffff,0);
  func_0x0c596868(param_2[5],0xff,0);
  func_0x0c595b38(param_2[5],2,0);
  uVar1 = func_0x0c597170(uVar1);
  func_0x0c596248(uVar1,0x130,0x2a);
  func_0x0c597290(uVar1,2,0,0x192);
  uVar2 = FUN_0ca41974(0x2cc4cb2c);
  func_0x0c595c20(uVar1,uVar2);
  uVar2 = FUN_0c909348(0x20119f74);
  func_0x0c595d58(uVar1,uVar2,0);
  func_0x0c5966a0(uVar1,0xffffff,0);
  func_0x0c596868(uVar1,0xff,0);
  func_0x0c595b38(uVar1,2,0);
  func_0x0c596cf0(uVar1,2);
  func_0x0c595e50(uVar1,0xc61f3f9,7,param_2);
  if (((char)param_2[7] != '\0') && (iVar3 = *param_2, iVar3 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0c61f99c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar3 + 0x44))(iVar3,0);
    return;
  }
  return;
}


