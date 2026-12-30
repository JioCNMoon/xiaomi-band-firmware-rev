// FUN_0c8de2fc @ 0xc8de2fc  (thumb)

void FUN_0c8de2fc(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  code *pcVar3;
  
  piVar2 = *(int **)(param_1 + 0x2c8);
  pcVar3 = *(code **)(*piVar2 + 0xc);
  uVar1 = FUN_0c96fdd0(param_2);
  (*pcVar3)(piVar2,uVar1);
  return;
}


