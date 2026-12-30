// FUN_0c028c48 @ 0xc028c48  (thumb)

int FUN_0c028c48(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined1 auStack_120 [254];
  undefined2 uStack_22;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  iVar1 = FUN_0c028d00();
  if (iVar1 == 0) {
    if (bRam200b2460 < 4) {
      iVar1 = 0;
      if (-1 < (int)(param_1 << 0xf)) {
        iVar1 = FUN_0c025ca8(param_1 >> 4 & 7,(param_1 << 0x12) >> 0x19,auStack_120,0x100);
      }
      iVar2 = FUN_0c025b18(param_1,auStack_120 + iVar1,0x100 - iVar1,param_2,&uStack_8);
      iVar1 = iVar1 + iVar2;
      FUN_0c025e10(auStack_120,iVar1);
    }
    else {
      iVar1 = func_0x0c029414(auStack_120,0x100,0x2cccbbcb);
      uVar3 = (undefined2)param_2;
      if (0xfe < iVar1) {
        uVar3 = 10;
      }
      if (0xfe < iVar1) {
        uStack_22 = uVar3;
      }
      func_0x0c0293b4((param_1 >> 4 & 7) + 1,auStack_120,&uStack_8);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


