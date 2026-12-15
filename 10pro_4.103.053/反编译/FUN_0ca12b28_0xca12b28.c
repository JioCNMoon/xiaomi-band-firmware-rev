// FUN_0ca12b28 @ 0xca12b28  (thumb)

int FUN_0ca12b28(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint *puVar7;
  undefined4 uVar8;
  bool bVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  undefined1 auStack_50 [4];
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  func_0x0cbbb510(param_2,0,0x68);
  uVar8 = *(undefined4 *)(param_1 + 0x14);
  puVar7 = *(uint **)(*(int *)(param_1 + 0x10) + 0x20);
  uVar4 = *(uint *)(iRam200b8060 + 0x34);
  uVar1 = *puVar7;
joined_r0x0ca12b54:
  bVar9 = uVar1 == 0x7fffffff;
  if ((bVar9) && (bVar9 = (bool)hasExclusiveAccess(puVar7), bVar9)) {
    *puVar7 = uVar4;
  }
  if ((bVar9) || (iVar3 = FUN_0ca67ca8(puVar7), -1 < iVar3)) {
    iVar2 = FUN_0ca1b5e0(puVar7 + 0x34,uVar8);
    *(int *)(param_2 + 0x20) = iVar2;
    *(int *)(param_2 + 0x24) = iVar2 >> 0x1f;
    if (iVar2 >> 0x1f < 0) {
      iVar3 = iVar2;
      switch(iVar2) {
      case -0x54:
        goto code_r0x0ca12d90;
      case -0x27:
        goto code_r0x0ca12dc6;
      case -0x24:
        goto code_r0x0ca12dae;
      case -0x1c:
        goto code_r0x0ca12d8a;
      case -0x1b:
        goto code_r0x0ca12db4;
      case -0x16:
        goto code_r0x0ca12dc0;
      case -0x15:
        goto code_r0x0ca12d84;
      case -0x14:
        goto code_r0x0ca12da2;
      case -0x11:
        goto code_r0x0ca12d9c;
      case -0xc:
        goto code_r0x0ca12d96;
      case -9:
        goto code_r0x0ca12dba;
      case -5:
        goto code_r0x0ca12da8;
      }
      goto LAB_0ca12d16;
    }
    iVar2 = FUN_0ca1b61c(puVar7 + 0x34,uVar8,0,auStack_50,0x28);
    switch(iVar2) {
    case -0x54:
code_r0x0ca12d90:
      iVar3 = -0xe;
      break;
    default:
      iVar3 = iVar2;
      if (iVar2 < 0) break;
      uStack_54 = uStack_4c | 0x8000;
      uStack_58 = 1000000000;
      uVar10 = FUN_0ca9dd58(uStack_40,uStack_3c,1000000000,0);
      uVar5 = 1000000000;
      uVar11 = FUN_0ca9dd58(uStack_38,uStack_34,1000000000,0);
      uVar6 = 1000000000;
      uVar12 = FUN_0ca9dd58(uStack_30,uStack_2c,1000000000,0);
      uVar8 = uStack_48;
      goto LAB_0ca12cce;
    case -0x3d:
    case -2:
      uVar8 = 0;
      func_0x0cbbb510(auStack_50,0,0x28);
      uStack_54 = 0x81ff;
      uStack_44 = 0;
      uVar6 = 0;
      uVar12 = 0;
      uVar5 = 0;
      uVar11 = 0;
      uStack_58 = 0;
      uStack_4c = 0x1ff;
      uVar10 = 0;
LAB_0ca12cce:
      uStack_60 = (undefined4)((ulonglong)uVar10 >> 0x20);
      uStack_5c = (undefined4)uVar10;
      *(undefined4 *)(param_2 + 0x10) = uVar8;
      *(undefined4 *)(param_2 + 0x14) = uStack_44;
      *(uint *)(param_2 + 8) = uStack_54;
      *(undefined8 *)(param_2 + 0x48) = uVar12;
      *(undefined4 *)(param_2 + 0x28) = uStack_5c;
      *(undefined8 *)(param_2 + 0x38) = uVar11;
      *(undefined4 *)(param_2 + 0x2c) = uStack_60;
      *(undefined4 *)(param_2 + 0x40) = uVar5;
      *(undefined4 *)(param_2 + 0x30) = uStack_58;
      *(undefined4 *)(param_2 + 0x50) = uVar6;
      uVar4 = (uint)(short)puVar7[0x28];
      iVar3 = uVar4 + *(uint *)(param_2 + 0x20);
      *(short *)(param_2 + 0x58) = (short)puVar7[0x28];
      uVar10 = FUN_0ca9dcb8(iVar3 + -1,
                            (*(int *)(param_2 + 0x24) +
                            ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,*(uint *)(param_2 + 0x20))) -
                            (uint)(iVar3 == 0),uVar4,(int)uVar4 >> 0x1f);
      iVar2 = (int)uVar10;
      *(undefined8 *)(param_2 + 0x60) = uVar10;
      iVar3 = 0;
      break;
    case -0x27:
code_r0x0ca12dc6:
      iVar3 = -0x27;
      break;
    case -0x24:
code_r0x0ca12dae:
      iVar3 = -0x24;
      break;
    case -0x1c:
code_r0x0ca12d8a:
      iVar3 = -0x1c;
      break;
    case -0x1b:
code_r0x0ca12db4:
      iVar3 = -0x1b;
      break;
    case -0x16:
code_r0x0ca12dc0:
      iVar3 = -0x16;
      break;
    case -0x15:
code_r0x0ca12d84:
      iVar3 = -0x15;
      break;
    case -0x14:
code_r0x0ca12da2:
      iVar3 = -0x14;
      break;
    case -0x11:
code_r0x0ca12d9c:
      iVar3 = -0x11;
      break;
    case -0xc:
code_r0x0ca12d96:
      iVar3 = -0xc;
      break;
    case -9:
code_r0x0ca12dba:
      iVar3 = -9;
      break;
    case -5:
code_r0x0ca12da8:
      iVar3 = -5;
    }
LAB_0ca12d16:
    ExclusiveAccess(puVar7);
    bVar9 = *puVar7 != (*puVar7 & 0x7fffffff);
    if (!bVar9) {
      *puVar7 = 0x7fffffff;
      iVar2 = 0;
    }
    if (bVar9 || iVar2 != 0) {
      FUN_0ca67ffc(puVar7);
    }
  }
  else if ((iVar3 == -4) || (iVar3 == -0x7d)) goto LAB_0ca12de4;
  return iVar3;
LAB_0ca12de4:
  uVar4 = *(uint *)(iRam200b8060 + 0x34);
  uVar1 = *puVar7;
  goto joined_r0x0ca12b54;
}


