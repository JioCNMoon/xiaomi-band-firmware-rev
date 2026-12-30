// FUN_0c7d7eec @ 0xc7d7eec  (thumb)

int FUN_0c7d7eec(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  if ((param_1 == 0) || (iVar1 = FUN_0c13083c(param_1,0x2cc95fb4), iVar1 == 0)) {
    return 0;
  }
  iVar1 = param_1 + 10;
  puVar2 = (undefined1 *)FUN_0c130bb0(iVar1,0x2f);
  if ((puVar2 == (undefined1 *)0x0) &&
     (puVar2 = (undefined1 *)FUN_0c130bb0(iVar1,0x5c), puVar2 == (undefined1 *)0x0)) {
    return 0;
  }
  *puVar2 = 0;
  if (*(char *)(param_1 + 10) == '\0') {
    return 0;
  }
  uVar3 = func_0x0c4c85b0(iVar1);
  if (uVar3 < 0xb) {
    uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar3 << 1));
    iVar4 = (int)&uStack_24 + 1;
    if (uVar3 != 0) goto LAB_0c7d7fd4;
  }
  else {
    uVar5 = uVar3 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c689664(uVar5);
    uStack_24 = uVar5 | 1;
    uStack_20 = uVar3;
    iStack_1c = iVar4;
LAB_0c7d7fd4:
    iVar4 = func_0x0c4c8db0(iVar4,iVar1,uVar3);
  }
  *(undefined1 *)(iVar4 + uVar3) = 0;
  FUN_0c858b58(&uStack_30,&uStack_24);
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
  }
  if ((int)(uStack_30 << 0x1f) < 0) {
    if (iStack_2c == 0) goto LAB_0c7d7f56;
  }
  else if ((uStack_30 >> 1 & 0x7f) == 0) {
    return 0;
  }
  FUN_0c15dc40(&uStack_30,0x2cb47aa8);
  FUN_0c15dc40(&uStack_30,puVar2 + 1);
  iVar1 = iStack_28;
  if (-1 < (int)(uStack_30 << 0x1f)) {
    iVar1 = (int)&uStack_30 + 1;
  }
  iStack_2c = FUN_0c1306b4(iVar1);
  if (-1 < (int)(uStack_30 << 0x1f)) {
    return iStack_2c;
  }
LAB_0c7d7f56:
  FUN_0c688864(iStack_28,uStack_30 & 0xfffffffe);
  return iStack_2c;
}


