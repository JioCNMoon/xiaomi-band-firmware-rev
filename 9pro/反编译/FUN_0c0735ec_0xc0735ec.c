// FUN_0c0735ec @ 0xc0735ec  (thumb)

void FUN_0c0735ec(int *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_1;
  uVar1 = indexOf(param_2);
  iVar2 = *(int *)(iVar3 + 8);
  if (((uint)(*(int *)(iVar3 + 0xc) - iVar2 >> 2) <= uVar1) || (*(int *)(iVar2 + uVar1 * 4) == 0)) {
    FUN_0c064b80();
  }
  return;
}


