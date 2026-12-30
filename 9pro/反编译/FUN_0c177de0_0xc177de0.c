// FUN_0c177de0 @ 0xc177de0  (thumb)

void FUN_0c177de0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  while( true ) {
    iVar3 = *param_2;
    uVar2 = *(uint *)(param_1 + 4) & 0x7fffffff;
    if (((int)uVar2 <= iVar3) ||
       (iVar1 = FUN_0c14b04c(param_1,iVar3,param_3,uVar2,param_4), iVar1 != 0x20)) break;
    *param_2 = iVar3 + 1;
  }
  return;
}


