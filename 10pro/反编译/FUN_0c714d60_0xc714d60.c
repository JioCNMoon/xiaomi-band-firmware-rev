// FUN_0c714d60 @ 0xc714d60  (thumb)

void FUN_0c714d60(int *param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)param_1[0xb];
  if (piVar3 == (int *)0x0) {
    return;
  }
  if (*param_1 == 0) {
    piVar4 = (int *)piVar3[1];
    if (piVar3 == piVar4) {
      return;
    }
  }
  else {
    FUN_0c642828();
    piVar4 = (int *)((int *)param_1[0xb])[1];
    if ((int *)param_1[0xb] == piVar4) goto LAB_0c714d92;
  }
  while( true ) {
    uVar1 = *(ushort *)(piVar4 + 2);
    if (param_2 < (int)(uint)uVar1) break;
    param_2 = param_2 - (uint)uVar1;
    iVar2 = *piVar4;
    *(int *)piVar4[1] = iVar2;
    *(int *)(iVar2 + 4) = piVar4[1];
    *piVar4 = 0;
    piVar4[1] = 0;
    FUN_0c5f9cf0(piVar4);
    piVar4 = (int *)((int *)param_1[0xb])[1];
    if (((int *)param_1[0xb] == piVar4) || (param_2 == 0)) goto LAB_0c714d92;
  }
  *(ushort *)(piVar4 + 2) = uVar1 - (short)param_2;
  func_0x0c4c8db0((int)piVar4 + 10,(int)piVar4 + 10 + param_2);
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


