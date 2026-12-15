// FUN_0c6ec78c @ 0xc6ec78c  (thumb)

void FUN_0c6ec78c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_4b0 [4];
  int iStack_4ac;
  undefined1 uStack_4a8;
  undefined4 uStack_20;
  
  uStack_20 = 0x2cdd4490;
  FUN_0ca4ef40(6,0,0x2cc75bb0,0x2cc0608c);
  if (param_1 != 0) {
    FUN_0c280a18(param_1);
  }
  iVar1 = iRam20109a94;
  if (iRam20109a94 != 0) {
    for (iVar2 = func_0x0c597308(iRam20109a94); iVar2 != 0; iVar2 = func_0x0c597628(iVar1,iVar2)) {
      iVar3 = FUN_0c6ec224();
      (**(code **)(iVar3 + 8))(iVar2);
      FUN_0c8a2068(iVar2);
    }
    func_0x0c596ba8(iVar1,0);
    func_0x0c596b38(iVar1);
  }
  iRam20109a94 = 0;
  if (iRam20109a0c == 0) {
    FUN_0ca4ef40(6,0,0x2cc75adc,0x2cc0608c,0x2cdd45f4);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc75b08,0x2cc0608c,0x2cdd45f4);
  func_0x0c596e18(auStack_4b0,0,0x4a0);
  iStack_4ac = iRam20109a0c;
  uStack_4a8 = 6;
  FUN_0c8f8d24(auStack_4b0);
  iRam20109a0c = 0;
  return;
}


