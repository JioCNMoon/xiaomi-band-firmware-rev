// FUN_0c4c2c08 @ 0xc4c2c08  (thumb)

uint FUN_0c4c2c08(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 uStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  int iStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  if ((param_1 == 0) || (iVar1 = FUN_0ca4ea60(param_1,0x2cc1eb38), iVar1 == 0)) {
    return 0;
  }
  iVar1 = func_0x0c5975d8(0x2cc1eb38);
  iVar6 = param_1 + iVar1;
  puVar2 = (undefined1 *)FUN_0ca4edf8(iVar6,0x2f);
  if ((puVar2 == (undefined1 *)0x0) &&
     (puVar2 = (undefined1 *)FUN_0ca4edf8(iVar6,0x5c), puVar2 == (undefined1 *)0x0)) {
    return 0;
  }
  *puVar2 = 0;
  if (*(char *)(param_1 + iVar1) == '\0') {
    return 0;
  }
  uVar3 = FUN_0c536a20(iVar6);
  uVar4 = func_0x0c5975d8();
  if (uVar4 < 0xb) {
    uStack_38 = CONCAT31(uStack_38._1_3_,(char)(uVar4 << 1));
    iVar1 = (int)&uStack_38 + 1;
    if (uVar4 != 0) goto LAB_0c4c2d2e;
  }
  else {
    uVar7 = uVar4 + 0x10 & 0xfffffff0;
    iVar1 = FUN_0c9c1e5c(uVar7);
    uStack_38 = uVar7 | 1;
    uStack_34 = uVar4;
    iStack_30 = iVar1;
LAB_0c4c2d2e:
    iVar1 = func_0x0c595c58(iVar1,uVar3,uVar4);
  }
  *(undefined1 *)(iVar1 + uVar4) = 0;
  puVar5 = (uint *)FUN_0c9c303c(&uStack_38,0x2cbef188);
  uStack_2c = *puVar5;
  uStack_28 = puVar5[1];
  uStack_24 = puVar5[2];
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  puVar5 = (uint *)FUN_0c9c303c(&uStack_2c,iVar6);
  uStack_44 = *puVar5;
  uStack_40 = puVar5[1];
  uStack_3c = puVar5[2];
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c9c1eac(uStack_24,uStack_2c & 0xfffffffe);
  }
  if ((int)(uStack_38 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_30,uStack_38 & 0xfffffffe);
  }
  if ((int)(uStack_44 << 0x1f) < 0) {
    uVar4 = uStack_40;
    if (uStack_40 == 0) goto LAB_0c4c2cb0;
  }
  else if ((uStack_44 >> 1 & 0x7f) == 0) {
    return 0;
  }
  FUN_0c9c303c(&uStack_44,0x2cbef188);
  FUN_0c9c303c(&uStack_44,puVar2 + 1);
  uVar4 = uStack_3c;
  if (-1 < (int)(uStack_44 << 0x1f)) {
    uVar4 = (int)&uStack_44 + 1;
  }
  uVar4 = FUN_0ca4e878(uVar4);
  if (-1 < (int)(uStack_44 << 0x1f)) {
    return uVar4;
  }
LAB_0c4c2cb0:
  FUN_0c9c1eac(uStack_3c,uStack_44 & 0xfffffffe);
  return uVar4;
}


