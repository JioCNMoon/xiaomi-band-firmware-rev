// FUN_0c33b440 @ 0xc33b440  (thumb)

int FUN_0c33b440(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 0x84) != -0x2483d8ee)) || (param_2 == 0)) {
    return -0x18;
  }
  if (*(int *)(param_1 + 0x68) != 0) {
    FUN_0ca458ec(0x200d33d4,0xc335e21);
    if (iRam200d33f4 < 0) {
LAB_0c33b4f4:
      iVar1 = 0x200d32bc;
    }
    else {
      iVar1 = FUN_0ca53bbc();
      if (iVar1 == 0) {
        iVar1 = ps_record_2(1,0xe4);
        if (iVar1 == 0) goto LAB_0c33b4f4;
        *(undefined4 *)(iVar1 + 0x6c) = 0x1000;
        FUN_0ca53bec(iRam200d33f4,iVar1);
      }
    }
    (**(code **)(*(int *)(iVar1 + 0x44) + 0x10))(*(undefined4 *)(param_1 + 0x68));
  }
  FUN_0ca458ec(0x200d33d4,0xc335e21);
  if (iRam200d33f4 < 0) {
LAB_0c33b4fe:
    iVar1 = 0x200d32bc;
  }
  else {
    iVar1 = FUN_0ca53bbc();
    if (iVar1 == 0) {
      iVar1 = ps_record_2(1,0xe4);
      if (iVar1 == 0) goto LAB_0c33b4fe;
      *(undefined4 *)(iVar1 + 0x6c) = 0x1000;
      FUN_0ca53bec(iRam200d33f4,iVar1);
    }
  }
  if ((1 < *(uint *)(iVar1 + 0x4c)) && (*(int *)(param_1 + 0x84) != -0x2483d8ee)) {
    return -10;
  }
  iVar1 = FUN_0c335e50(param_1,param_2);
  if (iVar1 == 0) {
    *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
  }
  if (*(int *)(param_1 + 0x68) == 0) {
    return iVar1;
  }
  FUN_0ca458ec(0x200d33d4,0xc335e21);
  if (-1 < iRam200d33f4) {
    iVar2 = FUN_0ca53bbc();
    if (iVar2 != 0) {
      (**(code **)(*(int *)(iVar2 + 0x44) + 0x18))(*(undefined4 *)(param_1 + 0x68));
      return iVar1;
    }
    iVar2 = ps_record_2(1,0xe4);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x6c) = 0x1000;
      FUN_0ca53bec(iRam200d33f4,iVar2);
      goto LAB_0c33b504;
    }
  }
  iVar2 = 0x200d32bc;
LAB_0c33b504:
  (**(code **)(*(int *)(iVar2 + 0x44) + 0x18))(*(undefined4 *)(param_1 + 0x68));
  return iVar1;
}


