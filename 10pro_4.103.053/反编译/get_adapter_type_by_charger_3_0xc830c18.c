// get_adapter_type_by_charger_3 @ 0xc830c18  (thumb)

int get_adapter_type_by_charger_3(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = func_0x0c595fc8(0x2cded5cc,param_1);
  func_0x0c596460();
  if (iVar1 == 0) {
    uVar3 = 0x2ccb2ab0;
  }
  else {
    func_0x0c5964b8(iVar1,0x10);
    iVar2 = func_0x0c597308(param_3);
    if (iVar2 != 0) {
      if (param_2 != 0) {
        iVar4 = 0;
        do {
          iVar2 = func_0x0c597628(param_3,iVar2);
          iVar4 = iVar4 + 1;
          if (iVar2 == 0) goto LAB_0c830c6a;
        } while (param_2 != iVar4);
      }
      func_0x0c596248(iVar1,0x148,0x200007d1);
      switch(*(undefined1 *)(iVar2 + 8)) {
      case 0:
      case 1:
        FUN_0c83092c(iVar1,iVar2);
        break;
      case 2:
        FUN_0c8307ec(iVar1,iVar2);
        break;
      case 3:
        FUN_0c8306ac(iVar1,iVar2);
        break;
      case 4:
        FUN_0c83045c(iVar1,iVar2);
        break;
      case 5:
        FUN_0c830190(iVar1,iVar2);
      }
      func_0x0c5974f0(iVar1);
      uVar3 = func_0x0c596fa0(iVar1);
      func_0x0c596248(iVar1,0x148,uVar3);
      return iVar1;
    }
LAB_0c830c6a:
    uVar3 = 0x2ccabcf4;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded444,uVar3);
  FUN_0ca4ef40(3,0,0x2ccb2ab8,0x2ccb1358,0x2cded444,param_2);
  return 0;
}


