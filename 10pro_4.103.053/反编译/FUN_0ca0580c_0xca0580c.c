// FUN_0ca0580c @ 0xca0580c  (thumb)

undefined8 FUN_0ca0580c(uint param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  bool bVar7;
  
  iVar6 = *(int *)(param_1 + 0x14);
  puVar5 = (uint *)(*(int *)(*(int *)(param_1 + 0x10) + 0x20) + 0x8064);
  bVar7 = *puVar5 == 0x7fffffff;
  uVar2 = param_1;
  if (bVar7) {
    bVar1 = (bool)hasExclusiveAccess(puVar5);
    uVar2 = 1;
    if (bVar1) {
      uVar2 = 0;
      *puVar5 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (bVar7) {
    bVar7 = uVar2 == 0;
  }
  while ((!bVar7 && (uVar3 = FUN_0ca67ca8(puVar5), uVar2 = uVar3, (int)uVar3 < 0))) {
    if ((uVar3 != 0xfffffffc) && (uVar3 != 0xffffff83)) {
      param_4 = (int)uVar3 >> 0x1f;
      goto LAB_0ca0586e;
    }
    uVar2 = 0x7fffffff;
    bVar7 = *puVar5 == 0x7fffffff;
    if ((bVar7) && (bVar7 = (bool)hasExclusiveAccess(puVar5), bVar7)) {
      *puVar5 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (param_5 == 1) {
    uVar2 = *(uint *)(param_1 + 0xc);
    uVar3 = param_3 + *(uint *)(param_1 + 8);
    param_4 = param_4 + uVar2 + CARRY4(param_3,*(uint *)(param_1 + 8));
LAB_0ca05882:
    if (-1 < param_4) {
      *(uint *)(param_1 + 8) = uVar3;
      *(int *)(param_1 + 0xc) = param_4;
      ExclusiveAccess(puVar5);
      bVar7 = *puVar5 != (*puVar5 & 0x7fffffff);
      if (!bVar7) {
        *puVar5 = 0x7fffffff;
        param_5 = 0;
      }
      if (bVar7 || param_5 != 0) {
        FUN_0ca67ffc(puVar5);
      }
      goto LAB_0ca0586e;
    }
  }
  else {
    if (param_5 == 2) {
      uVar4 = *(uint *)(iVar6 + 0x118);
      uVar2 = *(uint *)(iVar6 + 0x11c);
      uVar3 = param_3 + uVar4;
      param_4 = param_4 + uVar2 + CARRY4(param_3,uVar4);
      goto LAB_0ca05882;
    }
    uVar3 = param_3;
    if (param_5 == 0) goto LAB_0ca05882;
  }
  ExclusiveAccess(puVar5);
  bVar7 = *puVar5 != (*puVar5 & 0x7fffffff);
  if (!bVar7) {
    *puVar5 = 0x7fffffff;
    uVar2 = 0;
  }
  if (bVar7 || uVar2 != 0) {
    FUN_0ca67ffc(puVar5);
  }
  uVar3 = 0xffffffea;
  param_4 = -1;
LAB_0ca0586e:
  return CONCAT44(param_4,uVar3);
}


