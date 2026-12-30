// FUN_0c714d66 @ 0xc714d66  (thumb)

void FUN_0c714d66(int *param_1,int param_2,int *param_3)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  
  if (*param_1 == 0) {
    piVar3 = (int *)param_3[1];
    if (param_3 == piVar3) {
      return;
    }
  }
  else {
    FUN_0c642828();
    piVar3 = (int *)((int *)param_1[0xb])[1];
    if ((int *)param_1[0xb] == piVar3) goto LAB_0c714d92;
  }
  while( true ) {
    uVar1 = *(ushort *)(piVar3 + 2);
    if (param_2 < (int)(uint)uVar1) break;
    param_2 = param_2 - (uint)uVar1;
    iVar2 = *piVar3;
    *(int *)piVar3[1] = iVar2;
    *(int *)(iVar2 + 4) = piVar3[1];
    *piVar3 = 0;
    piVar3[1] = 0;
    FUN_0c5f9cf0(piVar3);
    piVar3 = (int *)((int *)param_1[0xb])[1];
    if (((int *)param_1[0xb] == piVar3) || (param_2 == 0)) goto LAB_0c714d92;
  }
  *(ushort *)(piVar3 + 2) = uVar1 - (short)param_2;
  func_0x0c4c8db0((int)piVar3 + 10,(int)piVar3 + 10 + param_2);
LAB_0c714d92:
  if (*param_1 == 0) {
    return;
  }
  if (*param_1 != 0) {
    FUN_0c144f08();
    return;
  }
  FUN_0c130d20(3,0x2cc10bd8,0x2cc10980,0x2cd49468);
  return;
}


