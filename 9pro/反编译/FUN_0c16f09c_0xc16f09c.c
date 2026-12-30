// FUN_0c16f09c @ 0xc16f09c  (thumb)

void FUN_0c16f09c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int extraout_r1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = param_2;
  puVar3 = (undefined4 *)(param_2 + -8);
  for (iVar2 = 0; iVar2 != param_3; iVar2 = iVar2 + 1) {
    FUN_0c14c0d0(param_1,iVar1,puVar3[2],puVar3[3]);
    iVar1 = extraout_r1;
    puVar3 = puVar3 + 2;
  }
  FUN_0c14ad84(param_1,param_2);
  return;
}


