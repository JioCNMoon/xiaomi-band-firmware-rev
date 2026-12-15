// FUN_0c986e80 @ 0xc986e80  (thumb)

bool FUN_0c986e80(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
                 char param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined1 auStack_2e8 [16];
  undefined2 uStack_2d8;
  undefined1 uStack_2d0;
  undefined2 *puStack_2cc;
  undefined2 uStack_2c8;
  undefined2 uStack_224;
  undefined1 auStack_222 [518];
  
  func_0x0c596e18(auStack_2e8,0,0xc0);
  auStack_2e8[0] = 0x24;
  uStack_2d8 = 0x2c;
  if (param_5 != '\0') {
    uStack_2c8 = 0x101;
  }
  uStack_2d0 = param_2;
  func_0x0c595e30(auStack_222,param_3,param_4);
  puStack_2cc = &uStack_224;
  uStack_224 = (undefined2)param_4;
  iVar1 = FUN_0c9875a0(param_1,auStack_2e8,0xc986cf5,param_6,param_7);
  return iVar1 < 1;
}


