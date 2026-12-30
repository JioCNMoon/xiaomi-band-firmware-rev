// FUN_0c862016 @ 0xc862016  (thumb)

undefined4 FUN_0c862016(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  uStack_28 = param_4;
  uVar1 = func_0x0c4c85b0(param_2);
  if (uVar1 < 0xb) {
    uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar1 << 1));
    iVar2 = (int)&uStack_24 + 1;
    if (uVar1 == 0) goto LAB_0c862038;
  }
  else {
    uVar3 = uVar1 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c689664(uVar3);
    uStack_24 = uVar3 | 1;
    uStack_20 = uVar1;
    iStack_1c = iVar2;
  }
  iVar2 = func_0x0c4c8db0(iVar2,param_2,uVar1);
LAB_0c862038:
  *(undefined1 *)(iVar2 + uVar1) = 0;
  FUN_0c8ac888(param_1,&uStack_24,&uStack_28);
  if (-1 < (int)(uStack_24 << 0x1f)) {
    return uStack_28;
  }
  FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
  return uStack_28;
}


