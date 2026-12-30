// FUN_0c83f708 @ 0xc83f708  (thumb)

void FUN_0c83f708(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  uint uVar4;
  
  iVar3 = param_1[3];
  uVar4 = (uint)*(ushort *)(iVar3 + 8);
  if (uVar4 < unaff_r6) {
    param_1[2] = iVar3;
    param_1[3] = param_4;
    if (*(ushort *)(iVar3 + 8) < *(ushort *)(param_3 + 8)) {
      param_1[1] = iVar3;
      param_1[2] = param_3;
      if (*(ushort *)(iVar3 + 8) < *(ushort *)(unaff_r5 + 8)) {
        *param_1 = iVar3;
        param_1[1] = unaff_r5;
        uVar4 = (uint)*(ushort *)(param_4 + 8);
        iVar3 = param_4;
        goto LAB_0c83f622;
      }
    }
    uVar4 = (uint)*(ushort *)(param_4 + 8);
    iVar3 = param_4;
  }
LAB_0c83f622:
  iVar1 = *(int *)(unaff_r7 + 0xc);
  iVar2 = *(int *)(iVar1 + -4);
  if (*(ushort *)(iVar2 + 8) < uVar4) {
    param_1[3] = iVar2;
    *(int *)(iVar1 + -4) = iVar3;
    iVar3 = param_1[2];
    iVar1 = param_1[3];
    if (*(ushort *)(iVar1 + 8) < *(ushort *)(iVar3 + 8)) {
      param_1[2] = iVar1;
      param_1[3] = iVar3;
      iVar3 = param_1[1];
      if (*(ushort *)(iVar1 + 8) < *(ushort *)(iVar3 + 8)) {
        param_1[1] = iVar1;
        param_1[2] = iVar3;
        iVar3 = *param_1;
        if (*(ushort *)(iVar1 + 8) < *(ushort *)(iVar3 + 8)) {
          *param_1 = iVar1;
          param_1[1] = iVar3;
        }
      }
    }
  }
  return;
}


