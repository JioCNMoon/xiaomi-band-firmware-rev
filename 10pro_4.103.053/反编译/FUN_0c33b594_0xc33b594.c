// FUN_0c33b594 @ 0xc33b594  (thumb)

undefined4 FUN_0c33b594(int param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return 0xffffffe8;
  }
  if ((*(int *)(param_1 + 0x84) != -0x2483d8ee) || (param_2 == 0)) {
    return 0xffffffe8;
  }
  if (*(int *)(param_1 + 0x68) != 0) {
    FUN_0ca458ec(0x200d33d4,0xc335e21);
    if (iRam200d33f4 < 0) {
LAB_0c33b65a:
      iVar1 = 0x200d32bc;
    }
    else {
      iVar1 = FUN_0ca53bbc();
      if (iVar1 == 0) {
        iVar1 = ps_record_2(1,0xe4);
        if (iVar1 == 0) goto LAB_0c33b65a;
        *(undefined4 *)(iVar1 + 0x6c) = 0x1000;
        FUN_0ca53bec(iRam200d33f4,iVar1);
      }
    }
    (**(code **)(*(int *)(iVar1 + 0x44) + 0x10))(*(undefined4 *)(param_1 + 0x68));
  }
  FUN_0ca458ec(0x200d33d4,0xc335e21);
  if (iRam200d33f4 < 0) {
LAB_0c33b664:
    iVar1 = 0x200d32bc;
  }
  else {
    iVar1 = FUN_0ca53bbc();
    if (iVar1 == 0) {
      iVar1 = ps_record_2(1,0xe4);
      if (iVar1 == 0) goto LAB_0c33b664;
      *(undefined4 *)(iVar1 + 0x6c) = 0x1000;
      FUN_0ca53bec(iRam200d33f4,iVar1);
    }
  }
  if ((1 < *(uint *)(iVar1 + 0x4c)) && (*(int *)(param_1 + 0x84) != -0x2483d8ee)) {
    return 0xfffffff6;
  }
  pcVar2 = *(code **)(*(int *)(**(int **)(*(int *)(param_1 + 0x58) + 8) + 4) + 0x5c);
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(param_2);
  }
  FUN_0c32f690(param_1,param_2);
  iVar3 = *(int *)(param_1 + 0x74);
  iVar1 = iVar3;
  if (0 < iVar3) {
    iVar1 = iVar3 + -1;
  }
  if (0 < iVar3) {
    *(int *)(param_1 + 0x74) = iVar1;
  }
  if (*(int *)(param_1 + 0x68) == 0) {
    return 0;
  }
  FUN_0ca458ec(0x200d33d4,0xc335e21);
  if (-1 < iRam200d33f4) {
    iVar1 = FUN_0ca53bbc();
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0x44) + 0x18))(*(undefined4 *)(param_1 + 0x68));
      return 0;
    }
    iVar1 = ps_record_2(1,0xe4);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x6c) = 0x1000;
      FUN_0ca53bec(iRam200d33f4,iVar1);
      goto LAB_0c33b66a;
    }
  }
  iVar1 = 0x200d32bc;
LAB_0c33b66a:
  (**(code **)(*(int *)(iVar1 + 0x44) + 0x18))(*(undefined4 *)(param_1 + 0x68));
  return 0;
}


