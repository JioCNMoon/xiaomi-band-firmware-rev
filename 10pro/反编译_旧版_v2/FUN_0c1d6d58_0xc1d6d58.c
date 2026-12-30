// FUN_0c1d6d58 @ 0xc1d6d58  (FUN_0c3a2658)

int * FUN_0c1d6d58(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined1 auStack_80 [24];
  int iStack_68;
  uint uStack_50;
  uint uStack_4c;
  
  if ((int)param_2 < 0) {
    vE(&uStack_50,0x40,0x2cb76660,param_2 & 0x7fffffff);
    uVar6 = func_0x0c4c85b0(&uStack_50);
    piVar1 = (int *)func_0x0c1d4b50(param_1,&uStack_50,uVar6);
    return piVar1;
  }
  if (param_2 < *(uint *)(*(int *)(param_1 + 0x10) + 0x2c)) {
    piVar1 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + param_2 * 4);
    *piVar1 = *piVar1 + 1;
    return piVar1;
  }
  uVar6 = 0;
  iVar2 = func_0x0c124180(0x2cb3a3ec,0xca6);
  *(int *)(param_1 + 100) = iVar2;
  iStack_68 = param_1;
  if (uStack_4c == 0 && (0x7fffffff < uStack_50) <= uStack_4c) {
    piVar1 = (int *)func_0x0c1c7bf8();
    return piVar1;
  }
  vE(auStack_80,0x18,0x2cb4278c,&UNK_0c1d7178,uStack_50,uStack_4c);
  uVar3 = func_0x0c4c85b0(auStack_80);
  uVar7 = func_0x0c1d4b50(iVar2,auStack_80,uVar3);
  if (((int)((ulonglong)uVar7 >> 0x20) != 6) &&
     (iVar4 = func_0x0c1b5b34(*(undefined4 *)(iVar2 + 0x10),(int)uVar7,1), iVar4 != 0)) {
    piVar1 = (int *)func_0x0c1c7794(iVar2,0,uVar6,&UNK_0c1d7178,iVar4,uStack_4c,uVar6,&UNK_0c1d7178,
                                    0);
    if ((0xd3 < iVar4) &&
       (piVar5 = *(int **)(*(int *)(*(int *)(iVar2 + 0x10) + 0x38) + iVar4 * 4),
       iVar2 = *piVar5 + -1, *piVar5 = iVar2, iVar2 < 1)) {
      FUN_0c1b3ab0();
    }
    return piVar1;
  }
  return (int *)0x0;
}


