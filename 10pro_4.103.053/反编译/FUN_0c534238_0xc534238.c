// FUN_0c534238 @ 0xc534238  (thumb)

undefined4 FUN_0c534238(int *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  iVar4 = *param_1;
  if (iVar4 == 0) {
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  uVar1 = func_0x0c5975d8(param_2);
  if (uVar1 < 0xb) {
    uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar1 << 1));
    iVar3 = (int)&uStack_24 + 1;
    if (uVar1 == 0) goto LAB_0c534260;
  }
  else {
    uVar5 = uVar1 + 0x10 & 0xfffffff0;
    iVar3 = FUN_0c9c1e5c(uVar5);
    uStack_24 = uVar5 | 1;
    uStack_20 = uVar1;
    iStack_1c = iVar3;
  }
  iVar3 = func_0x0c595e30(iVar3,param_2,uVar1);
LAB_0c534260:
  *(undefined1 *)(iVar3 + uVar1) = 0;
  uVar2 = FUN_0c4f6960(iVar4,&uStack_24);
  if (-1 < (int)(uStack_24 << 0x1f)) {
    return uVar2;
  }
  FUN_0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
  return uVar2;
}


