// canIUse @ 0xc652305  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 canIUse(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  code *pcVar6;
  undefined4 uStack_28;
  undefined1 uStack_24;
  
  piVar1 = _DAT_0c6523a0;
  iVar4 = *_DAT_0c6523a0;
  if (iVar4 == 0) {
    return 0xffffffff;
  }
  pcVar6 = *(code **)(iVar4 + 0x24);
  if (pcVar6 != (code *)0x0) {
    uVar2 = (**(code **)(*(int *)(_DAT_0c652390 + 0x1c) + 0xb4))(_DAT_0c652398,_DAT_0c652394,0);
    iVar4 = func_0x0c1ff808(uVar2,_DAT_0c65239c);
    iVar3 = func_0x0c200298();
    if (iVar3 == 0) {
      bVar5 = false;
    }
    else {
      bVar5 = *(int *)(iVar4 + 0x18) == 2 && *(int *)(iVar4 + 0x1c) == 0;
    }
    func_0x0c1feff0(uVar2);
    (*pcVar6)(param_2,param_1,bVar5);
    iVar4 = *piVar1;
    if (iVar4 == 0) {
      return 0;
    }
  }
  uStack_28 = param_1;
  uStack_24 = (char)param_2;
  func_0x0c5f5820(iVar4,0,&uStack_28);
  return 0;
}


