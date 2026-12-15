// get_adapter_type_by_charger @ 0xc830c19  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int get_adapter_type_by_charger(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar2 = func_0x0c595fc8(_DAT_0c830d10,param_1);
  func_0x0c596460();
  if (iVar2 == 0) {
    uVar4 = _DAT_0c830d2c;
  }
  else {
    func_0x0c5964b8(iVar2,0x10);
    iVar3 = func_0x0c597308(param_3);
    if (iVar3 != 0) {
      if (param_2 != 0) {
        iVar5 = 0;
        do {
          iVar3 = func_0x0c597628(param_3,iVar3);
          iVar5 = iVar5 + 1;
          if (iVar3 == 0) goto LAB_0c830c6a;
        } while (param_2 != iVar5);
      }
      func_0x0c596248(iVar2,0x148,_DAT_0c830d28);
      switch(*(undefined1 *)(iVar3 + 8)) {
      case 0:
      case 1:
        func_0x0c83092c(iVar2,iVar3);
        break;
      case 2:
        func_0x0c8307ec(iVar2,iVar3);
        break;
      case 3:
        func_0x0c8306ac(iVar2,iVar3);
        break;
      case 4:
        func_0x0c83045c(iVar2,iVar3);
        break;
      case 5:
        func_0x0c830190(iVar2,iVar3);
      }
      func_0x0c5974f0(iVar2);
      uVar4 = func_0x0c596fa0(iVar2);
      func_0x0c596248(iVar2,0x148,uVar4);
      return iVar2;
    }
LAB_0c830c6a:
    uVar4 = _DAT_0c830d14;
  }
  uVar1 = _DAT_0c830d18;
  func_0x0ca4ef40(3,0,_DAT_0c830d20,_DAT_0c830d1c,_DAT_0c830d18,uVar4);
  func_0x0ca4ef40(3,0,_DAT_0c830d24,_DAT_0c830d1c,uVar1,param_2);
  return 0;
}


