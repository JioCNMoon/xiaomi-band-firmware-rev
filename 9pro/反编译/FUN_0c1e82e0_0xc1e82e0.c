// FUN_0c1e82e0 @ 0xc1e82e0  (thumb)

uint FUN_0c1e82e0(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = 0;
  for (iVar3 = 0; iVar3 != param_3; iVar3 = iVar3 + 1) {
    uVar2 = FUN_0c1e82c4(param_1,param_2);
    uVar1 = uVar2 | uVar1 << 1;
  }
  return uVar1;
}


