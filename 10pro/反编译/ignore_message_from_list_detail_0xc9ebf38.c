// ignore_message_from_list_detail @ 0xc9ebf38  (FUN_0c3a2658)

undefined4 ignore_message_from_list_detail(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar1 = FUN_0c9e896c();
  iVar2 = func_0x0c6093a8(param_1,2);
  if (iVar2 == 1) {
    uVar3 = func_0x0c6099c8(param_1,2);
  }
  else {
    iVar2 = func_0x0c6094b0();
    if (iVar2 != 0) {
      uVar3 = func_0x0c609928(param_1,2,0);
      iVar2 = func_0x0ca00260(uVar1,uVar3);
      goto joined_r0x0c9ebfb2;
    }
    uVar5 = func_0x0c609890(param_1,2,0);
    uVar3 = func_0x0c67e40c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  }
  iVar2 = func_0x0ca00260(uVar1,uVar3);
joined_r0x0c9ebfb2:
  if (iVar2 == 0) {
    func_0x0c609d88(param_1);
    return 1;
  }
  func_0x0c609f5c(param_1,iVar2);
  func_0x0c60a2a8(param_1,0xfff0b9d8);
  iVar4 = func_0x0c6093a8(param_1,0xffffffff);
  if (iVar4 == 0) {
    iVar2 = FUN_0c9eb820(param_1,iVar2);
    *(undefined1 *)(iVar2 + 4) = 0;
    return 1;
  }
  return 1;
}


