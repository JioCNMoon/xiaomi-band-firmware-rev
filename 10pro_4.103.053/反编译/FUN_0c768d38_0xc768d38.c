// FUN_0c768d38 @ 0xc768d38  (thumb)

void FUN_0c768d38(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)func_0x0c596910(8);
  if (piVar1 != (int *)0x0) {
    piVar1[1] = param_2;
    iVar2 = FUN_0c768198();
    *piVar1 = iVar2;
    *(int **)(param_1 + 0x44) = piVar1;
    (**(code **)(*piVar1 + 0x1c))(*piVar1,1,0);
    (**(code **)(*piVar1 + 0x20))(*piVar1,0);
    (**(code **)(*piVar1 + 0x24))();
    (**(code **)(*piVar1 + 0x48))(*piVar1,&UNK_0c768dcd,param_2,0);
    (*pcRam200eaeb8)(param_2,0x2cc8bf3c);
    (**(code **)(*piVar1 + 0x20))(*piVar1,1);
    (*(code *)0x1c029345)(param_2,0x10);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc641c8,0x2cc8b690,0x2cddc040);
  return;
}


