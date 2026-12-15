// FUN_0c70b6ec @ 0xc70b6ec  (thumb)

void FUN_0c70b6ec(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = func_0x0c597408();
  if ((iVar1 != 0) &&
     (iVar3 = *(int *)(iVar1 + 8), iVar2 = func_0x0c5976f0(param_1), iVar3 == iVar2)) {
    *(undefined4 *)(iVar1 + 4) = 0;
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  return;
}


