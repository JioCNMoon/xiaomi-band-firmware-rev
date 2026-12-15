// app_tbspk_mode_init_3 @ 0xc856084  (thumb)

int app_tbspk_mode_init_3(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = func_0x0c595bb0();
  func_0x0c596f60(iVar1,0);
  func_0x0c597288(iVar1,0);
  func_0x0c5975b8(iVar1,0x150,0);
  func_0x0c5975c0(iVar1,0);
  func_0x0c595bc8(iVar1,0);
  func_0x0c596568(iVar1,0);
  func_0x0c595d88(iVar1,0);
  if ((iRam2011660c == 0) || (iVar5 = *(int *)(iRam2011660c + 0xc), iVar5 == 0)) {
    if (param_2 == 0) goto LAB_0c856156;
    if (param_2 == 1) goto LAB_0c85616a;
  }
  else {
    if (param_2 == 0) {
LAB_0c856156:
      func_0x0c596670(iVar1,0);
      return iVar1;
    }
    uVar4 = *(uint *)(iVar5 + 0x80) & 0xff;
    if (uVar4 + 1 == param_2) {
      if (0x13 < uVar4) {
        func_0x0c596670(iVar1,0x39);
        uVar2 = func_0x0c597170(iVar1);
        func_0x0c596248(uVar2,0x13a,0x25);
        func_0x0c597290(uVar2,2,0,0xc);
        func_0x0c596ca0(uVar2,3);
        uVar3 = FUN_0ca41974(0x2ccbd500);
        func_0x0c595c20(uVar2,uVar3);
        FUN_0c909364(uVar2,0x20119f5c,0xff,0);
        uStack_1c = CONCAT13(uStack_1c._3_1_,0x990000);
        uStack_1c = CONCAT22(uStack_1c._2_2_,0x9999);
        func_0x0c5966a0(uVar2,uStack_1c,0);
        func_0x0c595b38(uVar2,2,0);
        return iVar1;
      }
LAB_0c85616a:
      FUN_0c8559cc(iVar1);
      if (((iRam2011660c != 0) && (*(int *)(iRam2011660c + 0xc) != 0)) &&
         (2 < *(byte *)(*(int *)(iRam2011660c + 0xc) + 0x80))) {
        func_0x0c597290(uRam20116604,2,0,0x18);
        return iVar1;
      }
      func_0x0c597290(uRam20116604,5,0,0xfffffffc);
      return iVar1;
    }
    if (((iVar1 != 0) && (uVar4 = param_2 - 1U & 0xff, (int)uVar4 < (int)*(uint *)(iVar5 + 0x80)))
       && (iVar5 = *(int *)(iVar5 + uVar4 * 4), iVar5 != 0)) {
      uVar2 = FUN_0c855dc8(iVar1,iVar5);
      func_0x0c596cf0(uVar2,2);
      func_0x0c5964b8(uVar2,0x10);
      func_0x0c5964b8(uVar2,4);
      func_0x0c595e50(uVar2,0xc85598d,7,iVar5);
      FUN_0c90cda8(uVar2);
      func_0x0c597290(uVar2,9,0);
    }
  }
  func_0x0c596670(iVar1,0x9e);
  return iVar1;
}


