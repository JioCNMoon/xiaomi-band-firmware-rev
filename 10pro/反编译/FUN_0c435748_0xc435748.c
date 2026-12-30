// FUN_0c435748 @ 0xc435748  (thumb)

void FUN_0c435748(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_1c;
  
  uVar1 = func_0x0c4c8f30();
  *(undefined4 *)(param_1 + 0x38) = uVar1;
  FUN_0c3ff898(uVar1,0x2010cf10,0xff,0);
  func_0x0c4c8628(*(undefined4 *)(param_1 + 0x38),0x128,0x200007d1);
  func_0x0c4c9188(*(undefined4 *)(param_1 + 0x38),1,0x10);
  if (cRam2010f108 != '\0') {
    func_0x0c4c8bf8(*(undefined4 *)(param_1 + 0x38),0);
    FUN_0c433dfc(param_1,param_2,param_3);
    return;
  }
  func_0x0c4c8bf8(*(undefined4 *)(param_1 + 0x38),1);
  if (*(char *)(param_2 + 0x14) != '\0') {
    uStack_1c = CONCAT13(uStack_1c._3_1_,0x990000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x9999);
    func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x38),uStack_1c,0);
    uVar2 = *(undefined4 *)(param_1 + 0x38);
    uVar1 = FUN_0c125c38(0x2cb93648);
    func_0x0c4c9490(uVar2,uVar1);
    return;
  }
  FUN_0c434ea0(param_1,param_2,param_3);
  return;
}


