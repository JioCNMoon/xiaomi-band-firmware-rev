// FUN_0c1ef468 @ 0xc1ef468  (thumb)

uint FUN_0c1ef468(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined1 param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_2f4 [12];
  byte bStack_2e8;
  int iStack_2b8;
  undefined2 uStack_2b4;
  undefined1 uStack_2b2;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  
  iVar1 = iRam200fe704;
  if (iRam200fe704 == 0) {
    iRam200fe704 = FUN_0ca57fd4(0x60);
    if (iRam200fe704 == 0) {
      FUN_0ca3dfe4(0x2cbd23fc,0x174,0);
      uStack_34 = 0x2cd7b464;
      uStack_38 = 0x2cbd2354;
      iStack_2c = iVar1;
      uStack_28 = param_2;
      FUN_0ca4ef40(6,0,0x2cbd236c,0x2cbcb8a4);
      if (param_4 != 0) {
        iStack_2b8 = iRam200fe704;
        uStack_2b4 = (undefined2)uRam200fe708;
        uStack_2b2 = 0;
        uVar2 = FUN_0c34ba98(param_4,auStack_2f4,0xd7);
        uVar2 = uVar2 & 0xff;
        if (uVar2 == 0) {
          uVar2 = (uint)bStack_2e8;
        }
        return uVar2;
      }
      return 7;
    }
    uVar3 = FUN_0c1d9534();
    FUN_0c2809d0(uVar3,iRam200fe704);
  }
  iVar1 = FUN_0c278a10(iRam200fe704);
  iStack_30 = param_4;
  if (iVar1 == 0) {
    uStack_34 = 0x2cd7b404;
    uStack_38 = 0x2cbd2354;
    iStack_2c = param_2;
    FUN_0ca4ef40(6,0,0x2cbd2460,0x2cbcb8a4);
    uRam200fe718 = (undefined1)param_4;
    uRam200fe719 = param_5;
    uStack_38 = 0x14;
    uStack_34 = 0;
    uRam200fe708 = param_1;
    uRam200fe70c = param_3;
    uRam200fe710 = param_2;
    iRam200fe714 = iVar1;
    uVar2 = FUN_0c280bc0(iRam200fe704,&UNK_0c1ef619,0,0);
    return uVar2;
  }
  uStack_38 = 0x2cbd2354;
  uStack_34 = 0x2cd7b404;
  uVar2 = FUN_0ca4ef40(4,0,0x2cbd2434,0x2cbcb8a4);
  return uVar2;
}


