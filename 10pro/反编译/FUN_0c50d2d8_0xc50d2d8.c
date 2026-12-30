// FUN_0c50d2d8 @ 0xc50d2d8  (thumb)

undefined4 FUN_0c50d2d8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_14;
  
  uVar1 = FUN_0c511e8c();
  uStack_14 = CONCAT13(uStack_14._3_1_,0x220000);
  uStack_14 = CONCAT22(uStack_14._2_2_,0x2222);
  FUN_0c988510(uVar1,uStack_14);
  func_0x0c4c8628(uVar1,0xec,0x58);
  uVar2 = FUN_0c125c38(0x2cbb2b94);
  FUN_0c988688(uVar1,0x2cb417c4,uVar2);
  iVar3 = FUN_0c3fb834();
  if (iVar3 != 0) {
    func_0x0c4c9188(uVar1,4,0,0xfffffffc);
    return uVar1;
  }
  func_0x0c4c9188(uVar1,6,0xfffffffa,0xfffffffc);
  return uVar1;
}


