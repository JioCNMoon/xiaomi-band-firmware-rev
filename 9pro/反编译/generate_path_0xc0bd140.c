// generate_path @ 0xc0bd140  (thumb)

undefined4 generate_path(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  func_0x0c0bce44();
  puVar2 = param_1 + 0x10;
  puVar3 = param_1;
  do {
    uVar1 = *param_1;
    *param_1 = puVar3[0x1e];
    puVar3[0x1e] = uVar1;
    uVar1 = param_1[1];
    param_1[1] = puVar3[0x1f];
    param_1 = param_1 + 2;
    puVar3[0x1f] = uVar1;
    puVar3 = puVar3 + -2;
  } while (param_1 != puVar2);
  return 0;
}


