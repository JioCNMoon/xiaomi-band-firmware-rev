// FUN_0c532b94 @ 0xc532b94  (thumb)

undefined4 FUN_0c532b94(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 uStack_25;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  uVar1 = func_0x0c5975d8(param_2);
  if (uVar1 < 0xb) {
    uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar1 << 1));
    iVar3 = (int)&uStack_24 + 1;
    if (uVar1 == 0) goto LAB_0c532bb8;
  }
  else {
    uVar4 = uVar1 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c9c1e5c(uVar4);
    uStack_24 = uVar4 | 1;
    uStack_20 = uVar1;
    iStack_1c = iVar3;
  }
  iVar3 = func_0x0c595e30(iVar3,param_2,uVar1);
LAB_0c532bb8:
  *(undefined1 *)(iVar3 + uVar1) = 0;
  uVar2 = FUN_0c3e4a2c(param_1,&uStack_24,&uStack_25);
  if (-1 < (int)(uStack_24 << 0x1f)) {
    return uVar2;
  }
  FUN_0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
  return uVar2;
}


