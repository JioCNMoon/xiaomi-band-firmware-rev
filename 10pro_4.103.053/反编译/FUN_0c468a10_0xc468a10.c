// FUN_0c468a10 @ 0xc468a10  (thumb)

void FUN_0c468a10(int param_1,uint *param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  iVar2 = FUN_0c3e23c8(*(undefined4 *)(param_1 + 0xcc));
  uVar1 = FUN_0c43ede8(param_1,*(undefined2 *)(iVar2 + 0x10),0);
  FUN_0c4ad274(&uStack_1c,uVar1);
  if (-1 < (int)((uint)(byte)*param_2 << 0x1f)) {
    *param_2 = uStack_1c;
    param_2[1] = uStack_18;
    param_2[2] = uStack_14;
    return;
  }
  FUN_0c9c1eac(param_2[2],*param_2 & 0xfffffffe);
  *param_2 = uStack_1c;
  param_2[1] = uStack_18;
  param_2[2] = uStack_14;
  return;
}


