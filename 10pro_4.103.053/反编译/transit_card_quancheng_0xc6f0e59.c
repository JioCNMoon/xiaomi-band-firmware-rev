// transit_card_quancheng @ 0xc6f0e59  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 transit_card_quancheng(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int aiStack_24 [3];
  
  func_0x0ca4ef40(6,0,_DAT_0c6f0fb4,_DAT_0c6f0fb0,_DAT_0c6f0fac);
  uVar2 = func_0x0c595bb0(param_1);
  func_0x0c596f60(uVar2,0);
  func_0x0c597288(uVar2,0);
  func_0x0c596248(uVar2,0x150,_DAT_0c6f0fb8);
  func_0x0c5975c0(uVar2,0);
  func_0x0c595bc8(uVar2,0);
  func_0x0c596568(uVar2,0);
  piVar1 = _DAT_0c6f0fd0;
  func_0x0c595d88(uVar2,0);
  iVar6 = *piVar1;
  iVar4 = 0;
  if (iVar6 == 0) {
LAB_0c6f0ede:
    if (param_2 == iVar4) {
LAB_0c6f0f50:
      aiStack_24[0] = func_0x0c596100(param_1,0,0x14);
      func_0x0c596568(uVar2,0x18 - aiStack_24[0],0);
      uVar5 = func_0x0ca41974(_DAT_0c6f0fc0);
      uVar5 = func_0x0c6f8230(uVar2,uVar5);
      func_0x0c597290(uVar5,9,0);
      func_0x0c595e50(uVar5,_DAT_0c6f0fc4,7,0);
      goto LAB_0c6f0f2c;
    }
  }
  else {
    puVar3 = *(undefined4 **)(iVar6 + 4);
    if (puVar3 != (undefined4 *)0x0) {
      iVar4 = (*(code *)*puVar3)();
      if (0x13 < iVar4) {
        iVar4 = 0x14;
      }
      goto LAB_0c6f0ede;
    }
    iVar4 = 0;
    if (param_2 == 0) goto LAB_0c6f0f50;
  }
  if (param_2 < iVar4) {
    iVar4 = *piVar1;
    if ((iVar4 == 0) || (iVar4 = *(int *)(iVar4 + 4), iVar4 == 0)) {
      func_0x0ca4ef40(3,0,_DAT_0c6f0fcc,_DAT_0c6f0fb0,_DAT_0c6f0fc8);
      return uVar2;
    }
    (**(code **)(iVar4 + 4))(aiStack_24,iVar4,param_2);
    iVar4 = aiStack_24[0];
    if (aiStack_24[0] != 0) {
      uVar5 = func_0x0c6f7e90(uVar2,aiStack_24[0],0);
      func_0x0c595e50(uVar5,_DAT_0c6f0fbc,7,iVar4);
      func_0x0c597290(uVar5,9,0);
LAB_0c6f0f2c:
      func_0x0c5974f0(uVar2);
      uVar5 = func_0x0c596fa0(uVar2);
      func_0x0c596670(uVar2,uVar5);
      return uVar2;
    }
  }
  return uVar2;
}


