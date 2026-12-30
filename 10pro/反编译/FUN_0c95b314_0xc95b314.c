// FUN_0c95b314 @ 0xc95b314  (thumb)

void FUN_0c95b314(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_20;
  undefined1 uStack_19;
  
  uVar1 = FUN_0c9704d8(param_2);
  uVar3 = *(undefined4 *)(param_1 + 0x25c);
  uVar2 = FUN_0c971878();
  uStack_20 = CONCAT22(CONCAT11(uStack_20._3_1_,(char)((uint)uVar2 >> 0x10)),(short)uVar2);
  func_0x0ca000a0(uVar3,uStack_20,0x20001);
  uStack_19 = (undefined1)((uint)uVar1 >> 0x18);
  func_0x0ca00f90(*(undefined4 *)(param_1 + 0x25c),uStack_19,0x20001);
  *(undefined4 *)(param_1 + 0x260) = uVar1;
  return;
}


