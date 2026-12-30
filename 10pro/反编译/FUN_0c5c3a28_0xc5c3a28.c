// FUN_0c5c3a28 @ 0xc5c3a28  (thumb)

void FUN_0c5c3a28(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  
  uVar1 = func_0x0c4c8f30();
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  uVar2 = Keyboard(0x2010ce5c);
  func_0x0c4c8e78(uVar1,uVar2,0);
  uStack_18 = CONCAT13(uStack_18._3_1_,0xaa0000);
  uStack_18 = CONCAT22(uStack_18._2_2_,0xaaaa);
  func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x3c),uStack_18,0);
  if (iRam20120368 == 1) {
    func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x3c),0x666666,0);
  }
  func_0x0c4c8628(*(undefined4 *)(param_1 + 0x3c),200,0x200007d1);
  func_0x0c4c9188(*(undefined4 *)(param_1 + 0x3c),4,0x48,0xfffffff0);
  FUN_0c5c358c(param_1);
  return;
}


