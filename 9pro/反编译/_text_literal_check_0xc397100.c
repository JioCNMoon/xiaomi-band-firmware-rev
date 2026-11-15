// _text_literal_check @ 0xc397100  (thumb)

undefined4 * _text_literal_check(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)func_0x0c4916d8(0xc);
  *puVar1 = 0x2c745e20;
  uVar2 = *(undefined4 *)(param_1 + 8);
  puVar1[1] = *(undefined4 *)(param_1 + 4);
  puVar1[2] = uVar2;
  return puVar1;
}


