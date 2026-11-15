/* system_interconnect_InterConn_interface_MiwearConnect_diagnosis @ 0xc4cfaea */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void system_interconnect_InterConn_interface_MiwearConnect_diagnosis(undefined4 param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  
  func_0x0c130d74(param_1,_DAT_0c4cfb34,_DAT_0c4cfb30);
  iVar3 = *piRam0c4cfb0c;
  if (*piRam0c4cfb18 != 0) {
    iVar4 = 0;
    do {
      piVar1 = (int *)(iVar3 + 8);
      iVar3 = iVar3 + 0x14;
      if (*piVar1 == unaff_r4) {
        func_0x0c4ce260();
        break;
      }
      iVar4 = iVar4 + 1;
    } while (*piRam0c4cfb18 != iVar4);
  }
  func_0x0c4c8b14();
  iVar3 = func_0x0c4c8e44(uRam0c4cfb14);
  puVar2 = puRam0c4cfb1c;
  if (iVar3 == 1) {
    func_0x0c4c8a84(*puRam0c4cfb1c);
    func_0x0c4cf1cc(*puVar2);
  }
  func_0x0c4c7b0c(*puVar2);
  return;
}

