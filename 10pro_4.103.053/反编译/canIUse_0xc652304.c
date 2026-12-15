// canIUse @ 0xc652304  (thumb)

undefined4 canIUse(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  code *pcVar5;
  undefined4 uStack_28;
  undefined1 uStack_24;
  
  if (iRam20106c18 == 0) {
    return 0xffffffff;
  }
  pcVar5 = *(code **)(iRam20106c18 + 0x24);
  if (pcVar5 != (code *)0x0) {
    uVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc529c0,0x2cc55a80,0);
    iVar2 = FUN_0c1ff808(uVar1,0x2cc55a88);
    iVar3 = FUN_0c200298();
    if (iVar3 == 0) {
      bVar4 = false;
    }
    else {
      bVar4 = *(int *)(iVar2 + 0x18) == 2 && *(int *)(iVar2 + 0x1c) == 0;
    }
    FUN_0c1feff0(uVar1);
    (*pcVar5)(param_2,param_1,bVar4);
    if (iRam20106c18 == 0) {
      return 0;
    }
  }
  uStack_28 = param_1;
  uStack_24 = (char)param_2;
  FUN_0c5f5820(iRam20106c18,0,&uStack_28);
  return 0;
}


