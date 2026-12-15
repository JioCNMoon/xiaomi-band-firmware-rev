// FUN_0c5d4c20 @ 0xc5d4c20  (thumb)

void FUN_0c5d4c20(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  iVar4 = 0;
  piVar1 = (int *)FUN_0c5d4cfc(0,param_1);
  piVar5 = (int *)(param_1 + 0x28);
  *piVar5 = (int)piVar1;
  if (piVar1 == (int *)0x0) goto LAB_0c5d4c7a;
  do {
    if ((*(code **)(*piVar1 + 0x20) == (code *)0xc5d4ab1) ||
       (iVar3 = (**(code **)(*piVar1 + 0x20))(), iVar3 != 0)) {
      *(int **)(param_1 + 0x30) = piVar1;
      FUN_0ca4ef40(4,0,0x2cc3cd0c,0x2cc3ccc8,iVar4);
    }
    while( true ) {
      if (iVar4 != 0) {
        return;
      }
      iVar4 = 1;
      piVar1 = (int *)FUN_0c5d4cfc(1,param_1);
      piVar5 = piVar5 + 1;
      *piVar5 = (int)piVar1;
      if (piVar1 != (int *)0x0) break;
LAB_0c5d4c7a:
      puVar2 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(4,0,0x2cc3ccf4,0x2cc3ccc8,iVar4,*puVar2);
    }
  } while( true );
}


