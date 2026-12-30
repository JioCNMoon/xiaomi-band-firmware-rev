// FUN_0c45200c @ 0xc45200c  (thumb)

void FUN_0c45200c(byte *param_1,undefined4 param_2,undefined1 *param_3)

{
  uint uVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  
  uVar1 = func_0x0c434888();
  if (0xfe < uVar1) {
    uVar1 = 0xff;
  }
  pbVar2 = param_1 + uVar1;
  puVar3 = param_3;
  for (; pbVar2 != param_1; param_1 = param_1 + 1) {
    *puVar3 = *(undefined1 *)(*param_1 + 0x2c6567e9);
    puVar3 = puVar3 + 1;
  }
  FUN_0c13665c(param_3 + uVar1,7,0x2c75c928,param_2);
  return;
}


