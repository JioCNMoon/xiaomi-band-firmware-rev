// miwear_slave_keys @ 0xc7fb925  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_slave_keys(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_20;
  uint uStack_1c;
  
  piVar1 = _DAT_0c7fba30;
  func_0x0c8a9e68(_DAT_0c7fba34,0,1);
  iVar6 = *piVar1;
  if (iVar6 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c7fba54,_DAT_0c7fba50,_DAT_0c7fba4c);
    return;
  }
  *(undefined1 *)(iVar6 + 0x2d) = 1;
  uVar2 = func_0x0c89e6c8(*(undefined4 *)(iVar6 + 4));
  iVar5 = *piVar1;
  *(undefined4 *)(iVar6 + 0xc) = uVar2;
  func_0x0c5964b8(*(undefined4 *)(iVar5 + 0xc),1);
  uVar2 = func_0x0c595bb0(*(undefined4 *)(*piVar1 + 0xc));
  func_0x0c596248(uVar2,0x150,0x1e0);
  uStack_1c = uStack_1c & 0xff000000;
  func_0x0c5964d0(uVar2,uStack_1c,0);
  func_0x0c596f60(uVar2,0xff,0);
  uVar3 = func_0x0c5f7db8(uVar2);
  func_0x0c597290(uVar3,2,0,0x9f);
  func_0x0c5f7dd4(uVar3);
  (**(code **)(*(int *)(*piVar1 + 0x10) + 0x28))
            (*(int *)(*piVar1 + 0x10),_DAT_0c7fba3c,_DAT_0c7fba38);
  uVar2 = func_0x0c597170(uVar2);
  func_0x0c909364(uVar2,_DAT_0c7fba40,0xff,0);
  func_0x0c5964c0(uVar2,0x16e);
  uVar4 = func_0x0ca41974(_DAT_0c7fba44);
  func_0x0c595c20(uVar2,uVar4);
  uStack_20 = CONCAT13(uStack_20._3_1_,0xaa0000);
  uStack_20 = CONCAT22(uStack_20._2_2_,0xaaaa);
  func_0x0c5966a0(uVar2,uStack_20,0);
  func_0x0c595b38(uVar2,2,0);
  func_0x0c596ac8(uVar2,uVar3,0xe,0,8);
                    /* WARNING: Could not recover jumptable at 0x0c596ed8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596edc)(_DAT_0c7fba48,1000,0);
  return;
}


