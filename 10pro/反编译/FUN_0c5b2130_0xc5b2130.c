// FUN_0c5b2130 @ 0xc5b2130  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c5b2130(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int aiStack_1c [3];
  
  aiStack_1c[0] = 0;
  aiStack_1c[1] = 0;
  aiStack_1c[2] = 0;
  if (param_1 < 0) {
    FUN_0c130d20(3,0x2cbec384,0x2cbe9948,0x2cd3f594);
  }
  else {
    iVar2 = FUN_0c5b1228(aiStack_1c);
    iVar1 = aiStack_1c[0];
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd3f594,0x2cbec1b0);
    }
    else if (aiStack_1c[0] == 0) {
      FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f594,0x2ccaf2b8);
    }
    else {
      FUN_0c12bd34(param_1,aiStack_1c + 1,10);
      FUN_0c130a40(aiStack_1c + 1,0x2cbec264);
      iVar2 = FUN_0c1760c8(iVar1,aiStack_1c + 1);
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


