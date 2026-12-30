// FUN_0c428d98 @ 0xc428d98  (thumb)

void FUN_0c428d98(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_1c;
  
  uVar1 = func_0x0c4c8f30();
  *(undefined4 *)(param_1 + 0x38) = uVar1;
  func_0x0c4c8420(uVar1,0x128);
  FUN_0c3ff898(*(undefined4 *)(param_1 + 0x38),0x2010cf10,0xff,0);
  func_0x0c4c9188(*(undefined4 *)(param_1 + 0x38),1,0x10);
  if (cRam2010ed28 != '\0') {
    iVar2 = FUN_0c3fb834();
    if (iVar2 == 0) {
      func_0x0c4c8bf8(*(undefined4 *)(param_1 + 0x38),0);
    }
    else {
      func_0x0c4c8bf8(*(undefined4 *)(param_1 + 0x38),3);
    }
    FUN_0c4272d4(param_1,param_2,param_3);
    return;
  }
  func_0x0c4c8bf8(*(undefined4 *)(param_1 + 0x38),1);
  if (*(char *)(param_2 + 0x14) == '\0') {
    FUN_0c427c84(param_1,param_2,param_3);
    return;
  }
  uStack_1c = CONCAT13(uStack_1c._3_1_,0x990000);
  uStack_1c = CONCAT22(uStack_1c._2_2_,0x9999);
  func_0x0c4c8a70(*(undefined4 *)(param_1 + 0x38),uStack_1c,0);
  uVar3 = *(undefined4 *)(param_1 + 0x38);
  uVar1 = FUN_0c125c38(0x2cb93648);
  func_0x0c4c9490(uVar3,uVar1);
  return;
}


