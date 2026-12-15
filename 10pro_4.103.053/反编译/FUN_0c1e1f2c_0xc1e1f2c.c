// FUN_0c1e1f2c @ 0xc1e1f2c  (thumb)

void FUN_0c1e1f2c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined3 uStack_48;
  char cStack_45;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  iVar1 = FUN_0c1dafb8();
  if ((iVar1 != 0) && (iVar1 = FUN_0c1daf18(), iVar1 != 0)) {
    if (cRam200fe291 == '\0') {
      uVar2 = FUN_0c1d9534();
      FUN_0c2809d0(uVar2,0x200fe298);
      cRam200fe291 = '\x01';
    }
    FUN_0ca4ef40(6,0,0x2cbce57c,0x2cbcb8a4,0x2cbce544,0x2cd78c10);
    FUN_0c280bc0(0x200fe298,0xc1e1eb9,60000,0,0,0);
    uStack_38 = uRam2cd78c24;
    uStack_34 = uRam2cd78c28;
    uStack_30 = uRam2cd78c2c;
    uStack_2c = uRam2cd78c30;
    uStack_28 = uRam2cd78c34;
    uStack_24 = uRam2cd78c38;
    uStack_20 = uRam2cd78c3c;
    uStack_1c = (undefined2)uRam2cd78c40;
    if (iRam200fe2f8 != 0) {
      uVar2 = FUN_0c1d9c60();
      FUN_0c35037c(uVar2,iRam200fe2f8);
      FUN_0ca4ef40(4,0,0x2cbce594,0x2cbcb8a4,0x2cbce544,0x2cd78be4,iRam200fe2f8);
      iRam200fe2f8 = 0;
      FUN_0ca545cc(1000);
    }
    uStack_3c = 0x300;
    uStack_44 = 0x640;
    uStack_54 = 0;
    uStack_50 = 0x80000;
    uStack_4c = 0;
    uStack_40 = 0;
    uStack_48 = 0;
    cStack_45 = -6;
    uVar2 = FUN_0c1d9c60();
    iRam200fe2f8 = FUN_0c3502b8(uVar2,&uStack_54,&uStack_38,0x1e,0,0,0x200cec90);
    FUN_0ca4ef40(4,0,0x2cbce5c4,0x2cbcb8a4,0x2cbce544,0x2cd78bc8,iRam200fe2f8,8,(int)cStack_45);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cbce608,0x2cbcb8a4,0x2cbce544,0x2cd78c10);
  return;
}


