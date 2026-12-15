// FUN_0c4ee014 @ 0xc4ee014  (thumb)

int FUN_0c4ee014(int param_1,byte *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  iVar3 = FUN_0c531318(*(undefined4 *)(param_1 + 0xf8));
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0x70) + 0x78);
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    param_2 = *(byte **)(param_2 + 8);
  }
  else {
    param_2 = param_2 + 1;
  }
  if (iVar3 == 0) {
    FUN_0c3a12c4(3,0x2cc0b0bc,0x2cc0b404,0x85);
    return 0;
  }
  if (param_2 == (byte *)0x0) {
    FUN_0c3a12c4(3,0x2cc0b418,0x2cc0b404,0x86);
    return 0;
  }
  uVar1 = func_0x0c5975d8(param_2);
  if (uVar1 < 0xb) {
    uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar1 << 1));
    iVar2 = (int)&uStack_24 + 1;
    if (uVar1 == 0) goto LAB_0c3a15fe;
  }
  else {
    uVar4 = uVar1 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c9c1e5c(uVar4);
    uStack_24 = uVar4 | 1;
    uStack_20 = uVar1;
    iStack_1c = iVar2;
  }
  iVar2 = func_0x0c595e30(iVar2,param_2,uVar1);
LAB_0c3a15fe:
  *(undefined1 *)(iVar2 + uVar1) = 0;
  iVar3 = FUN_0c3a2ca4(iVar3,&uStack_24);
  if (-1 < (int)(uStack_24 << 0x1f)) {
    return iVar3;
  }
  FUN_0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
  return iVar3;
}


