// FUN_0c5d71a4 @ 0xc5d71a4  (thumb)

void FUN_0c5d71a4(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iStack_1c;
  
  iVar3 = 0;
  iVar5 = 0;
  FUN_0c54f0a8(param_1,0x2cd80e50,0,0,0);
  piVar4 = (int *)(param_1 + 0x24);
  do {
    iVar1 = FUN_0c54f31c(param_1,0x2ce0a750,iVar3,3);
    piVar4 = piVar4 + 1;
    *piVar4 = iVar1;
    if (iVar1 < 0) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      iVar5 = iVar3;
      FUN_0ca4ef40(3,0,0x2cc3d06c,0x2cc30ab4,iVar3,*puVar2);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 3);
  iStack_1c = param_1;
  piVar4 = (int *)FUN_0c5660d8(&iStack_1c);
  *(int **)(param_1 + 0x3c) = piVar4;
  if (piVar4 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc3d080,0x2cc30ab4,iVar5);
  }
  else if (*(code **)(*piVar4 + 8) != (code *)0xc5d7115) {
    (**(code **)(*piVar4 + 8))();
  }
  FUN_0c54f0a8(param_1,0x2ce0688c,0,0,0);
  return;
}


