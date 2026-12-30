// FUN_0c2c48ec @ 0xc2c48ec  (thumb)

void FUN_0c2c48ec(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  ushort uVar2;
  undefined1 auStack_3c [4];
  ushort uStack_38;
  undefined2 uStack_36;
  uint uStack_30;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  if (uVar1 < 0xf) {
    param_4 = 0x2c6dc693;
  }
  if (uVar1 < 0xf) {
    uVar2 = (ushort)*(byte *)(param_4 + uVar1);
  }
  else {
    uVar2 = 0;
  }
  func_0x0c4349c0(auStack_3c,0,0x2c);
  uStack_36 = 5;
  uStack_38 = uVar2;
  uStack_30 = uVar1;
  FUN_0c3ca7b4(auStack_3c);
  return;
}


