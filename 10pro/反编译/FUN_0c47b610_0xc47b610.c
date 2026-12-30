// FUN_0c47b610 @ 0xc47b610  (thumb)

void FUN_0c47b610(undefined4 param_1,undefined4 param_2,int param_3)

{
  int aiStack_28 [5];
  
  FUN_0c130d20(6,0x2cb8e960,0x2cba48a8,0x2cd231d8);
  FUN_0c9d9a94(0x280000);
  if (iRam20111474 != 0) {
    FUN_0c130d20(6,0x2cb8e960,0x2cba48a8,0x2cd23198);
    func_0x0c4c8c08(iRam20111474);
    iRam20111474 = 0;
  }
  aiStack_28[0] = 0;
  aiStack_28[1] = 0;
  aiStack_28[2] = 0;
  aiStack_28[3] = 0;
  FUN_0c141fe0(1,aiStack_28);
  FUN_0c9e447c(9,aiStack_28[0] - iRam20111458,uRam20111468,uRam2011146c,aiStack_28[0] - iRam20111458
               ,0,0);
  if (param_3 == 0) {
    FUN_0c130d20(3,0x2cba3e9c,0x2cba3e90,0x2cd231d8);
  }
  else {
    if (*(int *)(param_3 + 0xc) != 0) {
      func_0x0c4c8c08();
      *(undefined4 *)(param_3 + 0xc) = 0;
    }
    func_0x0c4c7aa8(param_3);
    uRam20111478 = 0;
    backOut(&UNK_0c53ba85);
    FUN_0c130d20(6,0x2cb8e950,0x2cba48a8,0x2cd231d8);
  }
  return;
}


