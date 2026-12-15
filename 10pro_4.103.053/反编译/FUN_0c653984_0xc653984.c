// FUN_0c653984 @ 0xc653984  (thumb)

undefined4 FUN_0c653984(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_1c4;
  undefined1 uStack_1c0;
  undefined2 uStack_1b8;
  undefined4 uStack_f4;
  undefined1 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  int iStack_e4;
  undefined1 auStack_e0 [4];
  undefined4 uStack_dc;
  undefined1 uStack_d8;
  undefined2 *puStack_d4;
  
  uStack_e8 = 0x2cdcad88;
  iStack_e4 = param_2;
  FUN_0ca4ef40(6,0,0x2cc55e4c,0x2cc55998);
  func_0x0c596e18(&uStack_dc,0,0xcc);
  uVar1 = 2;
  uStack_dc = 0x1c001a;
  uStack_d8 = 2;
  puStack_d4 = (undefined2 *)FUN_0ca57fd4(param_2 + 4);
  if (puStack_d4 != (undefined2 *)0x0) {
    *puStack_d4 = (short)param_2;
    func_0x0c595e30(puStack_d4 + 1,param_1,param_2);
    FUN_0c8ee76c(&uStack_dc,0);
    FUN_0ca57f88(puStack_d4);
    return 0;
  }
  uVar2 = 0xc6539eb;
  FUN_0ca3dfe4(0x2cc55e60,0x4f,0);
  uStack_f4 = uVar1;
  puStack_f0 = auStack_e0;
  uStack_ec = uVar2;
  FUN_0ca4ef40(6,0,0x2cc55eb4,0x2cc55998,0x2cdcad70);
  func_0x0c596e18(&uStack_1c4,0,0xcc);
  uStack_1c4 = 0x1c001a;
  uStack_1c0 = 3;
  uStack_1b8 = 0x201;
  FUN_0c8ee76c(&uStack_1c4,0);
  return 0;
}


