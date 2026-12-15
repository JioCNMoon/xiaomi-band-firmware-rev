// capture_nagivate_event @ 0xc7db249  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 capture_nagivate_event(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 in_stack_ffffffe0;
  undefined1 uVar7;
  undefined4 uVar6;
  
  piVar1 = _DAT_0c7db340;
  uVar7 = (undefined1)((uint)in_stack_ffffffe0 >> 0x18);
  uVar2 = 0;
  if (param_1 != 0) {
    uVar2 = 0;
    if ((*_DAT_0c7db340 != 0) && (uVar2 = 0, *(int *)(*_DAT_0c7db340 + 4) != 0)) {
      uVar2 = func_0x0c595bb0();
      func_0x0c596f60(uVar2,0);
      func_0x0c597288(uVar2,0);
      func_0x0c5975c0(uVar2,0);
      func_0x0c595bc8(uVar2,0);
      func_0x0c596568(uVar2,0);
      func_0x0c595d88(uVar2,0);
      func_0x0c596078(uVar2,0);
      uVar3 = func_0x0c597170(uVar2);
      func_0x0c909364(uVar3,_DAT_0c7db344,0xff,0);
      uVar6 = CONCAT13(uVar7,0xffffff);
      func_0x0c5966a0(uVar3,uVar6,0);
      func_0x0c595b38(uVar3,1,0);
      func_0x0c596288(uVar3,0xf0,0);
      func_0x0c596ca0(uVar3,3);
      iVar4 = *(int *)(*piVar1 + 0x1c);
      (**(code **)(iVar4 + 0x90))(iVar4,_DAT_0c7db348,uVar3,0);
      iVar5 = *piVar1;
      iVar4 = *(int *)(iVar5 + 0x1c);
      (**(code **)(iVar4 + 0x8c))(iVar4,*(undefined2 *)(*(int *)(iVar5 + 4) + 0x170));
      func_0x0c597290(uVar3,7,0);
      iVar4 = func_0x0c596100(uVar3,0,0x5a);
      iVar5 = *(int *)(iVar4 + 0xc);
      if (iVar5 < 0x20) {
        iVar5 = 0x20;
      }
      func_0x0c596248(uVar2,_DAT_0c7db34c,iVar5,iVar4,uVar6,iVar4);
    }
  }
  return uVar2;
}


