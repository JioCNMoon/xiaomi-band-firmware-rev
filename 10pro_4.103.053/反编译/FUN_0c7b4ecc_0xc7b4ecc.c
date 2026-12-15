// FUN_0c7b4ecc @ 0xc7b4ecc  (thumb)

void FUN_0c7b4ecc(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_0c7b0cb0();
  if (((piVar1 != (int *)0x0) && (*piVar1 != 0)) &&
     (iVar3 = *(int *)(*piVar1 + 0x4c), iVar2 = func_0x0c5976f0(param_1), iVar3 == iVar2)) {
    *(undefined4 *)(*piVar1 + 0x4c) = 0;
    return;
  }
  return;
}


