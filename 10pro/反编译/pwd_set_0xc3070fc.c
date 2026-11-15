// pwd_set @ 0xc3070fc  (FUN_0c3a2658)

undefined4 pwd_set(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  uint uStack_20;
  int iStack_1c;
  
  uVar1 = func_0x0c12bcd8(*param_3);
  uVar2 = func_0x0c12bcd8(param_3[1]);
  if ((int)(uVar1 | uVar2) < 0) {
    uVar4 = 0xffffffff;
  }
  else {
    iVar3 = func_0x0c13903c(0x20);
    if (iVar3 != 0) {
      *(short *)(iVar3 + 10) = (short)uVar1;
      *(short *)(iVar3 + 0x14) = (short)uVar2;
      func_0x0c2ea5ec(0x20104ea8,&UNK_0c3c7189);
      func_0x0c141fe0(0,&uStack_20);
      bVar5 = 0xfffffffd < uStack_20;
      uStack_20 = uStack_20 + 2;
      iStack_1c = iStack_1c + (uint)bVar5;
      iVar3 = func_0x0c12a3b0(0x2010511c,&uStack_20);
      if (-1 < iVar3) {
        return 0;
      }
      func_0x0c4c8980(0x20104e78,0,0x30);
    }
    uVar4 = 0xfffffff7;
  }
  return uVar4;
}


