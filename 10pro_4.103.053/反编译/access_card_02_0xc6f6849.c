// access_card_02 @ 0xc6f6849  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 access_card_02(undefined4 param_1,uint param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int aiStack_24 [3];
  
  uVar2 = func_0x0c595bb0();
  func_0x0c5975c0(uVar2,0);
  func_0x0c595bc8(uVar2,0);
  func_0x0c596568(uVar2,0);
  func_0x0c595d88(uVar2,0);
  func_0x0c596f60(uVar2,0);
  func_0x0c597288(uVar2,0);
  func_0x0c596248(uVar2,0x1a4,_DAT_0c6f6968);
  piVar1 = _DAT_0c6f696c;
  func_0x0c597290(uVar2,9,0);
  if ((undefined4 *)*piVar1 == (undefined4 *)0x0) {
    if (param_2 != 0) {
      return 0;
    }
  }
  else {
    uVar3 = (**(code **)*piVar1)();
    if (param_2 != uVar3) {
      if ((undefined4 *)*piVar1 == (undefined4 *)0x0) {
        return 0;
      }
      uVar3 = (**(code **)*piVar1)();
      if (uVar3 <= param_2) {
        return 0;
      }
      iVar5 = *piVar1;
      iVar6 = 0;
      if (iVar5 != 0) {
        (**(code **)(iVar5 + 4))(aiStack_24,iVar5,param_2);
        iVar6 = aiStack_24[0];
      }
      uVar4 = func_0x0c6f7e90(uVar2,iVar6,0);
      func_0x0c597290(uVar4,9,0);
      func_0x0c595e50(uVar4,_DAT_0c6f6970,7,iVar6);
      goto LAB_0c6f68fa;
    }
  }
  aiStack_24[0] = func_0x0c596100(param_1,0,0x14);
  func_0x0c596568(uVar2,0x18 - aiStack_24[0],0);
  uVar4 = func_0x0ca41974(_DAT_0c6f6974);
  uVar4 = func_0x0c6f8230(uVar2,uVar4);
  func_0x0c597290(uVar4,9,0);
  func_0x0c595e50(uVar4,_DAT_0c6f6978,7,0);
LAB_0c6f68fa:
  func_0x0c5974f0(uVar2);
  uVar4 = func_0x0c596fa0(uVar2);
  func_0x0c596670(uVar2,uVar4);
  return uVar2;
}


