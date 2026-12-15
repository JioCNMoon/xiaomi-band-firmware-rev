// FUN_0ca12e0c @ 0xca12e0c  (thumb)

int FUN_0ca12e0c(int param_1,undefined1 *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  char *pcVar8;
  undefined1 *puVar9;
  bool bVar10;
  uint uStack_58;
  int iStack_54;
  uint uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  iVar1 = func_0x0cbbb1f8(param_2);
  puVar4 = param_2;
  if ((iVar1 != 0) && (pcVar8 = param_2 + iVar1, pcVar8[-1] == '/')) {
    puVar4 = (undefined1 *)FUN_0ca42be8(0x100);
    if (puVar4 == (undefined1 *)0x0) {
      return -0xc;
    }
    do {
      pcVar8 = pcVar8 + -1;
      iVar3 = iVar1 + -1;
      if (*pcVar8 != '/') {
        iVar3 = iVar1;
        puVar9 = puVar4 + iVar1;
        break;
      }
      iVar1 = iVar3;
      puVar9 = puVar4;
    } while (iVar3 != 0);
    func_0x0cbbb388(puVar4,param_2,iVar3);
    *puVar9 = 0;
  }
  puVar6 = *(uint **)(param_1 + 0x20);
  uVar5 = *(uint *)(iRam200b8060 + 0x34);
  uVar2 = *puVar6;
  while( true ) {
    bVar10 = uVar2 == 0x7fffffff;
    if ((bVar10) && (bVar10 = (bool)hasExclusiveAccess(puVar6), bVar10)) {
      *puVar6 = uVar5;
    }
    if ((bVar10) || (iVar1 = FUN_0ca67ca8(puVar6), -1 < iVar1)) break;
    if ((iVar1 != -4) && (iVar1 != -0x7d)) goto LAB_0ca12f3e;
    uVar5 = *(uint *)(iRam200b8060 + 0x34);
    uVar2 = *puVar6;
  }
  puVar7 = puVar6 + 0x34;
  iVar3 = FUN_0ca1b6dc(puVar7,puVar4);
  iVar1 = iVar3;
  switch(iVar3) {
  case -0x54:
    iVar1 = -0xe;
    break;
  default:
    if (-1 < iVar3) {
      FUN_0ca61a5c(1,&uStack_58);
      uVar5 = (uint)((ulonglong)uStack_58 * 1000000000);
      uStack_40 = 0;
      uStack_3c = 0;
      iStack_38 = uVar5 + uStack_50;
      iStack_34 = iStack_54 * 1000000000 + (int)((ulonglong)uStack_58 * 1000000000 >> 0x20) +
                  ((int)uStack_50 >> 0x1f) + (uint)CARRY4(uVar5,uStack_50);
      uStack_48 = 0;
      uStack_44 = param_3;
      iStack_30 = iStack_38;
      iStack_2c = iStack_34;
      iStack_28 = iStack_38;
      iStack_24 = iStack_34;
      iVar3 = FUN_0ca1b180(puVar7,puVar4,0,&uStack_48,0x28);
      iVar1 = iVar3;
      switch(iVar3) {
      case -0x54:
        iVar1 = -0xe;
        break;
      default:
        if (-1 < iVar3) goto LAB_0ca12f24;
        break;
      case -0x3d:
      case -0x27:
      case -0x24:
      case -0x1c:
      case -0x1b:
      case -0x16:
      case -0x15:
      case -0x14:
      case -0x11:
      case -0xc:
      case -9:
      case -5:
      case -2:
        break;
      }
      iVar3 = FUN_0ca1a7d4(puVar7,puVar4);
    }
    break;
  case -0x3d:
  case -0x27:
  case -0x24:
  case -0x1c:
  case -0x1b:
  case -0x16:
  case -0x15:
  case -0x14:
  case -0x11:
  case -0xc:
  case -9:
  case -5:
  case -2:
    break;
  }
LAB_0ca12f24:
  ExclusiveAccess(puVar6);
  bVar10 = *puVar6 != (*puVar6 & 0x7fffffff);
  if (!bVar10) {
    *puVar6 = 0x7fffffff;
    iVar3 = 0;
  }
  if (bVar10 || iVar3 != 0) {
    FUN_0ca67ffc(puVar6);
  }
LAB_0ca12f3e:
  if (puVar4 != param_2) {
    FUN_0ca42c48(puVar4);
  }
  return iVar1;
}


