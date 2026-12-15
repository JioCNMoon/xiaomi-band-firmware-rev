// FUN_0c9872b8 @ 0xc9872b8  (thumb)

int FUN_0c9872b8(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 unaff_r4;
  undefined8 uVar5;
  
  if (param_1 == 0) {
    return 0;
  }
  FUN_0c2799f4(param_1 + 0xd4);
  piVar4 = *(int **)(param_1 + 0xcc);
  piVar2 = (int *)*piVar4;
  do {
    piVar1 = piVar2;
    if (piVar4 == (int *)(param_1 + 0xcc)) {
FUN_0c279a10:
      iVar3 = FUN_0ca458a8(param_1 + 0xd4);
      if (iVar3 == 0) {
        return 0;
      }
      uVar5 = FUN_0ca3dfe4(0x2cbe504c,0x17a,0);
      *(undefined4 *)((int)((ulonglong)uVar5 >> 0x20) * 2) = unaff_r4;
      iVar3 = FUN_0ca45934((int)uVar5,0);
      return -iVar3;
    }
    if (piVar4 == param_2) {
      piVar4 = (int *)param_2[1];
      piVar1[1] = (int)piVar4;
      *piVar4 = *param_2;
      FUN_0ca57f88(param_2);
      goto FUN_0c279a10;
    }
    piVar2 = (int *)*piVar1;
    piVar4 = piVar1;
  } while( true );
}


