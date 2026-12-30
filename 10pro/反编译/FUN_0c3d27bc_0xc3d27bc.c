// FUN_0c3d27bc @ 0xc3d27bc  (thumb)

void FUN_0c3d27bc(int param_1,undefined4 param_2)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined1 auStack_123 [3];
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  
  FUN_0c130d20(6,0x2cb7e344,0x2cb7e208,param_2,iRam2010b934);
  if (*(char *)(param_1 + 0x55) == '\x02') {
    if (iRam2010b934 != 0) {
      if (*(char *)(param_1 + 0x50) != '\0') {
        return;
      }
      if (*(char *)(param_1 + 0x51) == '\0') {
        return;
      }
    }
    FUN_0c360e74(param_1,0x2ccf2e2c,0x19,0);
    FUN_0c360e74(param_1,0x2ccf2fc4,0x19,0);
    if (*(int *)(param_1 + 0xcc) == 0) goto LAB_0c3d2872;
    do {
      piVar2 = *(int **)(param_1 + 200);
      piVar4 = (int *)piVar2[1];
      *(int **)(*piVar2 + 4) = piVar4;
      *piVar4 = *piVar2;
      *(int *)(param_1 + 0xcc) = *(int *)(param_1 + 0xcc) + -1;
      FUN_0c688864(piVar2,0x30);
    } while (*(int *)(param_1 + 0xcc) != 0);
    iVar5 = *(int *)(param_1 + 0xdc);
    while (iVar5 != 0) {
      piVar2 = *(int **)(param_1 + 0xd8);
      piVar4 = (int *)piVar2[1];
      *(int **)(*piVar2 + 4) = piVar4;
      *piVar4 = *piVar2;
      *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + -1;
      FUN_0c688864(piVar2,0x20);
LAB_0c3d2872:
      iVar5 = *(int *)(param_1 + 0xdc);
    }
    func_0x0c4c8980(param_1 + 0xe8,0,0x38);
    func_0x0c4c8980(param_1 + 0x120,0,0x28);
    bVar1 = bRam2010b938;
    iVar5 = 0;
    *(undefined4 *)(param_1 + 0xc0) = 0;
    *(undefined2 *)(param_1 + 0x52) = 0;
    *(undefined1 *)(param_1 + 0x55) = 1;
    if (bVar1 != 0) {
      func_0x0c4c8980(&uStack_128,0,0x100);
      puVar6 = (undefined1 *)0x2010b93c;
      do {
        iVar3 = func_0x0c4c85b0(&uStack_128);
        FUN_0c12a8bc(iVar3 + (int)&uStack_128,0x100 - iVar3,0x2cbaaf54,*puVar6);
        iVar5 = iVar5 + 1;
        puVar6 = puVar6 + 1;
      } while (iVar5 < (int)(uint)bRam2010b938);
      FUN_0c130d20(6,0x2cb7e35c,0x2cb7e208,&uStack_128);
      func_0x0c4c8980(0x2010b93c,0,0x1e);
      bRam2010b938 = 0;
    }
    uStack_128 = 0;
    uStack_124 = 0;
    uStack_120 = 0;
    uStack_11c = 0;
    uStack_118 = 0;
    uStack_114 = 0;
    FUN_0c12a8bc(&uStack_128,0x17,0x2cb4342c,0x2cb3d7e8);
    iVar5 = FUN_0c12a8bc(auStack_123,0x11,0x2cb7b6ac,*(undefined4 *)(param_1 + 0x114));
    FUN_0c12a8bc(auStack_123 + iVar5,0x11 - iVar5,0x2cb7b6ac,*(undefined4 *)(param_1 + 0x13c));
    FUN_0c130d20(4,0x2cb7b6b4,&uStack_128);
    uStack_128 = 0;
    uStack_124 = 0;
    uStack_120 = 0;
    uStack_11c = 0;
    uStack_118 = 0;
    uStack_114 = 0;
    FUN_0c12a8bc(&uStack_128,0x17,0x2cb4342c,0x2cb7b6c4);
    iVar5 = FUN_0c12a8bc(auStack_123,0x11,0x2cb7b6ac,*(undefined4 *)(param_1 + 0x118));
    FUN_0c12a8bc(auStack_123 + iVar5,0x11 - iVar5,0x2cb7b6ac,*(undefined4 *)(param_1 + 0x140));
    FUN_0c130d20(4,0x2cb7b6b4,&uStack_128);
    uStack_128 = 0;
    uStack_124 = 0;
    uStack_120 = 0;
    uStack_11c = 0;
    uStack_118 = 0;
    uStack_114 = 0;
    FUN_0c12a8bc(&uStack_128,0x17,0x2cb4342c,0x2cb7b6cc);
    iVar5 = FUN_0c12a8bc(auStack_123 + 1,0x10,0x2cb7b6ac,*(undefined4 *)(param_1 + 0x11c));
    puVar6 = auStack_123 + 1;
    FUN_0c12a8bc(puVar6 + iVar5,0x10 - iVar5,0x2cb7b6ac,*(undefined4 *)(param_1 + 0x144));
    FUN_0c130d20(4,0x2cb7b6b4,&uStack_128);
    uStack_128 = 0;
    uStack_124 = 0;
    uStack_120 = 0;
    uStack_11c = 0;
    uStack_118 = 0;
    uStack_114 = 0;
    FUN_0c12a8bc(&uStack_128,0x17,0x2cb4342c,0x2cbc49fc);
    iVar5 = FUN_0c12a8bc(puVar6,0x10,0x2cb7b6ac,*(undefined4 *)(param_1 + 0xcc));
    FUN_0c12a8bc(puVar6 + iVar5,0x10 - iVar5,0x2cb7b6ac,*(undefined4 *)(param_1 + 0xdc));
    FUN_0c130d20(4,0x2cb7b6b4,&uStack_128);
    uStack_128 = 0;
    uStack_124 = 0;
    uStack_120 = 0;
    uStack_11c = 0;
    uStack_118 = 0;
    uStack_114 = 0;
    FUN_0c12a8bc(&uStack_128,0x17,0x2cb4342c,0x2cb37850);
    FUN_0c12a8bc(puVar6,0x10,0x2cc2d5f8,*(byte *)(param_1 + 0x111) ^ 1);
    FUN_0c12a8bc(&uStack_120,0xe,0x2cc2d5f8,*(byte *)(param_1 + 0x139) ^ 1);
    FUN_0c130d20(4,0x2cb7b6b4,&uStack_128);
    FUN_0c130d20(4,0x2cb7e36c,*(undefined4 *)(param_1 + 0xc0));
  }
  if (iRam2010b934 == 0) {
    *(undefined1 *)(param_1 + 0x55) = 0;
  }
  return;
}


