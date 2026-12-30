// FUN_0c2d8ae0 @ 0xc2d8ae0  (FUN_0c3a2658)

void FUN_0c2d8ae0(undefined4 *param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*param_1;
  if (param_1[2] != 0) {
    pcVar2 = (code *)((undefined4 *)*puVar3)[2];
    iVar1 = (*pcVar2)(*(undefined4 *)*puVar3,pcVar2,1,0,puVar3 + 0x14);
    if (iVar1 != 0) {
      return;
    }
    param_1[2] = 0;
  }
  param_1[5] = puVar3[0x19];
  func_0x0c2d894c(param_1);
  return;
}


