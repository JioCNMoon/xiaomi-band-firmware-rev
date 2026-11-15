// FUN_0c2ee81c @ 0xc2ee81c  (FUN_0c3a2658)

void FUN_0c2ee81c(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iStack_14;
  
  iVar1 = func_0x0c21c114(param_1,&iStack_14);
  if (iVar1 != 0) {
    func_0x0c2f285c(param_1);
    return;
  }
  iStack_14 = func_0x0c128be0(iStack_14,0,0);
  if (iStack_14 < 0) {
    return;
  }
  if ((param_2 & 0xc) != 0) {
    func_0x0c2f285c(param_1);
    func_0x0c0f9e48(iStack_14);
    return;
  }
  func_0x0c2eb048(iStack_14,8);
  func_0x0c2eb048(iStack_14,0xc);
  iVar1 = func_0x0c1390bc(0xd4);
  if (iVar1 == 0) {
    if (iStack_14 < 0) {
      return;
    }
    func_0x0c0f9e48();
    return;
  }
  iVar2 = func_0x0c1390bc(0x2c4);
  *(int *)(iVar1 + 0x44) = iVar2;
  if (iVar2 == 0) {
    if (iStack_14 < 0) goto LAB_0c2ee8a4;
LAB_0c2ee8d4:
    func_0x0c0f9e48();
  }
  else {
    *(int *)(iVar1 + 0x4c) = iVar1 + 0x4c;
    *(int *)(iVar1 + 0x50) = iVar1 + 0x4c;
    *(int *)(iVar1 + 0x30) = iStack_14;
    iVar2 = func_0x0c2f276c(iStack_14,5,&UNK_0c3aeb09,iVar1);
    *(int *)(iVar1 + 4) = iVar2;
    if (iVar2 != 0) {
      func_0x0c2e9268(uRam20103adc,iVar1);
      return;
    }
    if (-1 < iStack_14) goto LAB_0c2ee8d4;
  }
  if (*(int *)(iVar1 + 0x44) != 0) {
    func_0x0c138ff8();
  }
LAB_0c2ee8a4:
  func_0x0c138ff8(iVar1);
  return;
}


