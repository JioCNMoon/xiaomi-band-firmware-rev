// FUN_0c3529fc @ 0xc3529fc  (thumb)

int FUN_0c3529fc(int param_1)

{
  int *piVar1;
  undefined4 unaff_r4;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar4 = **(int **)(param_1 + 4);
  iVar3 = iVar4 + 0x8c;
  while( true ) {
    FUN_0c2799f4(iVar3);
    piVar2 = *(int **)(iVar4 + 0xcc);
    if (piVar2 == (int *)(iVar4 + 0xcc)) break;
    piVar1 = (int *)piVar2[1];
    *(int **)(*piVar2 + 4) = piVar1;
    *piVar1 = *piVar2;
    *piVar2 = 0;
    piVar2[1] = 0;
    FUN_0c279a10(iVar3);
    (*(code *)piVar2[2])(piVar2[3]);
    FUN_0ca57f88(piVar2);
  }
  iVar3 = FUN_0ca458a8(iVar3);
  if (iVar3 == 0) {
    return 0;
  }
  uVar5 = FUN_0ca3dfe4(0x2cbe504c,0x17a,0);
  *(undefined4 *)((int)((ulonglong)uVar5 >> 0x20) * 2) = unaff_r4;
  iVar3 = FUN_0ca45934((int)uVar5,0);
  return -iVar3;
}


