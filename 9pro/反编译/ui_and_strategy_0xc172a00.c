// ui_and_strategy @ 0xc172a00  (thumb)

undefined8 ui_and_strategy(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 *in_stack_00000004;
  
  uVar3 = *in_stack_00000004;
  uVar4 = in_stack_00000004[1];
  uVar5 = FUN_0c172960();
  iVar2 = (int)((ulonglong)uVar5 >> 0x20);
  if (iVar2 == 6) {
    uVar1 = 0;
    uVar3 = 6;
  }
  else {
    func_0x0c14c0d0(param_1,iVar2,(int)uVar5,iVar2,uVar3,uVar4);
    uVar1 = (uint)(iVar2 != 2);
    uVar3 = 1;
  }
  return CONCAT44(uVar3,uVar1);
}


