// FUN_0c48b756 @ 0xc48b756  (thumb)

void FUN_0c48b756(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  uRam20111bb8 = param_3;
  if (param_1 != 0) {
    func_0x0c4c8a30();
    uRam20111bec = 0;
    uRam20111be8 = 0;
    uRam20111be4 = 0;
    uRam20111be0 = 0;
  }
  FUN_0c9a7288(param_1,1);
  FUN_0c130d20(6,0x2cba8ad0,0x2cba859c,0x2cd24258);
  FUN_0c31ba0c();
  FUN_0c48b29c();
  if (iRam20111bd0 != 0) {
    FUN_0c98151c();
    iRam20111bd0 = 0;
  }
  if (iRam20111bd8 != 0) {
    func_0x0c4c8c08();
    iRam20111bd8 = 0;
  }
  uRam20111be8 = 0;
  uRam20111be4 = 0;
  uRam20111bec = 0;
  uRam20111be0 = 0;
  uVar1 = func_0x0c4c81e0(param_1,0);
  func_0x0c4c7eb8();
  func_0x0c4c8628(uVar1,0x200007d1);
  func_0x0c4c91b0(uVar1,0x10);
  uVar2 = func_0x0c4c8d58(uVar1,0);
  func_0x0c4c7fa0(uVar2,0x2cb97894);
  func_0x0c4c9188(uVar2,2,0,0);
  uVar3 = func_0x0c4c8f30(uVar1);
  func_0x0c4c8420(uVar3,0x130);
  FUN_0c3ff898(uVar3,0x2010cf28,0xff,0);
  uVar4 = FUN_0c125c38(0x2cba8aec);
  func_0x0c4c9490(uVar3,uVar4);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c8bf8(uVar3,0);
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0,0x18);
  uVar2 = func_0x0c4c8f30(uVar1);
  func_0x0c4c8420(uVar2,0x130);
  FUN_0c3ff898(uVar2,0x2010cf10,0x99,0);
  uVar4 = FUN_0c125c38(0x2cba8b08);
  func_0x0c4c9490(uVar2,uVar4);
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c8bf8(uVar2,0);
  func_0x0c4c8ef0(uVar2,uVar3,0xe,0,8);
  func_0x0c4c8090(uVar1);
  uVar2 = FUN_0c988474(param_1);
  func_0x0c4c8628(uVar2,0x144,0x58);
  FUN_0c988510(uVar2,0x222222);
  func_0x0c4c8960(uVar2,2);
  func_0x0c4c83f0(uVar2,&UNK_0c54b205,7,0);
  uVar3 = func_0x0c4c8f30(uVar2);
  func_0x0c4c8420(uVar3,0x114);
  func_0x0c4c8830(uVar3,2,0);
  FUN_0c3ff898(uVar3,0x2010cf10,0xff,0);
  uVar4 = FUN_0c125c38(0x2cba8668);
  func_0x0c4c9490(uVar3,uVar4);
  func_0x0c4c8a70(uVar3,0xffffff,0);
  func_0x0c4c9188(uVar3,9,0,0);
  iVar5 = func_0x0c4c79b0(uVar1);
  if (iVar5 < 0x174) {
    func_0x0c4c9188(uVar1,2,0,(0x174 - iVar5 >> 1) + 8);
  }
  else {
    func_0x0c4c9188(uVar1,2,0,8);
  }
  func_0x0c4c8ef0(uVar2,uVar1,0xe,0,0x18);
  return;
}


