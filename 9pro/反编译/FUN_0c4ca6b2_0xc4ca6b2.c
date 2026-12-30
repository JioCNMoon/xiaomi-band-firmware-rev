// FUN_0c4ca6b2 @ 0xc4ca6b2  (thumb)

void FUN_0c4ca6b2(int *param_1,int param_2,int *param_3)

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
    FUN_0c0ec354();
    piVar3 = (int *)((int *)param_1[10])[1];
    if (piVar3 == (int *)param_1[10]) goto LAB_0c4ca6e0;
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
    FUN_0c0e0aa0(piVar3);
    piVar3 = (int *)((int *)param_1[10])[1];
    if ((piVar3 == (int *)param_1[10]) || (param_2 < 1)) goto LAB_0c4ca6e0;
  }
  *(ushort *)(piVar3 + 2) = uVar1 - (short)param_2;
  func_0x0c4349f0((int)piVar3 + 10,(int)piVar3 + 10 + param_2);
LAB_0c4ca6e0:
  if (*param_1 == 0) {
    return;
  }
  if (*param_1 == 0) {
    FUN_0c06b0e8(3,0x2c642fbd,0x2c640109,0x2c6459cd);
  }
  else {
    FUN_0c03cc28();
  }
  return;
}


