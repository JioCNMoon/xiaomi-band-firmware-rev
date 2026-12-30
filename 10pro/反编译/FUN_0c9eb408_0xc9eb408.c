// FUN_0c9eb408 @ 0xc9eb408  (thumb)

void FUN_0c9eb408(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar3 = FUN_0c6093a8(param_2,0xffffffff);
  if (iVar3 != 5) {
    uVar2 = FUN_0c609928(param_2,0xffffffff,0);
    func_0x0ca012d0(param_1,uVar2,0);
    return;
  }
  burial_point_page_view_event(param_2,0xffffffff,0x2ccba6d4);
  uVar2 = FUN_0c609928(param_2,0xffffffff,0);
  FUN_0c6090bc(param_2,0xfffffffe);
  burial_point_page_view_event(param_2,0xffffffff,0x2cb9e628);
  iVar3 = FUN_0c6093a8(param_2,0xffffffff);
  if (iVar3 == 1) {
    uVar1 = FUN_0c6099c8(param_2,0xffffffff);
  }
  else {
    iVar3 = FUN_0c6094b0();
    if (iVar3 == 0) {
      uVar4 = FUN_0c609890(param_2,0xffffffff,0);
      uVar1 = FUN_0c67e40c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    }
    else {
      uVar1 = FUN_0c609928(param_2,0xffffffff,0);
    }
  }
  FUN_0c6090bc(param_2,0xfffffffe);
  func_0x0ca012d0(param_1,uVar2,uVar1);
  return;
}


