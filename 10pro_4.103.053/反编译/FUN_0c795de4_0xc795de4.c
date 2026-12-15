// FUN_0c795de4 @ 0xc795de4  (thumb)

undefined4 FUN_0c795de4(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uStack_1c;
  
  func_0x0c595e50(param_1,0xc7942e1,7);
  if (param_2 != 0) {
    uVar1 = func_0x0c5965a8(param_1);
    func_0x0c5963e8(uVar1,param_2);
    func_0x0c597290(uVar1,9,0);
    if (param_3 != 0) {
      uStack_1c = CONCAT22(CONCAT11(uStack_1c._3_1_,(char)((uint)param_3 >> 0x10)),(short)param_3);
      func_0x0c597000(uVar1,uStack_1c,0);
      func_0x0c596d80(uVar1,0xff,0);
      return param_1;
    }
  }
  return param_1;
}


