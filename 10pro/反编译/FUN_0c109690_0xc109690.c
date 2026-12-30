// FUN_0c109690 @ 0xc109690  (thumb)

int FUN_0c109690(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int unaff_r5;
  int unaff_r6;
  
  if ((param_1 == 0) || (iVar3 = *(int *)(param_1 + 0x18), iVar3 == 0)) {
    FUN_0c124180(0x2cb26ae4,0x4fa,0);
  }
  else {
    unaff_r5 = iVar3 + 0xc;
    iVar2 = FUN_0c126a80(unaff_r5);
    if (iVar2 < 0) {
      return iVar2;
    }
    unaff_r6 = Fxf(iVar3);
    if (-1 < unaff_r6) {
      *param_2 = 0x7275;
      param_2[2] = (uint)*(ushort *)(iVar3 + 10);
      iVar2 = *(int *)(iVar3 + 0x28);
      uVar1 = *(ushort *)(iVar3 + 10);
      param_2[5] = 0;
      param_2[1] = 0x60;
      param_2[6] = 0;
      param_2[7] = 0;
      param_2[8] = 0;
      param_2[9] = 0;
      param_2[4] = (iVar2 + -1 + (uint)uVar1) / (uint)uVar1;
      goto LAB_0c1096ec;
    }
  }
  FUN_0c130d20(3,0x2cb26b04,0x2ccbfbdc,unaff_r6);
LAB_0c1096ec:
  FUN_0c126ba0(unaff_r5);
  return unaff_r6;
}


