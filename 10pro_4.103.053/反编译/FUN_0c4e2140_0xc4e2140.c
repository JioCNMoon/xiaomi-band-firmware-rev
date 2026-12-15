// FUN_0c4e2140 @ 0xc4e2140  (thumb)

int FUN_0c4e2140(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int extraout_r1;
  undefined4 unaff_r7;
  undefined4 in_lr;
  undefined8 uVar4;
  
  if (param_2 == 0) {
    return param_1;
  }
  iVar1 = *(int *)(param_2 + 0x74);
  if (0 < iVar1) {
    iVar3 = param_2;
    if (*(int *)(param_2 + 0x70) != 0) {
      FUN_0c2794b8(*(int *)(param_2 + 0x70));
      uVar4 = FUN_0c278624(*(undefined4 *)(param_2 + 0x70));
      iVar3 = (int)((ulonglong)uVar4 >> 0x20);
      if ((int)uVar4 == 0) {
        FUN_0c278508(*(undefined4 *)(param_2 + 0x70),0xc4de121);
        iVar3 = extraout_r1;
      }
      iVar1 = *(int *)(param_2 + 0x74);
    }
    iVar1 = FUN_0ca2661c(iVar1,iVar3,param_3,param_4,unaff_r7,in_lr);
    if (-1 < iVar1) {
      return iVar1;
    }
    piVar2 = (int *)FUN_0ca40254();
    return -*piVar2;
  }
  return iVar1;
}


