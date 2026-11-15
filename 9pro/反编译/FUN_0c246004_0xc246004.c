//  @ 0xc246004  (thumb)

void FUN_0c246004(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_b8;
  undefined1 auStack_b4 [8];
  undefined1 uStack_ac;
  undefined1 uStack_ab;
  undefined4 uStack_a8;
  undefined4 uStack_9c;
  undefined1 uStack_93;
  undefined *puStack_90;
  undefined *puStack_8c;
  
  uVar1 = FUN_0c240140();
  uVar2 = param_1;
  func_0x0c06b0e8(6,0x2c6aae61,0x2c6a600e,0x2c6aba1d,param_2,param_1);
  uStack_a8 = param_1;
  if (param_2 == 4) {
    func_0x0c4349c0(&uStack_b8,0,0x2c);
    func_0x0c06b0e8(6,0x2c6aae80,0x2c6a600e,0x2c6aba1d,param_1,uVar2);
code_r0x0c246042:
    func_0x0c3cd6a8(&uStack_b8);
  }
  else {
    switch(param_2) {
    case 1:
      uVar2 = 3;
      break;
    case 2:
      uVar2 = 6;
      break;
    case 3:
      uVar2 = 0;
      break;
    default:
      if (param_2 != 6) {
        return;
      }
      func_0x0c06b0e8(6,0x2c6aaebb,0x2c6a600e,0x2c6aba1d,param_1,uVar2);
      func_0x0c06b0e8(6,0x2c6aaeea,0x2c6aaee2,0x2c6ab7db);
      func_0x0c4349c0(auStack_b4,0,0x9c);
      uStack_b8 = 0x220004;
      uStack_ac = 1;
      uStack_ab = 5;
      uStack_9c = 5;
      puStack_90 = &UNK_0c30892d;
      puStack_8c = &UNK_0c3039f1;
      uStack_93 = 0x82;
      func_0x0c3e39b4(&uStack_b8);
      return;
    case 5:
      func_0x0c4349c0(&uStack_b8,0,0x2c);
      func_0x0c06b0e8(6,0x2c6aaea2,0x2c6a600e,0x2c6aba1d,param_1,uVar2);
      FUN_0c245cd4(uVar1,5);
      goto code_r0x0c246042;
    }
    FUN_0c245cd4(uVar1,uVar2);
  }
  return;
}


