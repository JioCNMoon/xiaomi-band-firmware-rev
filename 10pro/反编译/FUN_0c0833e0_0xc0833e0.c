// FUN_0c0833e0 @ 0xc0833e0  (thumb)

void FUN_0c0833e0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_1[0x88] != 0) {
    iVar2 = *param_1;
    iVar1 = FUN_0c07ddc0(iVar2,iVar2 + 0x18,0xc,param_1[0x88],param_4);
    FUN_0c0ada18(*(undefined4 *)(iVar1 + 0x70),param_1 + 0x81,0x20);
    FUN_0c07e060(iVar2,iVar1);
    param_1[0x88] = 0;
  }
  return;
}


