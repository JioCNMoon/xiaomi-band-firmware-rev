// FUN_0c089fbc @ 0xc089fbc  (thumb)

void FUN_0c089fbc(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*param_1;
  if (param_1[2] != 0) {
    puVar2 = (undefined4 *)*puVar3;
    iVar1 = (*(code *)puVar2[2])(*puVar2,puVar2,1,0,puVar3 + 0x14);
    if (iVar1 != 0) {
      return;
    }
    param_1[2] = 0;
  }
  param_1[5] = puVar3[0x19];
  FUN_0c089f50(param_1);
  return;
}


