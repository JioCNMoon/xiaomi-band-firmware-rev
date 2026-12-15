// FUN_0c9150b4 @ 0xc9150b4  (thumb)

void FUN_0c9150b4(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  func_0x0c596e18(&uStack_48,0,0x2c);
  uVar1 = param_3 * 900;
  iStack_50 = uVar1 + param_1;
  iStack_4c = param_2 + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar1,param_1);
  FUN_0ca53124(&iStack_50,&uStack_48);
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0;
  FUN_0ca532bc(&uStack_48);
  return;
}


