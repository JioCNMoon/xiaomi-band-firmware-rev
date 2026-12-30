// FUN_0c53c950 @ 0xc53c950  (thumb)

undefined4 FUN_0c53c950(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uStack_14;
  
  uVar1 = FUN_0c408514();
  FUN_0c408cd0(uVar1,0x14);
  func_0x0c4c8628(uVar1,0x148,uRam200d9d20);
  func_0x0c4c8960(uVar1,2);
  func_0x0c4c83f0(uVar1,&UNK_0c5fcac9,7,param_2);
  if ((cRam20119ba4 == '\0') || (iRam20119bb0 != *(int *)(param_2 + 4))) {
    func_0x0c4c8770(uVar1,4,0);
    func_0x0c4c8900(uVar1,0);
  }
  else {
    func_0x0c4c8770(uVar1,4,0);
    uStack_14 = CONCAT13(uStack_14._3_1_,0xd0000);
    uStack_14 = CONCAT22(uStack_14._2_2_,0x84ff);
    func_0x0c4c7b10(uVar1,uStack_14,0);
    func_0x0c4c8900(uVar1,0xff,0);
  }
  iVar2 = (**(code **)(iRam200eb658 + 0x70))(*(undefined4 *)(param_2 + 4));
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f800,0x2cbcd0f4);
  }
  else {
    pcVar4 = *(code **)(iVar2 + 0x28);
    if (pcVar4 != (code *)0x0) {
      pcVar4 = (code *)(*pcVar4)(0);
    }
    FUN_0c408560(uVar1,0,pcVar4,0,0,0,6);
    uVar3 = FUN_0c408c60(uVar1);
    func_0x0c4c83f0(uVar3,&UNK_0c5fca61,7,param_2);
    func_0x0c4c91b0(uVar1,4);
    isArray(uVar1,uRam20119bcc);
  }
  return uVar1;
}


