// FUN_0c8d9c28 @ 0xc8d9c28  (thumb)

undefined4 FUN_0c8d9c28(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  uVar1 = func_0x0ca00c88(param_2);
  if (uVar1 < 0xb) {
    uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar1 << 1));
    iVar3 = (int)&uStack_24 + 1;
    if (uVar1 == 0) goto LAB_0c8d9c48;
  }
  else {
    uVar4 = uVar1 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c689664(uVar4);
    uStack_24 = uVar4 | 1;
    uStack_20 = uVar1;
    iStack_1c = iVar3;
  }
  iVar3 = func_0x0ca01220(iVar3,param_2,uVar1);
LAB_0c8d9c48:
  *(undefined1 *)(iVar3 + uVar1) = 0;
  uVar2 = FUN_0c8d9a90(param_1,0x2013d3cc,&uStack_24);
  if (-1 < (int)(uStack_24 << 0x1f)) {
    return uVar2;
  }
  FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
  return uVar2;
}


