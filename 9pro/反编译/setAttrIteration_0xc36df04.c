// setAttrIteration @ 0xc36df04  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * setAttrIteration(undefined4 *param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_40 [36];
  
  iVar2 = FUN_0c363fe8(param_2 + 0x5c,param_3);
  uVar1 = _FUN_0c36df70;
  if (iVar2 == param_2 + 0x60) {
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[2] = 0xffffffff;
    param_1[3] = 0;
    *param_1 = uVar1;
    *(undefined1 *)(param_1 + 1) = 0;
  }
  else {
    FUN_0c4695f0(auStack_40,iVar2 + 0x20);
    if (param_4 != 0) {
      FUN_0c36deba(param_2 + 0x5c,iVar2);
    }
    *param_1 = uVar1;
    FUN_0c36dd00(param_1,auStack_40);
    FUN_0c36de14(auStack_40);
  }
  return param_1;
}


