// FUN_0c39a128 @ 0xc39a128  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c39a128(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 uStack_54;
  uint uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  iVar1 = FUN_0c13083c(param_2,0x2cb7752c);
  if (iVar1 == 0) {
    return;
  }
  uVar2 = func_0x0c4c85b0(param_1);
  if (uVar2 < 0xb) {
    uStack_54 = CONCAT31(uStack_54._1_3_,(char)(uVar2 << 1));
    iVar1 = (int)&uStack_54 + 1;
    if (uVar2 != 0) goto LAB_0c39a24c;
  }
  else {
    uVar4 = uVar2 + 0x10 & 0xfffffff0;
    iVar1 = FUN_0c689664(uVar4);
    uStack_54 = uVar4 | 1;
    uStack_50 = uVar2;
    iStack_4c = iVar1;
LAB_0c39a24c:
    iVar1 = func_0x0c4c8db0(iVar1,param_1,uVar2);
  }
  *(undefined1 *)(iVar1 + uVar2) = 0;
  uStack_48 = 0x2f02;
  puVar3 = (uint *)FUN_0c15d1c0(&uStack_54,(int)&uStack_48 + 1,1);
  uStack_3c = *puVar3;
  uStack_38 = puVar3[1];
  uStack_34 = puVar3[2];
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
  uVar2 = func_0x0c4c85b0(param_2);
  if (uVar2 < 0xb) {
    uStack_30 = CONCAT31(uStack_30._1_3_,(char)(uVar2 << 1));
    iVar1 = (int)&uStack_30 + 1;
    if (uVar2 != 0) goto LAB_0c39a2b2;
  }
  else {
    uVar4 = uVar2 + 0x10 & 0xfffffff0;
    iVar1 = FUN_0c689664(uVar4);
    uStack_30 = uVar4 | 1;
    uStack_2c = uVar2;
    iStack_28 = iVar1;
LAB_0c39a2b2:
    iVar1 = func_0x0c4c8db0(iVar1,param_2,uVar2);
  }
  *(undefined1 *)(iVar1 + uVar2) = 0;
  iVar1 = iStack_28;
  uVar2 = uStack_2c;
  if (-1 < (int)(uStack_30 << 0x1f)) {
    iVar1 = (int)&uStack_30 + 1;
    uVar2 = uStack_30 >> 1 & 0x7f;
  }
  puVar3 = (uint *)FUN_0c15d1c0(&uStack_3c,iVar1,uVar2);
  uStack_24 = *puVar3;
  uStack_20 = puVar3[1];
  uStack_1c = puVar3[2];
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  if ((int)(uStack_30 << 0x1f) < 0) {
    FUN_0c688864(iStack_28,uStack_30 & 0xfffffffe);
  }
  if ((int)(uStack_3c << 0x1f) < 0) {
    FUN_0c688864(uStack_34,uStack_3c & 0xfffffffe);
  }
  if ((int)(uStack_48 << 0x1f) < 0) {
    FUN_0c688864(uStack_40,uStack_48 & 0xfffffffe);
  }
  if ((int)(uStack_54 << 0x1f) < 0) {
    FUN_0c688864(iStack_4c,uStack_54 & 0xfffffffe);
  }
  if ((int)(uStack_24 << 0x1f) < 0) {
    uVar2 = uStack_1c;
    if (uStack_1c == 0) {
      FUN_0c130d20(3,0x2cb77534,_FUN_0c39a2d8);
      goto joined_r0x0c39a21c;
    }
  }
  else {
    uVar2 = (int)&uStack_24 + 1;
  }
  hostname(uVar2);
  uVar2 = uStack_1c;
  if (-1 < (int)(uStack_24 << 0x1f)) {
    uVar2 = (int)&uStack_24 + 1;
  }
  FUN_0c130d20(6,0x2cb77550,_FUN_0c39a2d8,uVar2);
joined_r0x0c39a21c:
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c688864(uStack_1c,uStack_24 & 0xfffffffe);
  }
  return;
}


