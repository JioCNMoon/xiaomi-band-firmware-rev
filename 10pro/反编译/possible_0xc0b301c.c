// possible @ 0xc0b301c  (thumb)

void possible(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)*param_1;
  iVar1 = *piVar2;
  piVar2[3] = param_3;
  if (piVar2 == (int *)(iVar1 + 0x58)) {
    *(int *)(iVar1 + 0x34) = piVar2[2];
    FUN_0c078744(*piVar2);
    return;
  }
  if (piVar2 != (int *)(iVar1 + 0x68)) {
    FUN_0c078744();
    return;
  }
  *(int *)(iVar1 + 0x40) = piVar2[2];
  FUN_0c078744(*piVar2);
  return;
}


