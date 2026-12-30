// FUN_0c7c7590 @ 0xc7c7590  (thumb)

void FUN_0c7c7590(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  
  iVar1 = charger_abnormal_publish(param_2);
  FUN_0c2239dc(iVar1 + 0x18);
  FUN_0c21b874(iVar1 + 0x18,&UNK_0c8861d1);
  FUN_0c7c5b4c(1,0x2cc8cb98,0x2cc9239c,0x181,0x2cc92088,0x2cc9239c);
  if (*(int *)(iVar1 + 0xa8) != 0) {
    piVar5 = *(int **)(iVar1 + 0xa4);
    piVar2 = *(int **)(*(int *)(iVar1 + 0xa0) + 4);
    *(int **)(*piVar5 + 4) = piVar2;
    *piVar2 = *piVar5;
    *(undefined4 *)(iVar1 + 0xa8) = 0;
    while (piVar5 != (int *)(iVar1 + 0xa0)) {
      piVar2 = (int *)piVar5[1];
      FUN_0c688864(piVar5,0x30);
      piVar5 = piVar2;
    }
  }
LAB_0c7c7616:
  iVar3 = *(int *)(iVar1 + 0x14);
  do {
    if (iVar3 == 0) {
      return;
    }
    uVar4 = *(uint *)(iVar1 + 0x10);
    uVar6 = *(undefined4 *)((*(undefined4 **)(iVar1 + 4))[uVar4 >> 10] + (uVar4 & 0x3ff) * 4);
    *(uint *)(iVar1 + 0x10) = uVar4 + 1;
    *(int *)(iVar1 + 0x14) = iVar3 + -1;
    if (uVar4 + 1 < 0x800) {
      iVar3 = FUN_0c2266f8(uVar6);
      if (-1 < iVar3) goto LAB_0c7c760a;
LAB_0c7c765e:
      FUN_0c7c5b70(3,0x2cc923bc,0x2cc9239c,0x189);
      iVar3 = FUN_0c226788(uVar6,&UNK_0c88631d);
    }
    else {
      FUN_0c688864(**(undefined4 **)(iVar1 + 4),0x1000);
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 4;
      *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) + -0x400;
      iVar3 = FUN_0c2266f8(uVar6);
      if (iVar3 < 0) goto LAB_0c7c765e;
LAB_0c7c760a:
      iVar3 = FUN_0c226788(uVar6,&UNK_0c88631d);
    }
    if (-1 < iVar3) goto LAB_0c7c7616;
    FUN_0c7c5b70(3,0x2cc923ec,0x2cc9239c,0x18e);
    iVar3 = *(int *)(iVar1 + 0x14);
  } while( true );
}


