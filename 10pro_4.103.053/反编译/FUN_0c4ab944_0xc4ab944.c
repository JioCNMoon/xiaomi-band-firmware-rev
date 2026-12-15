// FUN_0c4ab944 @ 0xc4ab944  (thumb)

int FUN_0c4ab944(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  uVar1 = func_0x0c5975d8();
  if (uVar1 < 0xb) {
    uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar1 << 1));
    iVar2 = (int)&uStack_24 + 1;
    if (uVar1 == 0) goto LAB_0c4ab964;
  }
  else {
    uVar3 = uVar1 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c9c1e5c(uVar3);
    uStack_24 = uVar3 | 1;
    uStack_20 = uVar1;
    iStack_1c = iVar2;
  }
  iVar2 = func_0x0c595e30(iVar2,param_1,uVar1);
LAB_0c4ab964:
  *(undefined1 *)(iVar2 + uVar1) = 0;
  iVar2 = FUN_0c9c2710(&uStack_24,0x25);
  if (iVar2 == -1) {
    iVar2 = FUN_0ca4803c(param_1);
  }
  else {
    iVar2 = FUN_0ca4803c(param_1);
    iVar2 = (param_2 * iVar2 + 0x32) / 100;
  }
  if (-1 < (int)(uStack_24 << 0x1f)) {
    return iVar2;
  }
  FUN_0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
  return iVar2;
}


