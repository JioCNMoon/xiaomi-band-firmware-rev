// FUN_0c4aeaac @ 0xc4aeaac  (thumb)

void FUN_0c4aeaac(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uStack_1c;
  
  FUN_0c9b6f1c(0);
  uVar1 = uRam20113418;
  *(byte *)(iRam20113414 + 0x18) = *(byte *)(iRam20113414 + 0x18) & 0xfc | 1;
  uVar1 = FUN_0c9a7244(uVar1);
  iRam201133ec = lineNumber();
  func_0x0c4c9188(iRam201133ec,2,0,0xb3);
  if (*(int *)(iRam201133ec + 0x44) == 0) {
    uVar3 = 0x100;
  }
  else {
    uVar3 = 0x3c00 / *(int *)(iRam201133ec + 0x44) & 0xffff;
  }
  func_0x0c4c81b8(iRam201133ec,uVar3);
  hasOwnProperty(iRam201133ec);
  uVar1 = func_0x0c4c8f30(uVar1);
  FUN_0c3ff898(uVar1,0x2010cf10,0xff,0);
  func_0x0c4c8420(uVar1,0x148);
  uVar2 = FUN_0c125c38(0x2cbaead0);
  func_0x0c4c9490(uVar1,uVar2);
  uStack_1c = CONCAT13(uStack_1c._3_1_,0x990000);
  uStack_1c = CONCAT22(uStack_1c._2_2_,0x9999);
  func_0x0c4c8a70(uVar1,uStack_1c,0);
  func_0x0c4c8830(uVar1,2,0);
  func_0x0c4c8ef0(uVar1,iRam201133ec,0xe,0,8);
  FUN_0c4ae7c8();
  FUN_0c9d9d20(0x2cbae978,0,1);
  if (iRam201133e8 != 0) {
    return;
  }
  iRam201133e8 = func_0x0c4c7ed0(&UNK_0c56e595,4000);
  return;
}


