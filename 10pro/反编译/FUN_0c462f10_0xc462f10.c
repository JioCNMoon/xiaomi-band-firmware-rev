// FUN_0c462f10 @ 0xc462f10  (thumb)

ushort FUN_0c462f10(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined1 auStack_24 [4];
  ushort uStack_20;
  undefined2 uStack_1e;
  
  if (param_1 != 0) {
    FUN_0c988bd0();
    func_0x0c4c7b90(param_2,auStack_24);
    if (param_3 < 1) {
      func_0x0c4c81b8(param_1,0x100);
      func_0x0c4c8628(param_1,uStack_20,uStack_1e);
    }
    else {
      if (uStack_20 == 0) {
        uVar1 = 0x100;
      }
      else {
        uVar1 = (uint)(param_3 << 8) / (uint)uStack_20;
      }
      func_0x0c4c81b8(param_1,uVar1);
      func_0x0c4c8628(param_1,param_3,param_3);
    }
    return uStack_20;
  }
  FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd215a0,0x2cb85898);
  return 0;
}


