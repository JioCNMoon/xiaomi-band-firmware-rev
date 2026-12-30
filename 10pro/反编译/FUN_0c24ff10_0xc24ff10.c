// FUN_0c24ff10 @ 0xc24ff10  (thumb)

void FUN_0c24ff10(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)param_1[2];
  if (((param_2 != 0) && ((int)((uint)*(byte *)(param_2 + 0x65e) << 0x1c) < 0)) &&
     (0 < *(int *)(*param_1 + 8))) {
    FUN_0c23f8c4(param_2,param_1,0x2cc08884,*(int *)(*param_1 + 8),param_4);
  }
  *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xfe;
  iVar1 = *piVar3;
  if (iVar1 != 0) {
    for (iVar2 = param_1[1]; iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
      if (iVar1 == iVar2) {
        incomming_call_model(param_1,iVar1,param_2,0);
        break;
      }
    }
    *piVar3 = 0;
  }
  piVar3 = (int *)param_1[1];
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x14))(piVar3,param_2);
  }
  return;
}


