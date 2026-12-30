// FUN_0c462f94 @ 0xc462f94  (thumb)

undefined4 FUN_0c462f94(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_1c [4];
  ushort uStack_18;
  
  if (param_1 == 0) {
    uVar3 = 0x2cb85898;
  }
  else {
    if (param_2 != 0) {
      iVar1 = func_0x0c4c8fb0();
      if (iVar1 == 0) {
        FUN_0c130d20(6,0x2cb9c904,0x2cb9d7e0,0x2cd21580);
        return 0;
      }
      FUN_0c988bd0(param_1,param_2);
      func_0x0c4c8628(param_1,0x30);
      func_0x0c4c7b90(param_2,auStack_1c);
      if (uStack_18 == 0) {
        uVar2 = 0x100;
      }
      else {
        uVar2 = 0x3000 / uStack_18;
      }
      *(uint *)(param_1 + 0x50) = uVar2;
      *(uint *)(param_1 + 0x54) = uVar2;
      return 0x30;
    }
    uVar3 = 0x2cb9c8f8;
  }
  FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21580,uVar3);
  return 0;
}


