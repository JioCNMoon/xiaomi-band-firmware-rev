// repeat_count @ 0xc3b3fd8  (thumb)

undefined4 * repeat_count(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_1c [16];
  
  FUN_0c3b3f1c(auStack_1c);
  puVar1 = (undefined4 *)func_0x0c07833a(auStack_1c,0x2c7ad7f3);
  uVar2 = puVar1[1];
  uVar3 = puVar1[2];
  *param_1 = *puVar1;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  func_0x0c0761d8(auStack_1c);
  return param_1;
}


