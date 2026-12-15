// FUN_0c333758 @ 0xc333758  (thumb)

void FUN_0c333758(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x458) == -0x2152d453) {
    return;
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    iVar1 = FUN_0c32ec0c();
    (**(code **)(*(int *)(iVar1 + 0xc4) + 0x10))(*(undefined4 *)(param_1 + 0x44));
  }
  FUN_0ca458ec(0x200d33d4,&UNK_0c335e21);
  if (iRam200d33f4 < 0) {
LAB_0c333884:
    iVar1 = 0x200d32bc;
  }
  else {
    iVar1 = FUN_0ca53bbc();
    if (iVar1 == 0) {
      iVar1 = ps_record_2(1,0xe4);
      if (iVar1 == 0) goto LAB_0c333884;
      *(undefined4 *)(iVar1 + 0x6c) = 0x1000;
      FUN_0ca53bec(iRam200d33f4,iVar1);
    }
  }
  if ((1 < *(uint *)(iVar1 + 0xcc)) && (*(int *)(param_1 + 0x458) == -0x2152d453)) {
    return;
  }
  *(undefined4 *)(param_1 + 0x458) = 0xdead2bad;
  iVar1 = *(int *)(param_1 + 0x48);
  FUN_0c32f5e0(param_1);
  if (*(int *)(param_1 + 0x44) != 0) {
    iVar2 = FUN_0c32ec0c();
    (**(code **)(*(int *)(iVar2 + 0xc4) + 0x18))(*(undefined4 *)(param_1 + 0x44));
    if ((*(int *)(param_1 + 0x44) != 0) &&
       (iVar2 = FUN_0c32ec0c(), *(int *)(*(int *)(iVar2 + 0xc4) + 0xc) != 0)) {
      iVar2 = FUN_0c32ec0c();
      (**(code **)(*(int *)(iVar2 + 0xc4) + 0xc))(*(undefined4 *)(param_1 + 0x44));
    }
  }
  if (*(int *)(iVar1 + 100) != 0) {
    iVar2 = FUN_0c32ec0c();
    (**(code **)(*(int *)(iVar2 + 0xc4) + 0x10))(*(undefined4 *)(iVar1 + 100));
  }
  FUN_0ca458ec(0x200d33d4,&UNK_0c335e21);
  if (-1 < iRam200d33f4) {
    iVar2 = FUN_0ca53bbc();
    if (iVar2 != 0) goto LAB_0c333820;
    iVar2 = ps_record_2(1,0xe4);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x6c) = 0x1000;
      FUN_0ca53bec(iRam200d33f4,iVar2);
      goto LAB_0c333820;
    }
  }
  iVar2 = 0x200d32bc;
LAB_0c333820:
  if ((*(uint *)(iVar2 + 0xcc) < 2) || (*(int *)(iVar1 + 0x78) == -0x78b4329)) {
    iVar2 = *(int *)(iVar1 + 0x68);
    bVar3 = param_1 == iVar2;
    if (bVar3) {
      iVar2 = *(int *)(param_1 + 0x450);
    }
    if (bVar3) {
      *(int *)(iVar1 + 0x68) = iVar2;
    }
    if (*(int *)(param_1 + 0x454) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x454) + 0x450) = *(undefined4 *)(param_1 + 0x450);
    }
    if (*(int *)(param_1 + 0x450) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x450) + 0x454) = *(undefined4 *)(param_1 + 0x454);
    }
    *(int *)(iVar1 + 0x6c) = *(int *)(iVar1 + 0x6c) + -1;
    FUN_0c32f690(iVar1,param_1);
    if (*(int *)(iVar1 + 100) != 0) {
      iVar2 = FUN_0c32ec0c();
                    /* WARNING: Could not recover jumptable at 0x0c33387e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(iVar2 + 0xc4) + 0x18))(*(undefined4 *)(iVar1 + 100));
      return;
    }
  }
  return;
}


