// FUN_0c0e558c @ 0xc0e558c  (thumb)

void FUN_0c0e558c(int param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uStack_58;
  undefined2 uStack_54;
  undefined1 uStack_52;
  undefined2 uStack_50;
  undefined2 uStack_4e;
  undefined4 uStack_4c;
  undefined2 auStack_48 [2];
  undefined2 uStack_44;
  undefined4 uStack_42;
  undefined2 uStack_3e;
  undefined1 uStack_3c;
  undefined2 auStack_3a [17];
  
  puVar4 = &uStack_58;
  func_0x0c4349c0(&uStack_44,0,0x2c);
  uStack_44 = param_2;
  if (param_1 == 0) {
    func_0x0c4349c0(puVar4,0,0x12);
    func_0x0c4349f0(puVar4,param_3,6);
    uStack_4e = 0xc80;
    uStack_4c = 0xc80;
    uStack_52 = 0;
    uStack_50 = (short)param_4;
    auStack_48[0] = 0;
    puVar3 = &uStack_42;
    do {
      uVar1 = *puVar4;
      uVar2 = puVar4[1];
      puVar4 = puVar4 + 2;
      *puVar3 = uVar1;
      puVar3[1] = uVar2;
      puVar3 = puVar3 + 2;
    } while (puVar4 != (undefined4 *)auStack_48);
    *(undefined2 *)puVar3 = *(undefined2 *)puVar4;
    FUN_0c06b0e8(6,0x2c640141,0x2c640109,0x2c641363,param_4);
  }
  else {
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_52 = 0;
    func_0x0c4349f0(puVar4,param_3,6);
    uStack_42 = uStack_58;
    uStack_3e = uStack_54;
    uStack_3c = uStack_52;
  }
  FUN_0c4cd65c(param_1,&uStack_44);
  return;
}


