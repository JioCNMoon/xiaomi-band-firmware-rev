//  @ 0xc35e50c  (thumb)

undefined8 FUN_0c35e50c(undefined4 param_1)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined8 uVar3;
  undefined1 *puStack_44;
  undefined1 auStack_40 [10];
  undefined1 auStack_36 [10];
  undefined1 auStack_2c [20];
  
  func_0x0c4349c0(auStack_40,0,0x14);
  iVar1 = func_0x0c41d7c0(0x2c6aeb8d,auStack_2c,0);
  if ((0 < iVar1) &&
     (puStack_44 = auStack_2c, iVar1 = func_0x0c0667fe(&puStack_44,0x2c5e42d2), iVar1 != 0)) {
    func_0x0c068350(auStack_40,10,0x2c64bb12,iVar1);
    iVar1 = func_0x0c0667fe(&puStack_44,0x2c5e42d2);
    if (iVar1 != 0) {
      func_0x0c068350(auStack_36,10,0x2c64bb12,iVar1);
      uVar3 = func_0x0c14dd6e(param_1,extraout_r1,0,2);
      uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
      func_0x0c14ea7a(param_1,auStack_40);
      FUN_0c35c634(param_1,extraout_r1_00,(int)uVar3,uVar2,0x2c79d653);
      func_0x0c14ea7a(param_1,auStack_36);
      FUN_0c35c634(param_1,extraout_r1_01,(int)uVar3,uVar2,0x2c79d666);
      return uVar3;
    }
  }
  return 0x600000000;
}


