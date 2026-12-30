// FUN_0c2aecdc @ 0xc2aecdc  (thumb)

undefined4 FUN_0c2aecdc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1[0x68] == 0) {
    iVar1 = FUN_0c2aec10();
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(param_1[0x6e] + 0x14) + 0xd0 == param_1[0x68]) goto LAB_0c2aed30;
  }
  else if (*(int *)(param_1[0x6e] + 0x14) + 0xd0 == param_1[0x68]) {
LAB_0c2aed30:
    *(undefined4 *)(*param_1 + 0x14) = 0x62;
    uVar2 = *(undefined4 *)(param_1[0x6e] + 0x14);
    *(undefined4 *)(*param_1 + 0x18) = uVar2;
    (**(code **)(*param_1 + 4))(param_1,3,uVar2,*(code **)(*param_1 + 4),param_4);
    param_1[0x68] = 0;
    goto LAB_0c2aed00;
  }
  iVar1 = (**(code **)(param_1[6] + 0x14))(param_1);
  if (iVar1 == 0) {
    return 0;
  }
LAB_0c2aed00:
  *(uint *)(param_1[0x6e] + 0x14) = *(int *)(param_1[0x6e] + 0x14) + 1U & 7;
  return 1;
}


