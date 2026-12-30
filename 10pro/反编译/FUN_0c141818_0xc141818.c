// FUN_0c141818 @ 0xc141818  (thumb)

undefined4 FUN_0c141818(int param_1,int param_2,uint *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_80 [48];
  ushort auStack_50 [26];
  
  FUN_0c141b40();
  if (param_2 == 0x306) {
    if (*(int *)(param_1 + 0x38) == 0) {
      *param_3 = 0;
    }
    else {
      FUN_0c136208(auStack_50,*(int *)(param_1 + 0x38),2,0);
      *param_3 = (uint)auStack_50[0];
    }
  }
  else if (param_2 == 0x308) {
    *param_3 = 0x5d2;
  }
  else {
    if (param_2 != 0x303) {
      truncated();
      return 0xffffffe7;
    }
    uVar1 = Disposition(2,param_1 + 0x28,auStack_50,0x2e);
    uVar2 = FUN_0c12893c(*(undefined2 *)(param_1 + 0x30));
    uVar3 = Disposition(2,param_1 + 0x2c,auStack_80,0x2e);
    uVar4 = FUN_0c12893c(*(undefined2 *)(param_1 + 0x32));
    FUN_0c12a8bc(param_3,0x100,0x2cb2b4c0,uVar1,uVar2,uVar3,uVar4,*(undefined1 *)(param_1 + 0x24));
  }
  truncated();
  return 0;
}


