// FUN_0c36eef0 @ 0xc36eef0  (thumb)

int FUN_0c36eef0(int param_1,uint param_2,int param_3)

{
  int extraout_r1;
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 unaff_r4;
  undefined8 uVar5;
  
  FUN_0c279a90(param_1 + 0xdc);
  iVar1 = param_1;
  do {
    for (piVar3 = *(int **)(iVar1 + 0x91c); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      if (*(ushort *)(piVar3 + 2) == param_2) goto FUN_0c279aac;
    }
    iVar1 = iVar1 + 8;
  } while (iVar1 != param_1 + 0x800);
  piVar3 = (int *)ps_record_2(1,0x10);
  if (piVar3 != (int *)0x0) {
    *(short *)(piVar3 + 2) = (short)param_2;
    uVar4 = param_2 * 0x61c88647 >> 0x18;
    iVar1 = param_1 + uVar4 * 8;
    iVar2 = *(int *)(iVar1 + 0x91c);
    piVar3[3] = param_3;
    *piVar3 = iVar2;
    piVar3[1] = 0;
    if (iVar2 == 0) {
      iVar1 = param_1 + (uVar4 + 0x123) * 8;
      *(int **)(iVar1 + 4) = piVar3;
      *(int **)(iVar1 + 8) = piVar3;
    }
    else {
      *(int **)(iVar2 + 4) = piVar3;
      *(int **)(iVar1 + 0x91c) = piVar3;
    }
  }
FUN_0c279aac:
  iVar1 = FUN_0ca4598c(param_1 + 0xdc);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0ca3dfe4(0x2cbe504c,0x1b9,0);
  *(undefined4 *)(extraout_r1 * 2) = unaff_r4;
  iVar1 = FUN_0ca458ec();
  if (iVar1 == 0) {
    return 0;
  }
  uVar5 = FUN_0ca3dfe4(0x2cbe504c,0x1bf,0);
  iVar1 = (int)((ulonglong)uVar5 >> 0x20);
  *(undefined4 *)(iVar1 * 2) = unaff_r4;
  iVar1 = FUN_0ca461b4((int)uVar5,0,iVar1);
  if (iVar1 == 0) {
    return 0;
  }
  piVar3 = (int *)FUN_0ca40254();
  return -*piVar3;
}


