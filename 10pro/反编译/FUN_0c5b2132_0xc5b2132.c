// FUN_0c5b2132 @ 0xc5b2132  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c5b2132(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  iStack_1c = param_4;
  iStack_18 = param_4;
  iStack_14 = param_4;
  if (param_1 < 0) {
    FUN_0c130d20(3,0x2cbec384,0x2cbe9948,0x2cd3f594);
  }
  else {
    iVar2 = FUN_0c5b1228(&iStack_1c);
    iVar1 = iStack_1c;
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd3f594,0x2cbec1b0);
    }
    else if (iStack_1c == 0) {
      FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f594,0x2ccaf2b8);
    }
    else {
      FUN_0c12bd34(param_1,&iStack_18,10);
      FUN_0c130a40(&iStack_18,0x2cbec264);
      iVar2 = FUN_0c1760c8(iVar1,&iStack_18);
      if (iVar2 == 0) {
        uVar3 = 0x2cbec26c;
      }
      else {
        iVar2 = FUN_0c1760c8(iVar2,0x2cbecbb8);
        uVar3 = _FUN_0c5b2200;
        if (iVar2 != 0) {
          uVar3 = FUN_0c1306b4(*(undefined4 *)(iVar2 + 0x10));
          png_set_keep_unknown_chunks(iVar1);
          return uVar3;
        }
      }
      FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f594,uVar3);
      png_set_keep_unknown_chunks(iVar1);
    }
  }
  return 0;
}


