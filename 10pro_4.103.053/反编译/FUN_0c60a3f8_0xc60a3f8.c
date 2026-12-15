// FUN_0c60a3f8 @ 0xc60a3f8  (thumb)

uint FUN_0c60a3f8(int param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_2c;
  uint uStack_28;
  int iStack_24;
  
  iStack_24 = 0;
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    return 0;
  }
  uStack_28 = param_3;
  FUN_0ca4584c(0x200eb85c);
  puVar1 = (undefined4 *)FUN_0c9138e4(0x2cc48220,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    if ((uint)puVar1[1] <= param_3) {
      param_3 = puVar1[1];
    }
    func_0x0c595e30(param_2,*puVar1,param_3);
    FUN_0ca458a8(0x200eb85c);
    return param_3;
  }
  FUN_0ca458a8(0x200eb85c);
  iVar2 = FUN_0c91398c(0x2cc48220);
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccdaac4,0x2cbcb2dc,0x2ce07ca4);
    return 0;
  }
  FUN_0ca4584c();
  iVar3 = FUN_0ca53f70(0x2cc48220,0);
  if (iVar3 != 0) {
    FUN_0ca4ef40(3,0,0x2ccdaa34,0x2cbcb2dc,0x2ce07d08,0x2cc48220);
    *(undefined1 *)(iVar2 + 0x1c) = 1;
    uStack_28 = 0;
    iStack_24 = 0;
    goto LAB_0c914736;
  }
  iStack_2c = iVar3;
  iVar4 = FUN_0c33a100(&iStack_2c,0x2cc48220,6);
  iVar3 = iStack_2c;
  if (iVar4 == 0) {
    *(undefined1 *)(iVar2 + 0x1c) = 0;
    if (iStack_2c != 0) {
      iVar4 = FUN_0c33afb4(iStack_2c,param_1,0xffffffff,param_2,&uStack_28);
      if (iVar4 == 0) {
        if (iStack_24 < (int)(uint)(uStack_28 == 0)) {
          FUN_0c33ab50(iVar3);
        }
        else {
          FUN_0ca4584c(0x200eb85c);
          FUN_0c913f88(0x2cc48220,param_1,param_2,uStack_28,0);
          FUN_0ca458a8(0x200eb85c);
          FUN_0c33ab50(iVar3);
        }
        goto LAB_0c914736;
      }
      FUN_0c33ab50(iVar3);
      if (-1 < iVar4) goto LAB_0c914736;
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2ccdaa54,0x2cbcb2dc,0x2ce07d08,iVar4,0x2cc48220,6);
  }
  uStack_28 = 0;
  iStack_24 = 0;
LAB_0c914736:
  FUN_0ca458a8(iVar2);
  return uStack_28;
}


