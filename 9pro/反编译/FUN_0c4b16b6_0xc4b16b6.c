// FUN_0c4b16b6 @ 0xc4b16b6  (thumb)

undefined4 FUN_0c4b16b6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  *param_4 = param_2;
  func_0x0c4349c0(0x200eaf80,0,0x14);
  uVar1 = func_0x0c4349d0();
  if (param_1 != 0) {
    iVar4 = 10;
    do {
      func_0x0c4347b0(0x140);
      iVar2 = func_0x0c434760();
      if (iVar2 == 0) {
        uVar3 = 0xffffffff;
        goto LAB_0c4b1730;
      }
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  FUN_0c4b1270(5,&UNK_0c53157d);
  func_0x0c434a80();
  if (param_1 == 0) goto LAB_0c4b171a;
  iRam200eaf74 = FUN_0c498bfc(&UNK_0c53158d,0);
  FUN_0c4b1548(1);
  while (iRam200eaf74 == 0) {
    func_0x0c434630(0x10,0x2c7ad4a8);
    FUN_0c064b8a(0x2c7ad4d0,0x558,0x2c7ad4c6);
LAB_0c4b171a:
    iRam200eaf74 = FUN_0c498bfc(&UNK_0c5312c5,param_1);
    func_0x0c434868(1);
  }
  uVar3 = 0;
LAB_0c4b1730:
  func_0x0c4347c8(uVar1);
  return uVar3;
}


