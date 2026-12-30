// FUN_0c6dfc88 @ 0xc6dfc88  (thumb)

void FUN_0c6dfc88(int param_1,int param_2,int param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = (uint)*(ushort *)(param_4 + 1);
  iVar4 = (param_3 + -5) * 0x19;
  uVar1 = (uint)*(ushort *)(param_4 + 2);
  if (uVar3 != 0) {
    uVar3 = *(uint *)(*param_4 + (uVar3 + 0x3fffffff) * 4);
  }
  *(undefined2 *)((int)param_4 + 10) = 0;
  for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
    if ((int)uVar3 < *(int *)(param_1 + iVar2 * 4) + iVar4) {
      if ((uVar1 != 0) && ((short)param_4[1] == *(short *)((int)param_4 + 6))) {
        uVar1 = uVar1 - 1;
      }
      FUN_0c6dd30a(param_4);
      *(short *)((int)param_4 + 10) = *(short *)((int)param_4 + 10) + 1;
    }
  }
  *(short *)(param_4 + 2) = (short)uVar1;
  while( true ) {
    if (*(ushort *)(param_4 + 1) <= uVar1) {
      return;
    }
    iVar2 = *(int *)(*param_4 + uVar1 * 4);
    if (iVar2 + (param_3 + -5) * -0x19 < 0 == SBORROW4(iVar2,iVar4)) break;
    uVar1 = uVar1 + 1;
  }
  *(short *)(param_4 + 2) = (short)uVar1;
  return;
}


