// transform_height @ 0xc3b4284  (thumb)

void transform_height(undefined4 param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  puVar1 = param_2;
  while (puVar1 != param_2 + param_3) {
    puVar2 = puVar1 + 1;
    iVar3 = iVar3 + 1;
    func_0x0c06a0ec(param_1,0x2c74aa89,*puVar1);
    puVar1 = puVar2;
    if (iVar3 == 8) {
      func_0x0c06a0ec(param_1,0x2c62929c);
      iVar3 = 0;
    }
  }
  if (iVar3 != 0) {
    func_0x0c06a0ec(param_1,0x2c62929c);
  }
  return;
}


