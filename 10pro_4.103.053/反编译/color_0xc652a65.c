// color @ 0xc652a65  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void color(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined2 uStack_6c;
  undefined1 auStack_6a [30];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined2 uStack_40;
  undefined1 auStack_3e [2];
  undefined4 uStack_3c;
  
  iVar2 = func_0x0c596910(0x10);
  piVar1 = _DAT_0c652bfc;
  *_DAT_0c652bfc = iVar2;
  if (iVar2 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c652c34,_DAT_0c652c30,_DAT_0c652c2c);
    return;
  }
  uVar3 = func_0x0c652938(param_3,10);
  *(undefined4 *)(iVar2 + 4) = uVar3;
  iVar2 = *piVar1;
  uVar3 = func_0x0c87e950(param_2);
  *(undefined4 *)(iVar2 + 8) = uVar3;
  func_0x0c597290(*(undefined4 *)(*piVar1 + 8),2,0,0x20);
  func_0x0c596e18(auStack_6a,0,0x1e);
  uVar3 = _DAT_0c652c00;
  uStack_78 = _DAT_0c652c04;
  uStack_74 = _DAT_0c652c00;
  uStack_70 = _DAT_0c652c08;
  uStack_6c = 0x28;
  func_0x0c87e98c(*(undefined4 *)(*piVar1 + 8),&uStack_78,1);
  func_0x0c87ec34(*(undefined4 *)(*piVar1 + 8),_DAT_0c652c0c,0);
  func_0x0c87eca4(*(undefined4 *)(*piVar1 + 8));
  iVar2 = *piVar1;
  uVar4 = func_0x0c87e950(param_2);
  *(undefined4 *)(iVar2 + 0xc) = uVar4;
  func_0x0c597290(*(undefined4 *)(*piVar1 + 0xc),2,0,0x20);
  func_0x0c596e18(auStack_3e,0,0x1e);
  uStack_44 = _DAT_0c652c10;
  uStack_3c = 0xffff;
  uStack_40 = 0x28;
  uStack_4c = _DAT_0c652c14;
  uStack_48 = uVar3;
  func_0x0c87e98c(*(undefined4 *)(*piVar1 + 0xc),&uStack_4c,1);
  func_0x0c87ec34(*(undefined4 *)(*piVar1 + 0xc),0);
  func_0x0c596cf0(*(undefined4 *)(*piVar1 + 0xc),1);
  uVar3 = func_0x0c8753e0(param_2);
  func_0x0c596248(uVar3,0x148,0x58);
  func_0x0c597290(uVar3,5,0,0xfffffffc);
  func_0x0c597238(uVar3,100,0);
  uStack_7c = CONCAT13(uStack_7c._3_1_,0x1f0000);
  uStack_7c = CONCAT22(uStack_7c._2_2_,0x1f1f);
  func_0x0c5964d0(uVar3,uStack_7c,0);
  func_0x0c596f60(uVar3,0xff,0);
  func_0x0c596f60(uVar3,0xe5,0x20);
  uVar4 = func_0x0ca41974(_DAT_0c652c18);
  func_0x0c8755f8(uVar3,_DAT_0c652c1c,uVar4);
  uVar4 = func_0x0c909348(_DAT_0c652c20);
  func_0x0c87559c(uVar3,uVar4);
  func_0x0c595e50(uVar3,_DAT_0c652c24,7,0);
  puVar5 = (undefined1 *)*piVar1;
  iVar2 = *(int *)(puVar5 + 4);
  if (iVar2 != 0) {
    (**(code **)(iVar2 + 0x18))(iVar2,_DAT_0c652c28,param_2,0);
    puVar5 = (undefined1 *)*piVar1;
  }
  *puVar5 = 1;
  return;
}


