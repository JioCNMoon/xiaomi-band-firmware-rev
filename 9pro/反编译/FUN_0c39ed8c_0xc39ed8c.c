//  @ 0xc39ed8c  (thumb)

void FUN_0c39ed8c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined2 unaff_r7;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  *(undefined2 *)(param_4 + 0x18) = unaff_r7;
  iStack_34 = 0;
  if (*(char *)(param_1 + 0x2ac) == '\0') {
    iStack_30 = *(int *)(param_1 + 0x2d4);
    iStack_2c = *(int *)(param_1 + 0x2c8);
  }
  else {
    iStack_30 = *(int *)(param_1 + 0x2c4);
    iStack_2c = *(int *)(param_1 + 0x2d8);
  }
  iVar5 = 0;
  iVar4 = 0;
  iVar3 = 0;
  for (iVar6 = *(int *)(param_1 + 0x25c); iVar6 != param_1 + 600; iVar6 = *(int *)(iVar6 + 4)) {
    piVar2 = *(int **)(*(int *)(param_1 + 0x24c) + *(int *)(iVar6 + 8) * 4);
    if (*(char *)(param_1 + 0x2ac) == '\0') {
      iVar3 = iStack_30 * iVar5;
    }
    else {
      iVar4 = iStack_2c * iVar5;
    }
    func_0x0c1baf42(piVar2[5],(int)(short)iVar3,(int)(short)iVar4);
    if (*(char *)(param_1 + 0x26c) == '\0') {
      piVar2[0x2c] = iVar3;
      piVar2[0x2d] = iVar4;
    }
    else {
      iStack_38 = iVar3;
      iStack_34 = iVar4;
      func_0x0c418628(piVar2,&iStack_38);
      iVar1 = (**(code **)(*piVar2 + 0xcc))(piVar2);
      if (iVar1 != 0) {
        func_0x0c3ef868(piVar2[0x8b]);
      }
      func_0x0c38ec46(piVar2);
      func_0x0c4690dc(piVar2[0x8b],&iStack_38);
      func_0x0c38ec3c(piVar2);
    }
    iVar5 = iVar5 + 1;
  }
  return;
}


