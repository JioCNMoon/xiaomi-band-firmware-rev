// FUN_0c82e360 @ 0xc82e360  (thumb)

void FUN_0c82e360(undefined4 param_1,ushort *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_1c;
  
  uVar1 = func_0x0c597170();
  func_0x0c596670(uVar1,0x25);
  func_0x0c596288(uVar1,0x20000050,0);
  iVar2 = FUN_0c909348(0x20119f5c);
  iVar2 = (0x25 - *(int *)(iVar2 + 0xc)) / 2;
  func_0x0c596568(uVar1,iVar2,0);
  func_0x0c595d88(uVar1,iVar2,0);
  func_0x0c596ca0(uVar1,3);
  func_0x0c595c20(uVar1,*(undefined4 *)(iRam201158d0 + (uint)(byte)param_2[1] * 4 + 4));
  uStack_1c = CONCAT13(uStack_1c._3_1_,0x990000);
  uStack_1c = CONCAT22(uStack_1c._2_2_,0x9999);
  func_0x0c5966a0(uVar1,uStack_1c,0);
  uVar3 = FUN_0c909348(0x20119f5c);
  func_0x0c595d58(uVar1,uVar3,0);
  func_0x0c597290(uVar1,2,0,(uint)(*param_2 >> 4 == 2) << 4);
  iVar2 = FUN_0c82d8f4(param_1,iRam201158bc == *(int *)(param_2 + 0xc));
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded298,0x2cc23330);
  }
  else {
    if ((char)param_2[10] == '\0') {
      FUN_0c82e060(iVar2,param_2);
      func_0x0c595e50(param_1,0xc82d84d,4,param_2);
    }
    else {
      FUN_0c82dcdc();
      func_0x0c595e50(param_1,0xc82d769,4,param_2);
    }
    func_0x0c596ac8(iVar2,uVar1,0xe,0,8);
  }
  return;
}


