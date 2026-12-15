// FUN_0c33b9d4 @ 0xc33b9d4  (thumb)

undefined4 FUN_0c33b9d4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x84) != -0x2483d8ee)) {
    return 0xffffffe8;
  }
  if (*(int *)(param_1 + 0x68) != 0) {
    FUN_0ca458ec(0x200d33d4,0xc335e21);
    if (iRam200d33f4 < 0) {
LAB_0c33ba70:
      iVar1 = 0x200d32bc;
    }
    else {
      iVar1 = FUN_0ca53bbc();
      if (iVar1 == 0) {
        iVar1 = ps_record_2(1,0xe4);
        if (iVar1 == 0) goto LAB_0c33ba70;
        *(undefined4 *)(iVar1 + 0x6c) = 0x1000;
        FUN_0ca53bec(iRam200d33f4,iVar1);
      }
    }
    (**(code **)(*(int *)(iVar1 + 0x44) + 0x10))(*(undefined4 *)(param_1 + 0x68));
  }
  FUN_0ca458ec(0x200d33d4,0xc335e21);
  if (iRam200d33f4 < 0) {
LAB_0c33ba78:
    iVar1 = 0x200d32bc;
  }
  else {
    iVar1 = FUN_0ca53bbc();
    if (iVar1 == 0) {
      iVar1 = ps_record_2(1,0xe4);
      if (iVar1 == 0) goto LAB_0c33ba78;
      *(undefined4 *)(iVar1 + 0x6c) = 0x1000;
      FUN_0ca53bec(iRam200d33f4,iVar1);
    }
  }
  if ((1 < *(uint *)(iVar1 + 0x4c)) && (*(int *)(param_1 + 0x84) != -0x2483d8ee)) {
    return 0xfffffff6;
  }
  uVar2 = FUN_0c3368fc(*(undefined4 *)(param_1 + 0x58),1);
  if (*(int *)(param_1 + 0x68) == 0) {
    return uVar2;
  }
  FUN_0ca458ec(0x200d33d4,0xc335e21);
  if (-1 < iRam200d33f4) {
    iVar1 = FUN_0ca53bbc();
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0x44) + 0x18))(*(undefined4 *)(param_1 + 0x68));
      return uVar2;
    }
    iVar1 = ps_record_2(1,0xe4);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x6c) = 0x1000;
      FUN_0ca53bec(iRam200d33f4,iVar1);
      goto LAB_0c33ba80;
    }
  }
  iVar1 = 0x200d32bc;
LAB_0c33ba80:
  (**(code **)(*(int *)(iVar1 + 0x44) + 0x18))(*(undefined4 *)(param_1 + 0x68));
  return uVar2;
}


