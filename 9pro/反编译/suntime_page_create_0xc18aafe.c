// suntime_page_create @ 0xc18aafe  (thumb)

undefined4 suntime_page_create(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int extraout_r1;
  undefined4 uVar3;
  undefined4 uStack00000000;
  
  uStack00000000 = param_4;
  func_0x0c2fe1f4(*(undefined4 *)(param_1 + 4),param_2,0,0);
  if (extraout_r1 < 0) {
    puVar1 = (undefined4 *)func_0x0c064120();
    uStack00000000 = *puVar1;
    uVar3 = 0x2c671a5e;
  }
  else {
    uVar2 = func_0x0c2ff0fc(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 100),
                            *(undefined2 *)(param_1 + 0x68));
    if (uVar2 == *(ushort *)(param_1 + 0x68)) {
      *(undefined2 *)(param_1 + 0x68) = 0;
      func_0x0c4349c0(*(undefined4 *)(param_1 + 100),0,0);
      return 0;
    }
    puVar1 = (undefined4 *)func_0x0c064120();
    uStack00000000 = *puVar1;
    uVar3 = 0x2c671a72;
  }
  func_0x0c06b0e8(3,uVar3,0x2c6710f8,param_1 + 8);
  return 0xffffffff;
}


