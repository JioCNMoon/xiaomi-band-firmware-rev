// FUN_0c4bace0 @ 0xc4bace0  (thumb)

undefined4 FUN_0c4bace0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  if (param_2 == 0) {
    return 0;
  }
  FUN_0c3a0a48(param_1,0x2cc39684);
  FUN_0c532ef4();
  uVar1 = FUN_0c532f04();
  uVar2 = func_0x0c5975d8(param_2);
  if (uVar2 < 0xb) {
    uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar2 << 1));
    iVar3 = (int)&uStack_24 + 1;
    if (uVar2 == 0) goto LAB_0c4bad10;
  }
  else {
    uVar4 = uVar2 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c9c1e5c(uVar4);
    uStack_24 = uVar4 | 1;
    uStack_20 = uVar2;
    iStack_1c = iVar3;
  }
  iVar3 = func_0x0c595e30(iVar3,param_2,uVar2);
LAB_0c4bad10:
  *(undefined1 *)(iVar3 + uVar2) = 0;
  uVar1 = FUN_0c4d32a4(uVar1,&uStack_24);
  if (-1 < (int)(uStack_24 << 0x1f)) {
    return uVar1;
  }
  FUN_0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
  return uVar1;
}


