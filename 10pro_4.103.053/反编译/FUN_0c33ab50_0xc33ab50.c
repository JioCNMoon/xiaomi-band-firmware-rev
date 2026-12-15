// FUN_0c33ab50 @ 0xc33ab50  (thumb)

undefined4 FUN_0c33ab50(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x84) != -0x2483d8ee)) {
    return 0xffffffe8;
  }
  if (*(int *)(param_1 + 0x68) != 0) {
    iVar1 = FUN_0c32ec0c();
    (**(code **)(*(int *)(iVar1 + 0x44) + 0x10))(*(undefined4 *)(param_1 + 0x68));
  }
  FUN_0ca458ec(0x200d33d4,0xc335e21);
  if (iRam200d33f4 < 0) {
LAB_0c33acb4:
    iVar1 = 0x200d32bc;
  }
  else {
    iVar1 = FUN_0ca53bbc();
    if (iVar1 == 0) {
      iVar1 = ps_record_2(1,0xe4);
      if (iVar1 == 0) goto LAB_0c33acb4;
      *(undefined4 *)(iVar1 + 0x6c) = 0x1000;
      FUN_0ca53bec(iRam200d33f4,iVar1);
    }
  }
  if ((1 < *(uint *)(iVar1 + 0x4c)) && (*(int *)(param_1 + 0x84) != -0x2483d8ee)) {
    return 0xfffffff6;
  }
  uVar2 = FUN_0c3384b8(param_1);
  if (*(int *)(param_1 + 0x68) != 0) {
    iVar1 = FUN_0c32ec0c();
    (**(code **)(*(int *)(iVar1 + 0x44) + 0x18))(*(undefined4 *)(param_1 + 0x68));
    if ((*(int *)(param_1 + 0x68) != 0) &&
       (iVar1 = FUN_0c32ec0c(), *(int *)(*(int *)(iVar1 + 0x44) + 0xc) != 0)) {
      iVar1 = FUN_0c32ec0c();
      (**(code **)(*(int *)(iVar1 + 0x44) + 0xc))(*(undefined4 *)(param_1 + 0x68));
    }
  }
  FUN_0ca458ec(0x200d33d4,0xc335e21);
  if (iRam200d33f4 < 0) {
LAB_0c33acd8:
    iVar1 = 0x200d32bc;
  }
  else {
    iVar1 = FUN_0ca53bbc();
    if (iVar1 == 0) {
      iVar1 = ps_record_2(1,0xe4);
      if (iVar1 == 0) goto LAB_0c33acd8;
      *(undefined4 *)(iVar1 + 0x6c) = 0x1000;
      FUN_0ca53bec(iRam200d33f4,iVar1);
    }
  }
  if (*(int *)(iVar1 + 0x48) != 0) {
    iVar1 = FUN_0c32ec0c();
    pcVar4 = *(code **)(*(int *)(iVar1 + 0x44) + 0x10);
    iVar1 = FUN_0c32ec0c();
    (*pcVar4)(*(undefined4 *)(iVar1 + 0x48));
  }
  FUN_0ca458ec(0x200d33d4,0xc335e21);
  iVar1 = iRam200d3334;
  if (-1 < iRam200d33f4) {
    iVar3 = FUN_0ca53bbc();
    if (iVar3 == 0) {
      iVar3 = ps_record_2(1,0xe4);
      iVar1 = iRam200d3334;
      if (iVar3 == 0) goto joined_r0x0c33acc2;
      *(undefined4 *)(iVar3 + 0x6c) = 0x1000;
      FUN_0ca53bec(iRam200d33f4,iVar3);
    }
    iVar1 = *(int *)(iVar3 + 0x78);
  }
joined_r0x0c33acc2:
  if (iVar1 == param_1) {
    iVar1 = FUN_0c32ec0c();
    iVar3 = *(int *)(iVar1 + 0x78);
    iVar1 = FUN_0c32ec0c();
    *(undefined4 *)(iVar1 + 0x78) = *(undefined4 *)(iVar3 + 0x7c);
  }
  if (*(int *)(param_1 + 0x80) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x80) + 0x7c) = *(undefined4 *)(param_1 + 0x7c);
  }
  if (*(int *)(param_1 + 0x7c) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x80) = *(undefined4 *)(param_1 + 0x80);
  }
  FUN_0ca458ec(0x200d33d4,0xc335e21);
  if (iRam200d33f4 < 0) {
LAB_0c33acb8:
    iVar1 = 0x200d32bc;
  }
  else {
    iVar1 = FUN_0ca53bbc();
    if (iVar1 == 0) {
      iVar1 = ps_record_2(1,0xe4);
      if (iVar1 == 0) goto LAB_0c33acb8;
      *(undefined4 *)(iVar1 + 0x6c) = 0x1000;
      FUN_0ca53bec(iRam200d33f4,iVar1);
    }
  }
  *(int *)(iVar1 + 0x74) = *(int *)(iVar1 + 0x74) + -1;
  FUN_0ca458ec(0x200d33d4,0xc335e21);
  if (iRam200d33f4 < 0) {
LAB_0c33acd4:
    iVar1 = 0x200d32bc;
  }
  else {
    iVar1 = FUN_0ca53bbc();
    if (iVar1 == 0) {
      iVar1 = ps_record_2(1,0xe4);
      if (iVar1 == 0) goto LAB_0c33acd4;
      *(undefined4 *)(iVar1 + 0x6c) = 0x1000;
      FUN_0ca53bec(iRam200d33f4,iVar1);
    }
  }
  if (*(int *)(iVar1 + 0x48) != 0) {
    iVar1 = FUN_0c32ec0c();
    pcVar4 = *(code **)(*(int *)(iVar1 + 0x44) + 0x18);
    iVar1 = FUN_0c32ec0c();
    (*pcVar4)(*(undefined4 *)(iVar1 + 0x48));
  }
  FUN_0ca458ec(0x200d33d4,0xc335e21);
  if (-1 < iRam200d33f4) {
    iVar1 = FUN_0ca53bbc();
    if (iVar1 != 0) goto LAB_0c33aca6;
    iVar1 = ps_record_2(1,0xe4);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x6c) = 0x1000;
      FUN_0ca53bec(iRam200d33f4,iVar1);
      goto LAB_0c33aca6;
    }
  }
  iVar1 = 0x200d32bc;
LAB_0c33aca6:
  FUN_0c32f690(iVar1,param_1);
  return uVar2;
}


