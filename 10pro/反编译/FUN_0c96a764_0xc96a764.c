// FUN_0c96a764 @ 0xc96a764  (thumb)

undefined4 FUN_0c96a764(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  code *pcVar4;
  int *piVar5;
  
  puVar3 = (undefined4 *)param_1[0x9b];
  puVar2 = (undefined4 *)param_1[0x9c];
  if (puVar2 != puVar3) {
    do {
      piVar5 = (int *)*puVar3;
      pcVar4 = *(code **)(*param_1 + 0x18);
      if (pcVar4 == (code *)&UNK_0ca27171) {
        iVar1 = (**(code **)(*piVar5 + 8))(piVar5);
        if (iVar1 == 0x30) {
          FUN_0c9670fc(param_1,piVar5);
        }
      }
      else {
        (*pcVar4)(param_1,piVar5,*param_1,pcVar4,param_4);
      }
      (**(code **)(*piVar5 + 0x20))(piVar5,1);
      puVar3 = (undefined4 *)param_1[0x9b];
      puVar2 = (undefined4 *)param_1[0x9c];
    } while (puVar3 != puVar2);
  }
  piVar5 = (int *)param_1[0xd];
  param_1[0x9c] = (int)puVar2;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x18))(piVar5,param_1);
  }
  if (*(code **)(*param_1 + 0x48) == (code *)&UNK_0ca2a735) {
    FUN_0c8c903c();
    if (param_1[5] != 0) {
      func_0x0ca008e8();
      param_1[5] = 0;
      param_1[0x97] = 0;
    }
    if ((int *)param_1[0x9a] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x9a] + 4))();
      param_1[0x9a] = 0;
    }
  }
  else {
    (**(code **)(*param_1 + 0x48))(param_1);
  }
  if (*(code **)(*param_1 + 4) != (code *)&UNK_0ca27195) {
    (**(code **)(*param_1 + 4))(param_1);
    return 0;
  }
  iVar1 = param_1[0x9b];
  *param_1 = 0x2cdb6d90;
  if (iVar1 != 0) {
    param_1[0x9c] = iVar1;
    FUN_0c688864(iVar1,param_1[0x9d] - iVar1);
  }
  nfc_nfcid_capability_set_callback(param_1);
  FUN_0c688864(param_1,0x288);
  return 0;
}


