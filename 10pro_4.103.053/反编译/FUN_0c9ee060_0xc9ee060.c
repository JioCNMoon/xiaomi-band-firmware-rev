// FUN_0c9ee060 @ 0xc9ee060  (thumb)

int FUN_0c9ee060(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    return -0x16;
  }
  piVar1 = (int *)FUN_0ca58054(0x90);
  if (piVar1 == (int *)0x0) {
    return -0xc;
  }
  *piVar1 = param_2;
  piVar1[0x20] = param_3;
  if (*(code **)(param_2 + 0x10) == (code *)0x0) {
    iVar2 = -0x26;
LAB_0c9ee128:
    FUN_0ca4ef40(0xa03,0,0x2ccf7378,0x2ce25688,iVar2);
    FUN_0ca57f88(piVar1);
    return iVar2;
  }
  iVar2 = (**(code **)(param_2 + 0x10))(param_2,0x601,piVar1 + 1);
  if (iVar2 < 0) goto LAB_0c9ee128;
  uVar3 = (uint)piVar1[2] / (uint)piVar1[1];
  *(short *)(piVar1 + 0x1d) = (short)uVar3;
  if (piVar1[2] != piVar1[1] * (uVar3 & 0xffff)) {
    FUN_0ca3dfe4(0x2ccf7170,0x481,0);
    return -0x16;
  }
  iVar2 = *piVar1;
  if (*(int *)(iVar2 + 0x14) != 0) {
    iVar5 = piVar1[3];
    if (piVar1[0x21] == 0) {
      iVar6 = FUN_0ca57fd4(iVar5 << 3);
      piVar1[0x21] = iVar6;
      if (iVar6 == 0) {
        iVar2 = -0xc;
        goto LAB_0c9ee160;
      }
    }
    iVar6 = iVar5;
    if (iVar5 != 0) {
      uVar3 = 0;
      iVar5 = 0;
      iVar6 = 0;
      while( true ) {
        pcVar4 = *(code **)(iVar2 + 0x14);
        if ((pcVar4 == (code *)0x0) || (iVar2 = (*pcVar4)(iVar2,pcVar4,uVar3,iVar5), iVar2 == 0)) {
          iVar2 = piVar1[0x21];
          *(uint *)(iVar2 + iVar6 * 8) = uVar3;
          *(int *)(iVar2 + iVar6 * 8 + 4) = iVar5;
          iVar6 = iVar6 + 1;
        }
        bVar7 = 0xfffffffe < uVar3;
        uVar3 = uVar3 + 1;
        iVar5 = iVar5 + (uint)bVar7;
        if ((uint)piVar1[3] <= uVar3) break;
        iVar2 = *piVar1;
      }
      iVar5 = iVar6 >> 0x1f;
    }
    piVar1[0x22] = iVar6;
    piVar1[0x23] = iVar5;
  }
  iVar2 = FUN_0c9ffce4(param_1,0x2ce256a0,0,piVar1);
  if (-1 < iVar2) {
    return iVar2;
  }
  FUN_0ca4ef40(0xa03,0,0x2ccf7068,0x2ce25688,-iVar2);
  FUN_0ca57f88(piVar1[0x21]);
LAB_0c9ee160:
  FUN_0ca57f88(piVar1);
  return iVar2;
}


