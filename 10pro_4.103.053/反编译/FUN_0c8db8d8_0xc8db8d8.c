// FUN_0c8db8d8 @ 0xc8db8d8  (thumb)

int * FUN_0c8db8d8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  
  piVar7 = (int *)ps_record_2(1,0x28);
  if (piVar7 != (int *)0x0) {
    iVar8 = ps_record_2(1,0x44);
    *piVar7 = iVar8;
    if (iVar8 != 0) {
      FUN_0c27e970(param_1,iVar8,0xc8db86d);
      iVar3 = iRam2ce00a74;
      iVar2 = iRam2ce00a70;
      iVar1 = iRam2ce00a6c;
      iVar8 = iRam2ce00a68;
      *(int **)*piVar7 = piVar7;
      piVar7[1] = (int)(piVar7 + 1);
      piVar7[2] = (int)(piVar7 + 1);
      iVar6 = iRam2ce00a80;
      iVar5 = iRam2ce00a7c;
      iVar4 = iRam2ce00a78;
      piVar7[3] = iVar8;
      piVar7[4] = iVar1;
      piVar7[5] = iVar2;
      piVar7[6] = iVar3;
      piVar7[7] = iVar4;
      piVar7[8] = iVar5;
      piVar7[9] = iVar6;
      return piVar7;
    }
    FUN_0ca57f88(piVar7,0);
  }
  return (int *)0x0;
}


