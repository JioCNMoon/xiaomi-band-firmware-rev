//  @ 0xc322268  (thumb)

void FUN_0c322268(undefined4 param_1,ushort *param_2)

{
  int iVar1;
  code *pcVar2;
  ushort uStack_28;
  ushort uStack_26;
  ushort uStack_24;
  ushort uStack_22;
  undefined4 uStack_20;
  ushort uStack_1c;
  ushort uStack_1a;
  
  switch(param_1) {
  case 1:
    if (param_2[2] == 0) {
      param_2[0x1b] = 1;
      param_2[0x1e] = puRam200d5310[1];
      param_2[0x1a] = *puRam200d5310;
      param_2[0x1f] = puRam200d5310[2];
    }
    func_0x0c31a124(param_2);
    return;
  case 3:
    uStack_28 = param_2[0xe];
    uStack_26 = param_2[0x12];
    uStack_24 = param_2[0x13];
    uStack_22 = param_2[0x24];
    uStack_20 = *(undefined4 *)(param_2 + 0x28);
    uStack_1c = param_2[0x36];
    uStack_1a = param_2[0x38];
    iVar1 = func_0x0c329990(param_2 + 0x32);
    if ((iVar1 != 0) && (pcRam200d51fc != (code *)0x0)) {
      (*pcRam200d51fc)(iVar1,&uStack_28);
    }
    break;
  case 6:
    iVar1 = func_0x0c329990(param_2 + 2);
    pcVar2 = pcRam200d5200;
    if (iVar1 != 0) {
code_r0x0c322292:
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(iVar1,*param_2);
      }
    }
    break;
  case 7:
    for (iVar1 = iRam200d5160; iVar1 != 0; iVar1 = *(int *)(iVar1 + -8)) {
      if ((uint)*(ushort *)(iVar1 + 0xc) == *(uint *)(param_2 + 2) >> 0x10) {
        if (pcRam200d5208 != (code *)0x0) {
          (*pcRam200d5208)(iVar1,*(uint *)(param_2 + 2) & 0xffff,(int)param_2 + param_2[1] + 4,
                           (uint)*param_2 - (uint)param_2[1] & 0xffff);
        }
        break;
      }
    }
    break;
  case 8:
    for (iVar1 = iRam200d5160; iVar1 != 0; iVar1 = *(int *)(iVar1 + -8)) {
      pcVar2 = pcRam200d5204;
      if (*(ushort *)(iVar1 + 0xc) == param_2[1]) goto code_r0x0c322292;
    }
  }
  func_0x0c070790(param_2);
  return;
}


