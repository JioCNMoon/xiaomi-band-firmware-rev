// FUN_0c757904 @ 0xc757904  (thumb)

void FUN_0c757904(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined2 uStack_98;
  undefined1 auStack_96 [2];
  undefined4 uStack_94;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined2 uStack_6c;
  undefined1 auStack_6a [2];
  undefined4 uStack_68;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined2 uStack_40;
  undefined1 auStack_3e [2];
  undefined4 uStack_3c;
  
  if (param_3 == 0) {
    return;
  }
  func_0x0c596e18(auStack_96,0,0x1e);
  uStack_a4 = 0x2cc896b0;
  uStack_a0 = 0x2cc88768;
  uStack_9c = 0x280001;
  uStack_98 = 0x28;
  uStack_94 = 0xffffffff;
  func_0x0c596e18(auStack_6a,0,0x1e);
  uStack_78 = 0x2cc896dc;
  uStack_74 = 0x2cc88768;
  uStack_70 = 0x280001;
  uStack_6c = 0x28;
  uStack_68 = 0xffffffff;
  func_0x0c596e18(auStack_3e,0,0x1e);
  uStack_4c = 0x2cc89708;
  uStack_48 = 0x2cc88768;
  uStack_44 = 0x280001;
  uStack_40 = 0x28;
  uStack_3c = 0xffffffff;
  if (iRam2010d594 != 0) {
    FUN_0c87eda8();
    iRam2010d594 = 0;
  }
  iRam2010d594 = FUN_0c87e950(param_1);
  iVar2 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc624d0,0x2cc6c2a4,0);
  if (((iVar2 == 0) || (iVar3 = FUN_0c1ff808(iVar2,0x2cbf9a58), iVar3 == 0)) ||
     (iVar4 = FUN_0c200298(), iVar4 == 0)) {
    FUN_0c1feff0(iVar2);
  }
  else {
    uVar6 = FUN_0c1fefc0(iVar3);
    cVar1 = FUN_0ca9d9bc((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    FUN_0c1feff0(iVar2);
    if (cVar1 != '\0') {
      if (cVar1 == '\x01') {
        puVar5 = &uStack_78;
      }
      else {
        puVar5 = &uStack_4c;
      }
      FUN_0c87e98c(iRam2010d594,puVar5);
      goto LAB_0c7579bc;
    }
  }
  FUN_0c87e98c(iRam2010d594,&uStack_a4,1);
LAB_0c7579bc:
  func_0x0c597290(iRam2010d594,2,0,0x28);
  func_0x0c596248(iRam2010d594,0x1d0,0x126);
  FUN_0c87eca4(iRam2010d594);
  return;
}


