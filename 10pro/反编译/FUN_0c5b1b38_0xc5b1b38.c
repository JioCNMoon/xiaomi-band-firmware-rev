// FUN_0c5b1b38 @ 0xc5b1b38  (thumb)

undefined4 FUN_0c5b1b38(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int aiStack_1c [2];
  
  uVar3 = 0;
  aiStack_1c[0] = 0;
  if (param_1 == (undefined4 *)0x0) {
    uVar3 = 0x2cbec1ec;
  }
  else {
    iVar2 = FUN_0c5b1228(aiStack_1c);
    iVar1 = aiStack_1c[0];
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd3f608,0x2cbec1b0);
      return 0xffffffff;
    }
    if (aiStack_1c[0] != 0) {
      iVar2 = FUN_0c1760c8(aiStack_1c[0],0x2cbec1ec);
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f608,0x2cbec254);
        uVar3 = 0xffffffff;
      }
      else {
        *param_1 = *(undefined4 *)(iVar2 + 0x18);
      }
      png_set_keep_unknown_chunks(iVar1);
      return uVar3;
    }
    uVar3 = 0x2ccaf2b8;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f608,uVar3);
  return 0xffffffff;
}


