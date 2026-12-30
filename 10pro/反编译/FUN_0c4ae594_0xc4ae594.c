// FUN_0c4ae594 @ 0xc4ae594  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4ae594(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  func_0x0c4c8c08(uRam201133e8);
  uRam201133e8 = 0;
  SeApi_Set_DefaulCard_lower_layer(_FUN_0c4ae67c);
  if (iRam20113414 != 0) {
    FUN_0c9b6f1c(1);
    uVar1 = uRam20113418;
    *(byte *)(iRam20113414 + 0x18) = *(byte *)(iRam20113414 + 0x18) & 0xfc | 2;
    uVar1 = FUN_0c9a7244(uVar1);
    func_0x0c4c91b0(uVar1,1);
    uVar2 = func_0x0c4c8d58(uVar1,0);
    func_0x0c4c7fa0(uVar2,0x2cba1d0c);
    func_0x0c4c9188(uVar2,2,0,0x8c);
    uVar1 = func_0x0c4c8f30(uVar1);
    FUN_0c3ff898(uVar1,0x2010cf28,0xff,0);
    func_0x0c4c8420(uVar1,0x148);
    uVar3 = FUN_0c125c38(_FUN_0c4ae68c);
    func_0x0c4c9490(uVar1,uVar3);
    func_0x0c4c8a70(uVar1,0xffffff,0);
    func_0x0c4c8830(uVar1,2,0);
    func_0x0c4c8ef0(uVar1,uVar2,0xe,0,0x18);
    if (iRam201133e4 == 0) {
      iRam201133e4 = func_0x0c4c7ed0(&UNK_0c56e4b1,3000);
      return;
    }
  }
  return;
}


