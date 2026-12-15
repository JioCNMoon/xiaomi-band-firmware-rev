// FUN_0c283670 @ 0xc283670  (thumb)

int FUN_0c283670(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  iVar1 = FUN_0c27b8fc(*(undefined4 *)(param_1 + 0x20));
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + -0x1c) = 0xffffff83;
    return iVar1;
  }
  switch(*(undefined4 *)(param_1 + -0x20)) {
  case 0:
    iVar1 = FUN_0c33adb4(**(undefined4 **)(param_1 + -4),*(undefined4 *)(param_1 + -0x14),0xffffffff
                         ,*(undefined4 *)(param_1 + -0x10),*(undefined4 *)(param_1 + -0xc),0);
    *(int *)(param_1 + -0x1c) = iVar1;
    break;
  case 1:
    iVar1 = FUN_0c283360(*(undefined4 *)(param_1 + -4),*(undefined4 *)(param_1 + -0x14),
                         param_1 + -0x10);
    *(int *)(param_1 + -0x1c) = iVar1;
    return iVar1;
  case 2:
    iVar1 = FUN_0c33b28c(**(undefined4 **)(param_1 + -4),*(undefined4 *)(param_1 + -0x14),0xffffffff
                        );
    *(int *)(param_1 + -0x1c) = iVar1;
    break;
  case 3:
    iVar1 = FUN_0c2833e8(*(undefined4 *)(param_1 + -4),param_1 + -0xc,param_1 + -0x14);
    *(int *)(param_1 + -0x1c) = iVar1;
    return iVar1;
  case 4:
    iVar1 = FUN_0c2834a8(*(undefined4 *)(param_1 + -4),*(undefined4 *)(param_1 + -8),
                         *(undefined4 *)(param_1 + -0x18),param_1 + -0x20);
    *(int *)(param_1 + -0x1c) = iVar1;
    return iVar1;
  default:
    return 0;
  }
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = FUN_0c33b87c(**(undefined4 **)(param_1 + -4));
  *(int *)(param_1 + -0x1c) = iVar1;
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = **(int **)(param_1 + -4);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x84) != -0x2483d8ee)) {
    return -0x18;
  }
  if (*(int *)(iVar1 + 0x68) != 0) {
    FUN_0ca458ec(0x200d33d4,&UNK_0c335e21,0xdb7c2712,*(int *)(iVar1 + 0x68),unaff_r4,unaff_r5);
    if (iRam200d33f4 < 0) {
code_r0x0c33ba70:
      iVar2 = 0x200d32bc;
    }
    else {
      iVar2 = FUN_0ca53bbc();
      if (iVar2 == 0) {
        iVar2 = ps_record_2(1,0xe4);
        if (iVar2 == 0) goto code_r0x0c33ba70;
        *(undefined4 *)(iVar2 + 0x6c) = 0x1000;
        FUN_0ca53bec(iRam200d33f4,iVar2);
      }
    }
    (**(code **)(*(int *)(iVar2 + 0x44) + 0x10))(*(undefined4 *)(iVar1 + 0x68));
  }
  FUN_0ca458ec(0x200d33d4,&UNK_0c335e21);
  if (iRam200d33f4 < 0) {
code_r0x0c33ba78:
    iVar2 = 0x200d32bc;
  }
  else {
    iVar2 = FUN_0ca53bbc();
    if (iVar2 == 0) {
      iVar2 = ps_record_2(1,0xe4);
      if (iVar2 == 0) goto code_r0x0c33ba78;
      *(undefined4 *)(iVar2 + 0x6c) = 0x1000;
      FUN_0ca53bec(iRam200d33f4,iVar2);
    }
  }
  if ((1 < *(uint *)(iVar2 + 0x4c)) && (*(int *)(iVar1 + 0x84) != -0x2483d8ee)) {
    return -10;
  }
  iVar2 = FUN_0c3368fc(*(undefined4 *)(iVar1 + 0x58),1);
  if (*(int *)(iVar1 + 0x68) == 0) {
    return iVar2;
  }
  FUN_0ca458ec(0x200d33d4,&UNK_0c335e21);
  if (-1 < iRam200d33f4) {
    iVar3 = FUN_0ca53bbc();
    if (iVar3 != 0) {
      (**(code **)(*(int *)(iVar3 + 0x44) + 0x18))(*(undefined4 *)(iVar1 + 0x68));
      return iVar2;
    }
    iVar3 = ps_record_2(1,0xe4);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x6c) = 0x1000;
      FUN_0ca53bec(iRam200d33f4,iVar3);
      goto code_r0x0c33ba80;
    }
  }
  iVar3 = 0x200d32bc;
code_r0x0c33ba80:
  (**(code **)(*(int *)(iVar3 + 0x44) + 0x18))(*(undefined4 *)(iVar1 + 0x68));
  return iVar2;
}


