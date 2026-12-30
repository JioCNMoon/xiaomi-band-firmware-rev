// FUN_0c47b4e2 @ 0xc47b4e2  (thumb)

void FUN_0c47b4e2(void)

{
  undefined4 uVar1;
  int aiStack_18 [2];
  
  uVar1 = func_0x0c4c8210();
  switch(uVar1) {
  case 1:
    uVar1 = func_0x0c4c7a90();
    func_0x0c4c7b50(uVar1,aiStack_18);
    iRam200d135c = aiStack_18[0];
    FUN_0c130d20(6,0x2cba3e38,0x2cba48a8,0x2cd23118,aiStack_18[0]);
    return;
  case 2:
    uVar1 = func_0x0c4c7a90();
    func_0x0c4c7b50(uVar1,aiStack_18);
    if (aiStack_18[0] - iRam200d135c < 0x33) {
      return;
    }
    if (iRam200d135c == -1) {
      return;
    }
    FUN_0c130d20(6,0x2cba3e54,0x2cba48a8,0x2cd23118);
    iRam200d135c = -1;
    break;
  case 3:
  case 7:
  case 0xd:
    iRam200d135c = -1;
    FUN_0c130d20(6,0x2cba3e0c,0x2cba48a8,0x2cd23118,uVar1);
    break;
  default:
    goto LAB_0c47b50e;
  case 8:
    iRam200d135c = -1;
    goto LAB_0c47b50e;
  }
  if (iRam20111474 != 0) {
    func_0x0c4c7e28();
    return;
  }
  FUN_0c9d9860(0x280000);
LAB_0c47b50e:
  return;
}


