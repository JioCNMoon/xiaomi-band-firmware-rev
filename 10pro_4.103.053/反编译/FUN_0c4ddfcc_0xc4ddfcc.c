// FUN_0c4ddfcc @ 0xc4ddfcc  (thumb)

int FUN_0c4ddfcc(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  code *pcVar4;
  int unaff_r8;
  code *unaff_r10;
  undefined8 uVar5;
  
  FUN_0c4dddb4();
  FUN_0c4eb734(*param_1);
  pcVar4 = *(code **)(param_2 + 0x70);
  iVar1 = FUN_0c4dd574(param_1,*(undefined4 *)(pcVar4 + 0x18));
  param_1[8] = iVar1;
  if ((iVar1 != 0) &&
     (uVar5 = FUN_0c4ddd00(param_1,param_3), uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20),
     (int)uVar5 != 0)) {
    piVar2 = (int *)param_1[8];
    if (piVar2 == (int *)0x0) goto LAB_0c4de054;
    unaff_r8 = param_2 + 0xc;
    piVar2[1] = *(int *)(param_2 + 0xc);
    piVar2[2] = unaff_r8;
    *(int **)(*(int *)(param_2 + 0xc) + 4) = piVar2 + 1;
    *(int **)(param_2 + 0xc) = piVar2 + 1;
    unaff_r10 = (code *)0xc4dc009;
    pcVar4 = *(code **)(*piVar2 + 0x10);
    if (pcVar4 != (code *)0xc4dc009) goto LAB_0c4de05e;
    while (piVar2 = (int *)param_1[9], piVar2 == (int *)0x0) {
LAB_0c4de054:
      piVar2 = (int *)FUN_0ca3dfe4(0x2cc21a1c,0x5f,0);
LAB_0c4de05e:
      (*pcVar4)(piVar2,param_2 + 8);
      uVar3 = extraout_r1;
    }
    piVar2[1] = *(int *)(param_2 + 0xc);
    piVar2[2] = unaff_r8;
    *(int **)(*(int *)(param_2 + 0xc) + 4) = piVar2 + 1;
    *(int **)(param_2 + 0xc) = piVar2 + 1;
    if (*(code **)(*piVar2 + 0x10) != unaff_r10) {
      (**(code **)(*piVar2 + 0x10))(piVar2,param_2 + 8);
      uVar3 = extraout_r1_00;
    }
    FUN_0c4ee530(param_2,uVar3,param_1[4],param_1[5]);
    return (int)uVar5;
  }
  return 0;
}


