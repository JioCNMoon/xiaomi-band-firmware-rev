// FUN_0ca11f8c @ 0xca11f8c  (thumb)

int FUN_0ca11f8c(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  longlong lVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  bool bVar8;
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
  
  puVar7 = *(uint **)(param_1 + 0x20);
  bVar8 = *puVar7 == 0x7fffffff;
  iVar4 = param_3;
  if (bVar8) {
    bVar2 = (bool)hasExclusiveAccess(puVar7);
    iVar4 = 1;
    if (bVar2) {
      iVar4 = 0;
      *puVar7 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (bVar8) {
    bVar8 = iVar4 == 0;
  }
  while ((!bVar8 && (iVar4 = FUN_0ca67ca8(puVar7), iVar4 < 0))) {
    if ((iVar4 != -4) && (iVar4 != -0x7d)) {
      return iVar4;
    }
    bVar8 = *puVar7 == 0x7fffffff;
    if ((bVar8) && (bVar8 = (bool)hasExclusiveAccess(puVar7), bVar8)) {
      *puVar7 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  iVar4 = FUN_0ca1b0e4(puVar7 + 0x34,param_2,0,auStack_48,0x28);
  switch(iVar4) {
  case -0x54:
    goto code_r0x0ca1216a;
  default:
    iVar6 = iVar4;
    if (iVar4 < 0) goto LAB_0ca1212e;
    break;
  case -0x3d:
    func_0x0cbbb510(auStack_48,0,0x20);
    break;
  case -0x27:
    goto code_r0x0ca1218e;
  case -0x24:
    goto code_r0x0ca12188;
  case -0x1c:
    goto code_r0x0ca12182;
  case -0x1b:
    goto code_r0x0ca1217c;
  case -0x16:
    goto code_r0x0ca1219a;
  case -0x15:
    goto code_r0x0ca12194;
  case -0x14:
    goto code_r0x0ca12164;
  case -0x11:
    goto code_r0x0ca1215e;
  case -0xc:
    goto code_r0x0ca12158;
  case -9:
    goto code_r0x0ca12176;
  case -5:
    goto code_r0x0ca1212a;
  case -2:
    goto code_r0x0ca12170;
  }
  if ((param_4 & 1) != 0) {
    uStack_44 = *(undefined4 *)(param_3 + 8);
  }
  if ((param_4 & 2) != 0) {
    uStack_40 = *(undefined4 *)(param_3 + 0x10);
  }
  if ((param_4 & 4) != 0) {
    uStack_3c = *(undefined4 *)(param_3 + 0x14);
  }
  lVar1 = (ulonglong)*(uint *)(param_3 + 0x48) * 1000000000;
  uVar5 = (uint)lVar1;
  uVar3 = *(uint *)(param_3 + 0x50);
  iStack_28 = uVar5 + uVar3;
  iStack_24 = *(int *)(param_3 + 0x4c) * 1000000000 + (int)((ulonglong)lVar1 >> 0x20) +
              ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar5,uVar3);
  if ((param_4 & 8) != 0) {
    lVar1 = (ulonglong)*(uint *)(param_3 + 0x28) * 1000000000;
    uVar5 = (uint)lVar1;
    uVar3 = *(uint *)(param_3 + 0x30);
    iStack_38 = uVar5 + uVar3;
    iStack_34 = *(int *)(param_3 + 0x2c) * 1000000000 + (int)((ulonglong)lVar1 >> 0x20) +
                ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar5,uVar3);
  }
  if ((param_4 & 0x10) != 0) {
    lVar1 = (ulonglong)*(uint *)(param_3 + 0x38) * 1000000000;
    uVar5 = (uint)lVar1;
    uVar3 = *(uint *)(param_3 + 0x40);
    iStack_30 = uVar5 + uVar3;
    iStack_2c = *(int *)(param_3 + 0x3c) * 1000000000 + (int)((ulonglong)lVar1 >> 0x20) +
                ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar5,uVar3);
  }
  iVar4 = FUN_0ca1b180(puVar7 + 0x34,param_2,0,auStack_48,0x28);
  iVar6 = iVar4;
  switch(iVar4) {
  case -0x54:
code_r0x0ca1216a:
    iVar6 = -0xe;
    break;
  case -0x27:
code_r0x0ca1218e:
    iVar6 = -0x27;
    break;
  case -0x24:
code_r0x0ca12188:
    iVar6 = -0x24;
    break;
  case -0x1c:
code_r0x0ca12182:
    iVar6 = -0x1c;
    break;
  case -0x1b:
code_r0x0ca1217c:
    iVar6 = -0x1b;
    break;
  case -0x16:
code_r0x0ca1219a:
    iVar6 = -0x16;
    break;
  case -0x15:
code_r0x0ca12194:
    iVar6 = -0x15;
    break;
  case -0x14:
code_r0x0ca12164:
    iVar6 = -0x14;
    break;
  case -0x11:
code_r0x0ca1215e:
    iVar6 = -0x11;
    break;
  case -0xc:
code_r0x0ca12158:
    iVar6 = -0xc;
    break;
  case -9:
code_r0x0ca12176:
    iVar6 = -9;
    break;
  case -5:
code_r0x0ca1212a:
    iVar6 = -5;
    break;
  case -2:
code_r0x0ca12170:
    iVar6 = -2;
  }
LAB_0ca1212e:
  ExclusiveAccess(puVar7);
  bVar8 = *puVar7 != (*puVar7 & 0x7fffffff);
  if (!bVar8) {
    *puVar7 = 0x7fffffff;
    iVar4 = 0;
  }
  if (bVar8 || iVar4 != 0) {
    FUN_0ca67ffc(puVar7);
  }
  return iVar6;
}


