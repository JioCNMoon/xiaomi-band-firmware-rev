// FUN_0c550350 @ 0xc550350  (thumb)

void FUN_0c550350(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  iVar1 = **(int **)(iVar2 + 100);
  if (*(code **)(iVar1 + 0x48) != (code *)0xc54f479) {
    (**(code **)(iVar1 + 0x48))(*(int **)(iVar2 + 100),iVar2);
    iVar1 = **(int **)(iVar2 + 100);
  }
  (**(code **)(iVar1 + 0x70))();
                    /* WARNING: Could not recover jumptable at 0x0c550372. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar2 + 100) + 0x74))();
  return;
}


