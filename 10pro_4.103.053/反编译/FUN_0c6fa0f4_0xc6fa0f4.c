// FUN_0c6fa0f4 @ 0xc6fa0f4  (thumb)

undefined4 FUN_0c6fa0f4(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_1c [4];
  ushort uStack_18;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc77ce4,0x2cc0608c,0x2cdd50c4);
  }
  else if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc78154,0x2cc0608c,0x2cdd50c4);
  }
  else {
    iVar1 = func_0x0c597068();
    if (iVar1 != 0) {
      func_0x0c5963e8(param_1,param_2);
      func_0x0c596248(param_1,0x28);
      func_0x0c596000(param_2,auStack_1c);
      if (uStack_18 == 0) {
        uVar2 = 0x100;
      }
      else {
        uVar2 = 0x2800 / uStack_18;
      }
      *(uint *)(param_1 + 0x50) = uVar2;
      *(uint *)(param_1 + 0x54) = uVar2;
      return 0x28;
    }
    FUN_0ca4ef40(6,0,0x2cc7817c,0x2cc0608c,0x2cdd50c4);
  }
  return 0;
}


