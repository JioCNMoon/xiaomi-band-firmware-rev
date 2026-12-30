// FUN_0c8659ec @ 0xc8659ec  (thumb)

void FUN_0c8659ec(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  
  if (param_2 == 0) {
    uVar2 = 0x97;
    uVar5 = 0x2cca63e4;
    goto LAB_0c865a6a;
  }
  if (*(int **)(param_2 + 0x25c) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(param_2 + 0x25c) + 8))();
    if (iVar1 == 1) {
      if (*(int *)(param_1 + 0xc) == param_2) {
        *(undefined4 *)(param_1 + 0xc) = 0;
      }
      piVar6 = (int *)(param_1 + 0x10);
    }
    else {
      iVar1 = (**(code **)(**(int **)(param_2 + 0x25c) + 8))();
      if (iVar1 != 2) {
        return;
      }
      piVar6 = (int *)(param_1 + 0x1c);
    }
    piVar3 = (int *)piVar6[1];
    do {
      piVar4 = piVar3;
      if (piVar4 == piVar6) {
        return;
      }
      piVar3 = (int *)piVar4[1];
    } while (piVar4[2] != param_2);
    *(int **)(*piVar4 + 4) = piVar3;
    *piVar3 = *piVar4;
    piVar6[2] = piVar6[2] + -1;
    FUN_0c688864(piVar4,0xc);
    return;
  }
  do {
    uVar2 = 0x98;
    uVar5 = 0x2cca63f0;
LAB_0c865a6a:
    func_0x0c4c88b8(3,0x2cca6390,uVar2,0x2cc061d0,0x2cb348d4,uVar5);
    func_0x0c4c8438();
  } while( true );
}


