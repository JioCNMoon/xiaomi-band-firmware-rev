// miwear_sar_send @ 0xc74a9e1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 miwear_sar_send(undefined4 param_1,uint param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  int iVar5;
  
  piVar1 = _DAT_0c74ab70;
  if (*_DAT_0c74ab70 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c74ab5c,_DAT_0c74ab58,_DAT_0c74ab54,_DAT_0c74ab50,_DAT_0c74ab4c);
  }
  if (param_2 < 3) {
    uVar3 = func_0x0c5f6ed4(param_1);
    func_0x0c5f6f20(uVar3,0,*(undefined4 *)(_DAT_0c74ab44 + param_2 * 4),0,0,0,5);
    uVar2 = func_0x0c5f7a38(uVar3);
    func_0x0c88e544(*(undefined4 *)(*piVar1 + 8),uVar2);
    func_0x0c595e50(uVar2,_DAT_0c74ab48,7,param_2);
    func_0x0c5964b8(uVar2,4);
    iVar5 = *piVar1;
    if (((iVar5 == 0) || (*(int *)(iVar5 + 0x8c) == 0)) || (*(int *)(iVar5 + 0x90) == 0)) {
      bVar4 = param_2 == 0;
    }
    else {
      (**(code **)(*(int *)(iVar5 + 0x8c) + 0xc))();
      iVar5 = func_0x0c596428(**(undefined4 **)(*piVar1 + 0x90));
      if (param_2 == 0) {
        bVar4 = iVar5 == 0;
      }
      else {
        if (param_2 == 1) {
          iVar5 = iVar5 + -2;
        }
        else {
          iVar5 = iVar5 + -1;
        }
        bVar4 = iVar5 == 0;
      }
    }
    func_0x0c88e5a8(uVar2,bVar4);
  }
  else {
    if (*(char *)(*piVar1 + 0x88) == '\0') {
      return 0;
    }
    if (param_2 == 3) {
      func_0x0c74a878();
      uVar3 = func_0x0c5f6ed4(param_1);
      func_0x0c5f6f20(uVar3,0,*_DAT_0c74ab60,_DAT_0c74ab6c,0,0,0);
      func_0x0c595e50(uVar3,_DAT_0c74ab68,7,3);
    }
    else {
      if (param_2 != 4) {
        return 0;
      }
      func_0x0c74a878();
      uVar3 = func_0x0c5f6ed4(param_1);
      func_0x0c5f6f20(uVar3,0,_DAT_0c74ab60[1],_DAT_0c74ab64,0,0,0);
      func_0x0c595e50(uVar3,_DAT_0c74ab68,7,4);
    }
    func_0x0c5964b8(uVar3,4);
  }
  func_0x0c5974f0(uVar3);
  uVar2 = func_0x0c596fa0(uVar3);
  func_0x0c596670(uVar3,uVar2);
  return uVar3;
}


