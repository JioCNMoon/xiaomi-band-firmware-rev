// centerY @ 0xc65ceb9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void centerY(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uStack_1c;
  
  piVar1 = _DAT_0c65d034;
  iVar2 = func_0x0c5f96d8(param_1,*_DAT_0c65d034 + 0x50,1,0,0);
  func_0x0c596ca0(*(undefined4 *)(iVar2 + 0x38),3);
  func_0x0c595c20(*(undefined4 *)(iVar2 + 0x38),*piVar1 + 0x50);
  iVar2 = func_0x0c5965a8(param_1);
  uVar3 = _DAT_0c65d038;
  func_0x0c5963e8(iVar2,_DAT_0c65d028);
  func_0x0c596cf0(iVar2,2);
  func_0x0c595e50(iVar2,uVar3,1,0);
  func_0x0c595e50(iVar2,uVar3,8,0);
  func_0x0c597290(iVar2,9,0,0);
  uVar3 = func_0x0c5965a8(param_1);
  func_0x0c596cf0(uVar3,1);
  *(undefined4 *)(iVar2 + 0x18) = uVar3;
  uVar4 = func_0x0c595bb0(param_1);
  func_0x0c596248(uVar4,0x76);
  func_0x0c597290(uVar4,9,0,0);
  func_0x0c597238(uVar4,0x7fff,0);
  func_0x0c5975c0(uVar4,0,0);
  func_0x0c595bc8(uVar4,0,0);
  func_0x0c596568(uVar4,0,0);
  func_0x0c595d88(uVar4,0,0);
  func_0x0c5964b8(uVar4,0x10);
  func_0x0c596f60(uVar4,0xff,0);
  uVar3 = _DAT_0c65d03c;
  func_0x0c5964d0(uVar4,0xffffff,0);
  func_0x0c597288(uVar4,0,0);
  func_0x0c595e50(uVar4,uVar3,2,0xff);
  func_0x0c595e50(uVar4,uVar3,8,0xff);
  uVar3 = func_0x0c597170(uVar4);
  func_0x0c596ca0(uVar3,0);
  func_0x0c595c20(uVar3,_DAT_0c65d02c);
  func_0x0c909364(uVar3,_DAT_0c65d030,0xff,0);
  func_0x0c597290(uVar3,9,0,0);
  func_0x0c595b38(uVar3,2,0);
  uStack_1c = uStack_1c & 0xff000000;
                    /* WARNING: Could not recover jumptable at 0x0c5966a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c5966a4)(uVar3,uStack_1c,0);
  return;
}


