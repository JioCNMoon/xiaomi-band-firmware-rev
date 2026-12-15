// FUN_0c4b3f3c @ 0xc4b3f3c  (thumb)

undefined4
FUN_0c4b3f3c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  
  if (param_5 == (undefined4 *)0x0) {
    return 0;
  }
  uStack_18 = param_4;
  uVar7 = FUN_0c3a09f4();
  uVar8 = FUN_0c3a0100((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),*param_5,param_5[1]);
  if ((int)uVar8 != 3) {
    return 0;
  }
  pcVar1 = (char *)FUN_0c3a01d0((int)uVar7,(int)((ulonglong)uVar8 >> 0x20),*param_5,param_5[1]);
  iVar2 = func_0x0c5975d8();
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = FUN_0c3a09a0(param_1);
  if (*pcVar1 != '@') {
    uVar3 = func_0x0c5975d8();
    if (uVar3 < 0xb) {
      uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar3 << 1));
      iVar2 = (int)&uStack_24 + 1;
      if (uVar3 == 0) goto LAB_0c532ade;
    }
    else {
      uVar6 = uVar3 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c9c1e5c(uVar6);
      uStack_24 = uVar6 | 1;
      uStack_20 = uVar3;
      iStack_1c = iVar2;
    }
    iVar2 = func_0x0c595e30(iVar2,pcVar1,uVar3);
LAB_0c532ade:
    *(undefined1 *)(iVar2 + uVar3) = 0;
    uVar4 = FUN_0c3e32b8(&uStack_24);
    if ((int)(uStack_24 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
      return uVar4;
    }
    return uVar4;
  }
  pcVar1 = pcVar1 + 1;
  if (iVar2 == 0) {
    return 0;
  }
  if (pcVar1 == (char *)0x0) {
    return 0;
  }
  uVar3 = func_0x0c5975d8(pcVar1);
  if (uVar3 < 0xb) {
    uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar3 << 1));
    iVar5 = (int)&uStack_24 + 1;
    if (uVar3 == 0) goto LAB_0c532f38;
  }
  else {
    uVar6 = uVar3 + 0x10 & 0xfffffff0;
    iVar5 = FUN_0c9c1e5c(uVar6);
    uStack_24 = uVar6 | 1;
    uStack_20 = uVar3;
    iStack_1c = iVar5;
  }
  iVar5 = func_0x0c595e30(iVar5,pcVar1,uVar3);
LAB_0c532f38:
  *(undefined1 *)(iVar5 + uVar3) = 0;
  uVar4 = FUN_0c4ee014(iVar2,&uStack_24);
  if (-1 < (int)(uStack_24 << 0x1f)) {
    return uVar4;
  }
  FUN_0c9c1eac(iStack_1c,uStack_24 & 0xfffffffe);
  return uVar4;
}


