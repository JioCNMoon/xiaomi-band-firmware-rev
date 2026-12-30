// FUN_0c8e69d8 @ 0xc8e69d8  (thumb)

undefined4 FUN_0c8e69d8(int param_1)

{
  undefined1 uVar1;
  undefined3 uVar2;
  undefined4 uVar3;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uVar3 = func_0x0ca00e08(*(undefined4 *)(param_1 + 8),0,0x58);
  uStack_1c = CONCAT22(CONCAT11(uStack_1c._3_1_,(char)((uint)uVar3 >> 0x10)),(short)uVar3);
  uVar2 = FUN_0c9718a4(uStack_1c);
  uVar1 = func_0x0ca00e08(*(undefined4 *)(param_1 + 8),0,0x59);
  uStack_18 = CONCAT13(uVar1,uVar2);
  return uStack_18;
}


