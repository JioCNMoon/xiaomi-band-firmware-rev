// FUN_0c13c428 @ 0xc13c428  (thumb)

void FUN_0c13c428(int param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 unaff_r4;
  uint uVar5;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if (param_1 == 0) {
    return;
  }
  FUN_0c13c34c(param_2);
  piVar2 = (int *)FUN_0c175b60(param_1);
  while (piVar2 != (int *)0x0) {
    if (*piVar2 == param_2) {
      return;
    }
    piVar2 = (int *)FUN_0c175b80(param_1);
  }
  iVar3 = FUN_0c13d798(param_2);
  if (iVar3 != 0) {
    iVar3 = *(int *)(param_2 + 8);
    if ((*(int *)(iVar3 + 4) == 0) || (param_2 != **(int **)(*(int *)(iVar3 + 4) + 0xc)))
    goto LAB_0c13c46c;
    FUN_0c13bfb0();
  }
  iVar3 = *(int *)(param_2 + 8);
  if (iVar3 == 0) {
    FUN_0c13d7ac(param_2);
    iVar3 = *(int *)(param_2 + 8);
  }
LAB_0c13c46c:
  *(int *)(iVar3 + 4) = param_1;
  piVar2 = (int *)FUN_0c1759fc(param_1);
  if (piVar2 != (int *)0x0) {
    *piVar2 = param_2;
    piVar4 = (int *)FUN_0c175b60(param_1);
    if (piVar2 == piVar4) {
      bVar1 = *(byte *)(param_1 + 0x1c);
      *(byte *)(param_1 + 0x1c) = bVar1 | 8;
      iVar3 = (uint)bVar1 << 0x1d;
      uVar5 = ((uint)bVar1 << 0x1c) >> 0x1f;
      if (iVar3 < 0) {
        iVar3 = FUN_0c13be4c(param_1,0x1c0618c5,0x1c0618e9,iVar3,unaff_r4,unaff_r5,unaff_r7,in_lr);
        if ((*(code **)(param_1 + 0x14) != (code *)0x0) && (iVar3 == 0)) {
          (**(code **)(param_1 + 0x14))(param_1,0);
          *(byte *)(param_1 + 0x1c) = *(byte *)(param_1 + 0x1c) & 0xf7 | (byte)(uVar5 << 3);
          return;
        }
      }
      else {
        iVar3 = FUN_0c13be4c(param_1,0x1c0618b5,0x1c0618d5,iVar3,unaff_r4,unaff_r5,unaff_r7,in_lr);
        if ((*(code **)(param_1 + 0x14) != (code *)0x0) && (iVar3 == 0)) {
          (**(code **)(param_1 + 0x14))(param_1,1);
        }
      }
      *(byte *)(param_1 + 0x1c) = *(byte *)(param_1 + 0x1c) & 0xf7 | (byte)(uVar5 << 3);
      return;
    }
  }
  return;
}


