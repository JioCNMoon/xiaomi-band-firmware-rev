// capture_nagivate_event_2 @ 0xc7db248  (thumb)

int capture_nagivate_event_2(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 in_stack_ffffffe0;
  undefined1 uVar5;
  undefined4 uVar4;
  
  uVar5 = (undefined1)((uint)in_stack_ffffffe0 >> 0x18);
  if (((param_1 != 0) && (param_1 = iRam201121e0, iRam201121e0 != 0)) &&
     (param_1 = *(int *)(iRam201121e0 + 4), param_1 != 0)) {
    param_1 = func_0x0c595bb0();
    func_0x0c596f60(param_1,0);
    func_0x0c597288(param_1,0);
    func_0x0c5975c0(param_1,0);
    func_0x0c595bc8(param_1,0);
    func_0x0c596568(param_1,0);
    func_0x0c595d88(param_1,0);
    func_0x0c596078(param_1,0);
    uVar1 = func_0x0c597170(param_1);
    FUN_0c909364(uVar1,0x20119f8c,0xff,0);
    uVar4 = CONCAT13(uVar5,0xffffff);
    func_0x0c5966a0(uVar1,uVar4,0);
    func_0x0c595b38(uVar1,1,0);
    func_0x0c596288(uVar1,0xf0,0);
    func_0x0c596ca0(uVar1,3);
    (**(code **)(*(int *)(iRam201121e0 + 0x1c) + 0x90))
              (*(int *)(iRam201121e0 + 0x1c),0xc7da881,uVar1,0);
    (**(code **)(*(int *)(iRam201121e0 + 0x1c) + 0x8c))
              (*(int *)(iRam201121e0 + 0x1c),*(undefined2 *)(*(int *)(iRam201121e0 + 4) + 0x170));
    func_0x0c597290(uVar1,7,0);
    iVar2 = func_0x0c596100(uVar1,0,0x5a);
    iVar3 = *(int *)(iVar2 + 0xc);
    if (iVar3 < 0x20) {
      iVar3 = 0x20;
    }
    func_0x0c596248(param_1,0x200007d1,iVar3,iVar2,uVar4,iVar2);
  }
  return param_1;
}


