// FUN_0c1107b6 @ 0xc1107b6  (thumb)

undefined2 FUN_0c1107b6(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 uStack_112;
  undefined4 uStack_110;
  undefined1 auStack_10c [256];
  
  uStack_110 = param_2;
  func_0x0c4349c0(auStack_10c,param_2,0xfc);
  uStack_112 = 0x100;
  if (param_1 == 1) {
    uVar1 = FUN_0c1106c4(8,0x200a1904,&uStack_112,&uStack_110);
    if (cRam200bb800 != '\x01') {
      return uVar1;
    }
    uVar2 = 0x200a190c;
  }
  else {
    uVar1 = FUN_0c1106c4(8,0x200a18f4,&uStack_112,&uStack_110);
    if (cRam200bb800 != '\x01') {
      return uVar1;
    }
    uVar2 = 0x200a18fc;
  }
  uVar1 = FUN_0c1106c4(8,uVar2,&uStack_112,&uStack_110);
  return uVar1;
}


