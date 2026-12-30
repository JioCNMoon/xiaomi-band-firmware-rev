// FUN_0c4ae304 @ 0xc4ae304  (thumb)

void FUN_0c4ae304(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uStack_1c;
  
  if (param_3 != 0) {
    param_3 = 1;
  }
  uRam201133c8 = (undefined1)param_3;
  uRam201133d4 = param_2;
  FUN_0c130d20(6,0x2cbae8d8,0x2cb8629c,0x2cd25cfc,param_3);
  FUN_0c9d9d20(0x2cbae900,0,1);
  uRam201133c0 = 1;
  iRam201133d0 = lineNumber(param_2);
  func_0x0c4c9188(iRam201133d0,2,0,0xb3);
  if (*(int *)(iRam201133d0 + 0x44) == 0) {
    uVar3 = 0x100;
  }
  else {
    uVar3 = 0x3c00 / *(int *)(iRam201133d0 + 0x44) & 0xffff;
  }
  func_0x0c4c81b8(iRam201133d0,uVar3);
  hasOwnProperty(iRam201133d0);
  if (iRam201133cc == 0) {
    iRam201133cc = FUN_0c9ae7d4(0xe0000006,0x2cbae918);
  }
  FUN_0c9ae9dc();
  uVar1 = func_0x0c4c8f30(param_2);
  FUN_0c3ff898(uVar1,0x2010cf04,0xff,0);
  func_0x0c4c8420(uVar1,0x16e);
  uVar2 = FUN_0c125c38(0x2cbae928);
  func_0x0c4c9490(uVar1,uVar2);
  uStack_1c = CONCAT13(uStack_1c._3_1_,0xaa0000);
  uStack_1c = CONCAT22(uStack_1c._2_2_,0xaaaa);
  func_0x0c4c8a70(uVar1,uStack_1c,0);
  func_0x0c4c8830(uVar1,2,0);
  func_0x0c4c8ef0(uVar1,iRam201133d0,0xe,0,8);
  if (iRam201133c4 == 0) {
    iRam201133c4 = func_0x0c4c7ed0(&UNK_0c56e449,1000);
  }
  FUN_0c9a7288(param_2,1);
  return;
}


