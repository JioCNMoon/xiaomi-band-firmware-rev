// FUN_0c8ec4f8 @ 0xc8ec4f8  (thumb)

int FUN_0c8ec4f8(undefined8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  
  uVar2 = (uint)*(byte *)(param_1 + 0x12);
  uVar5 = *param_1;
  FUN_0ca4ef40(6,0,0x2ccd128c,0x2ccd0ed4,0x2ce023a8);
  FUN_0c2789f0(uRam200fdf10);
  uVar6 = 0;
  iVar1 = FUN_0c280bc0(param_1 + 1,&UNK_0c8ed0bd,param_3,param_4,0,uVar5,uVar2);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x11) = param_3;
    *(undefined4 *)((int)param_1 + 0x8c) = param_4;
    *(undefined4 *)(param_1 + 0xf) = param_2;
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2ccd12cc,0x2ccd0ed4,0x2ce023a8);
  puVar3 = *(undefined4 **)((int)param_1 + 0x6c);
  *(undefined4 **)(*(int *)(param_1 + 0xd) + 4) = puVar3;
  *puVar3 = *(undefined4 *)(param_1 + 0xd);
  *(undefined4 *)(param_1 + 0xd) = 0;
  *(undefined4 *)((int)param_1 + 0x6c) = 0;
  FUN_0ca4ef40(6,0,0x2ccd1234,0x2ccd0ed4,0x2ce023d0,uVar6,*param_1);
  piVar4 = *(int **)(param_1 + 0xe);
  if (piVar4 != (int *)0x0) {
    if ((*(char *)(param_1 + 0x12) == '\x02') && (*piVar4 != 0)) {
      FUN_0ca57f88();
      *piVar4 = 0;
      piVar4 = *(int **)(param_1 + 0xe);
    }
    FUN_0ca57f88(piVar4);
  }
  if (*(int *)((int)param_1 + 0x74) != 0) {
    FUN_0ca57f88();
  }
  FUN_0ca57f88(param_1);
  return iVar1;
}


