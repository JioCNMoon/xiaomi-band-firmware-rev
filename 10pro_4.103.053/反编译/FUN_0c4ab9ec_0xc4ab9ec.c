// FUN_0c4ab9ec @ 0xc4ab9ec  (thumb)

undefined4 FUN_0c4ab9ec(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  uVar1 = func_0x0c5975d8();
  if (uVar1 < 0xb) {
    uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar1 << 1));
    iVar3 = (int)&uStack_24 + 1;
    if (uVar1 == 0) goto LAB_0c4aba0a;
  }
  else {
    uVar4 = uVar1 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c9c1e5c(uVar4);
    uStack_24 = uVar4 | 1;
    uStack_20 = uVar1;
    iStack_1c = iVar3;
  }
  iVar3 = func_0x0c595e30(iVar3,param_1,uVar1);
LAB_0c4aba0a:
  *(undefined1 *)(iVar3 + uVar1) = 0;
  uVar1 = uStack_20;
  if (-1 < (int)(uStack_24 << 0x1f)) {
    uVar1 = uStack_24 >> 1 & 0x7f;
  }
  if ((uVar1 == 4) && (iVar3 = FUN_0c9c2e88(&uStack_24,0,0xffffffff,0x2cbc3d68,4), iVar3 == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_0c4ab944(param_1,param_2);
  }
  if (-1 < (int)(uStack_24 << 0x1f)) {
    return uVar2;
  }
  FUN_0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
  return uVar2;
}


