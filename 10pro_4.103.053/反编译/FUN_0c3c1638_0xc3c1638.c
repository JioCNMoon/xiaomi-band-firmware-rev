// FUN_0c3c1638 @ 0xc3c1638  (thumb)

undefined4 FUN_0c3c1638(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  uRam201034ac = 0;
  if (param_1 == 0) {
    FUN_0c3c09e8(3,0x2cc0a8e4,0x2cc10aa0,0x2b2,0x2cc10afc,0x2cc10ac0,0x2cd054b0,0x2cc10aac);
  }
  if (param_2 == 0) {
    FUN_0c3c09e8(3,0x2cc0a8e4,0x2cc10aa0,0x2b3,0x2cc10b50,0x2cc10ac0,0x2cd054b0,0x2cc10b3c);
  }
  if (param_3 == 0) {
    FUN_0c3c09e8(3,0x2cc0a8e4,0x2cc10aa0,0x2b4,0x2cc10ba4,0x2cc10ac0,0x2cd054b0,0x2cc10b90);
  }
  uStack_28 = 0;
  uStack_20 = 0;
  uStack_24 = 0;
  iStack_1c = 0;
  func_0x0c5975d8(param_1);
  iVar1 = FUN_0c3b7048(param_3,param_2);
  FUN_0c3c0a0c(1,0x2cc107ec,0x2cc10aa0,0x2be,iVar1);
  if (iVar1 == 0) {
    uVar4 = 0x2c1;
    uVar3 = 0x2cc10c08;
  }
  else {
    iVar2 = FUN_0c28260c(param_1,iVar1,0x400,&uStack_28);
    if (iVar2 == 0) {
      FUN_0c282bcc(uStack_28,uStack_24,&uStack_20);
      uVar3 = FUN_0c3a05f8(iStack_1c + 1,0x36);
      func_0x0c595e30(uVar3,uStack_20,iStack_1c);
      FUN_0ca57f88(iVar1);
      FUN_0ca57f88(uStack_28);
      FUN_0ca57f88(uStack_20);
      return uVar3;
    }
    uVar4 = 0x2c7;
    uVar3 = 0x2cc10a80;
  }
  FUN_0c3c09e8(3,0x2cc10be4,0x2cc10aa0,uVar4,0x2cc103f8,0x2cc10aa0,uVar3);
  FUN_0ca57f88(uStack_28);
  FUN_0ca57f88(uStack_20);
  return 0;
}


