// FUN_0c8baf54 @ 0xc8baf54  (thumb)

undefined4 FUN_0c8baf54(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  uVar1 = func_0x0c4c85b0(param_2);
  if (uVar1 < 0xb) {
    uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar1 << 1));
    iVar2 = (int)&uStack_24 + 1;
    if (uVar1 == 0) goto LAB_0c8baf74;
  }
  else {
    uVar4 = uVar1 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c689664(uVar4);
    uStack_24 = uVar4 | 1;
    uStack_20 = uVar1;
    iStack_1c = iVar2;
  }
  iVar2 = func_0x0c4c8db0(iVar2,param_2,uVar1);
LAB_0c8baf74:
  *(undefined1 *)(iVar2 + uVar1) = 0;
  iVar2 = FUN_0c8ba770(param_1,0x2013d2e0,&uStack_24);
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
  }
  if (iVar2 != 0) {
    uVar3 = FUN_0c8d9c28(param_1,param_2);
    return uVar3;
  }
  return 0;
}


