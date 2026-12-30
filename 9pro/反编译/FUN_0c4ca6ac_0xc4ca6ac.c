// FUN_0c4ca6ac @ 0xc4ca6ac  (thumb)

void FUN_0c4ca6ac(int *param_1,int param_2)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar2 = (int *)param_1[10];
  if (piVar2 == (int *)0x0) {
    return;
  }
  if (*param_1 == 0) {
    piVar4 = (int *)piVar2[1];
    if (piVar2 == piVar4) {
      return;
    }
  }
  else {
    FUN_0c0ec354();
    piVar4 = (int *)((int *)param_1[10])[1];
    if (piVar4 == (int *)param_1[10]) goto LAB_0c4ca6e0;
  }
  while( true ) {
    uVar1 = *(ushort *)(piVar4 + 2);
    if (param_2 < (int)(uint)uVar1) break;
    param_2 = param_2 - (uint)uVar1;
    iVar3 = *piVar4;
    *(int *)piVar4[1] = iVar3;
    *(int *)(iVar3 + 4) = piVar4[1];
    *piVar4 = 0;
    piVar4[1] = 0;
    FUN_0c0e0aa0(piVar4);
    piVar4 = (int *)((int *)param_1[10])[1];
    if ((piVar4 == (int *)param_1[10]) || (param_2 < 1)) goto LAB_0c4ca6e0;
  }
  *(ushort *)(piVar4 + 2) = uVar1 - (short)param_2;
  func_0x0c4349f0((int)piVar4 + 10,(int)piVar4 + 10 + param_2);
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


