// FUN_0c73b4ac @ 0xc73b4ac  (thumb)

void FUN_0c73b4ac(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_1c;
  
  uVar3 = *param_1;
  uVar4 = param_1[7];
  iVar1 = func_0x0c597210(uVar3,0);
  if (iVar1 != 0) {
    uVar2 = FUN_0ca41974(0x2cc89fd8);
    func_0x0c5973b8(iVar1,uVar2);
    func_0x0c596868(iVar1,0xff,0);
  }
  uStack_1c = CONCAT13(uStack_1c._3_1_,0x270000);
  uStack_1c = CONCAT22(uStack_1c._2_2_,0x7af7);
  func_0x0c5964d0(uVar3,uStack_1c,0);
  func_0x0c5964a8(uVar3,0xc73b3c9);
  func_0x0c596cf0(uVar3,2);
  (*(code *)0x2c6c0d)(uVar3,0xc73b34d,4,uVar4);
  return;
}


