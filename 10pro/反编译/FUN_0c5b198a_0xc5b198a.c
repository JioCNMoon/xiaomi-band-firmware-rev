// FUN_0c5b198a @ 0xc5b198a  (thumb)

undefined4 FUN_0c5b198a(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_14;
  
  iStack_14 = param_2;
  iVar1 = FUN_0c135784(0x2cbec154);
  if (iVar1 < 0) {
    FUN_0c130d20(4,0x2cbec164,0x2cbe9948,0x2cd3f668);
    iVar1 = FUN_0c1105e8(0x2cbec154,0x1ff);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cbec18c,0x2cbe9948,0x2cd3f668);
      return 0xffffffff;
    }
  }
  iVar1 = FUN_0c135784(0x2cbebe5c,0);
  if (iVar1 < 0) {
    FUN_0c130d20(4,0x2cbebe78,0x2cbe9948,0x2cd3f668);
    iVar1 = aKz(0x2cbebe5c,0x2cbec1ac);
    if (iVar1 == 0) {
      uVar3 = 0x2cb7d044;
      goto LAB_0c5b1a72;
    }
    FUN_0c12aea0();
  }
  iVar1 = FUN_0c5b1228(&iStack_14);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd3f668,0x2cbec1b0);
    if (iStack_14 == 0) {
      return 0xffffffff;
    }
    uVar3 = 0xffffffff;
    iVar1 = iStack_14;
  }
  else {
    iVar1 = iStack_14;
    if (iStack_14 == 0) {
      FUN_0c130d20(4,0x2cbec1cc,0x2cbe9948,0x2cd3f668);
      iVar1 = FUN_0c176920();
      if (iVar1 == 0) {
        uVar3 = 0x2ccaf2b8;
        iStack_14 = 0;
LAB_0c5b1a72:
        FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f668,uVar3);
        return 0xffffffff;
      }
      iStack_14 = iVar1;
      uVar3 = FUN_0c176830(0);
      FUN_0c176148(iVar1,0x2cbec1ec,uVar3);
      iVar2 = FUN_0c5b1164(iVar1);
      if (iVar2 < 0) {
        FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd3f668,0x2cbec1fc);
        uVar3 = 0xffffffff;
        goto LAB_0c5b19ba;
      }
    }
    uVar3 = 0;
  }
LAB_0c5b19ba:
  png_set_keep_unknown_chunks(iVar1);
  return uVar3;
}


