// FUN_0c865960 @ 0xc865960  (thumb)

undefined4 FUN_0c865960(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  
  if (param_2 == 0) goto LAB_0c8659d0;
  if (*(int **)(param_2 + 0x25c) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(param_2 + 0x25c) + 8))();
    if (iVar1 == 1) {
      piVar4 = (int *)(param_1 + 0x10);
    }
    else {
      iVar1 = (**(code **)(**(int **)(param_2 + 0x25c) + 8))();
      if (iVar1 != 2) {
        return 0;
      }
      piVar4 = (int *)(param_1 + 0x1c);
    }
    piVar2 = (int *)FUN_0c689664(0xc);
    iVar1 = *piVar4;
    piVar2[1] = (int)piVar4;
    piVar2[2] = param_2;
    *piVar2 = iVar1;
    *(int **)(iVar1 + 4) = piVar2;
    *piVar4 = (int)piVar2;
    piVar4[2] = piVar4[2] + 1;
    return 1;
  }
  uVar3 = 0x84;
  uVar5 = 0x2cca63f0;
  do {
    func_0x0c4c88b8(3,0x2cca6390,uVar3,0x2cb3d7e8,0x2cb348d4,uVar5);
    func_0x0c4c8438();
LAB_0c8659d0:
    uVar3 = 0x83;
    uVar5 = 0x2cca63e4;
  } while( true );
}


