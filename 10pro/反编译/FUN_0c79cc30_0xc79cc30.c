// FUN_0c79cc30 @ 0xc79cc30  (FUN_0c3a2658)

undefined4 FUN_0c79cc30(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  if ((undefined4 *)*param_2 == (undefined4 *)param_2[1]) {
    uVar2 = 0;
    func_0x0c130d20(4,0x2cc87808,0x2cc0f070,0x2cc87804,0);
  }
  else {
    uVar3 = func_0x0c67ddfc(*(undefined4 *)*param_2);
    uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
    iVar1 = func_0x0c67e3b8((int)uVar3,uVar2,0x88e368f1,0xbee4f8b5);
    if ((iVar1 != 0) &&
       (iVar1 = func_0x0c67e3a4((int)uVar3,uVar2,0x88e368f1,0x3ee4f8b5), iVar1 != 0)) {
      *(undefined4 *)(param_1 + 0x14) = 0x3fd9cd60;
    }
    uVar2 = 1;
  }
  return uVar2;
}


