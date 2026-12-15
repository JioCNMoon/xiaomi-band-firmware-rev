// FUN_0ca121e4 @ 0xca121e4  (thumb)

int FUN_0ca121e4(int param_1,int param_2,uint param_3)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  undefined4 uVar8;
  bool bVar9;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  uVar8 = *(undefined4 *)(param_1 + 0x14);
  puVar7 = *(uint **)(*(int *)(param_1 + 0x10) + 0x20);
  bVar9 = *puVar7 == 0x7fffffff;
  iVar3 = param_2;
  if (bVar9) {
    bVar2 = (bool)hasExclusiveAccess(puVar7);
    iVar3 = 1;
    if (bVar2) {
      iVar3 = 0;
      *puVar7 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (bVar9) {
    bVar9 = iVar3 == 0;
  }
  while ((!bVar9 && (iVar3 = FUN_0ca67ca8(puVar7), iVar3 < 0))) {
    if ((iVar3 != -4) && (iVar3 != -0x7d)) {
      return iVar3;
    }
    bVar9 = *puVar7 == 0x7fffffff;
    if ((bVar9) && (bVar9 = (bool)hasExclusiveAccess(puVar7), bVar9)) {
      *puVar7 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  iVar3 = FUN_0ca1b61c(puVar7 + 0x34,uVar8,0,auStack_48,0x28);
  switch(iVar3) {
  case -0x54:
    goto code_r0x0ca12420;
  default:
    iVar6 = iVar3;
    if (iVar3 < 0) goto LAB_0ca123e4;
    break;
  case -0x3d:
    func_0x0cbbb510(auStack_48,0,0x20);
    uStack_44 = 0x1ff;
    break;
  case -0x27:
    goto code_r0x0ca12444;
  case -0x24:
    goto code_r0x0ca1243e;
  case -0x1c:
    goto code_r0x0ca12438;
  case -0x1b:
    goto code_r0x0ca12432;
  case -0x16:
    goto code_r0x0ca12450;
  case -0x15:
    goto code_r0x0ca1244a;
  case -0x14:
    goto code_r0x0ca1241a;
  case -0x11:
    goto code_r0x0ca12414;
  case -0xc:
    goto code_r0x0ca1240e;
  case -9:
    goto code_r0x0ca1242c;
  case -5:
    goto code_r0x0ca123e0;
  case -2:
    goto code_r0x0ca12426;
  }
  if ((param_3 & 1) != 0) {
    uStack_44 = *(undefined4 *)(param_2 + 8);
  }
  if ((param_3 & 2) != 0) {
    uStack_40 = *(undefined4 *)(param_2 + 0x10);
  }
  if ((param_3 & 4) != 0) {
    uStack_3c = *(undefined4 *)(param_2 + 0x14);
  }
  lVar1 = (ulonglong)*(uint *)(param_2 + 0x48) * 1000000000;
  uVar5 = (uint)lVar1;
  uVar4 = *(uint *)(param_2 + 0x50);
  iStack_28 = uVar5 + uVar4;
  iStack_24 = *(int *)(param_2 + 0x4c) * 1000000000 + (int)((ulonglong)lVar1 >> 0x20) +
              ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar5,uVar4);
  if ((param_3 & 8) != 0) {
    lVar1 = (ulonglong)*(uint *)(param_2 + 0x28) * 1000000000;
    uVar5 = (uint)lVar1;
    uVar4 = *(uint *)(param_2 + 0x30);
    iStack_38 = uVar5 + uVar4;
    iStack_34 = *(int *)(param_2 + 0x2c) * 1000000000 + (int)((ulonglong)lVar1 >> 0x20) +
                ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar5,uVar4);
  }
  if ((param_3 & 0x10) != 0) {
    lVar1 = (ulonglong)*(uint *)(param_2 + 0x38) * 1000000000;
    uVar5 = (uint)lVar1;
    uVar4 = *(uint *)(param_2 + 0x40);
    iStack_30 = uVar5 + uVar4;
    iStack_2c = *(int *)(param_2 + 0x3c) * 1000000000 + (int)((ulonglong)lVar1 >> 0x20) +
                ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar5,uVar4);
  }
  iVar3 = FUN_0ca1b670(puVar7 + 0x34,uVar8,0,auStack_48,0x28);
  iVar6 = iVar3;
  switch(iVar3) {
  case -0x54:
code_r0x0ca12420:
    iVar6 = -0xe;
    break;
  case -0x27:
code_r0x0ca12444:
    iVar6 = -0x27;
    break;
  case -0x24:
code_r0x0ca1243e:
    iVar6 = -0x24;
    break;
  case -0x1c:
code_r0x0ca12438:
    iVar6 = -0x1c;
    break;
  case -0x1b:
code_r0x0ca12432:
    iVar6 = -0x1b;
    break;
  case -0x16:
code_r0x0ca12450:
    iVar6 = -0x16;
    break;
  case -0x15:
code_r0x0ca1244a:
    iVar6 = -0x15;
    break;
  case -0x14:
code_r0x0ca1241a:
    iVar6 = -0x14;
    break;
  case -0x11:
code_r0x0ca12414:
    iVar6 = -0x11;
    break;
  case -0xc:
code_r0x0ca1240e:
    iVar6 = -0xc;
    break;
  case -9:
code_r0x0ca1242c:
    iVar6 = -9;
    break;
  case -5:
code_r0x0ca123e0:
    iVar6 = -5;
    break;
  case -2:
code_r0x0ca12426:
    iVar6 = -2;
  }
LAB_0ca123e4:
  ExclusiveAccess(puVar7);
  bVar9 = *puVar7 != (*puVar7 & 0x7fffffff);
  if (!bVar9) {
    *puVar7 = 0x7fffffff;
    iVar3 = 0;
  }
  if (bVar9 || iVar3 != 0) {
    FUN_0ca67ffc(puVar7);
  }
  return iVar6;
}


