// FUN_0c0b5896 @ 0xc0b5896  (thumb)

void FUN_0c0b5896(int param_1,char *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  iVar8 = *(int *)(param_1 + 0x58);
  if ((*(uint *)(param_1 + 8) & 1) == 0) {
    func_0x0c4349c0(iVar8 + 0xc,0,0x1c);
    *(undefined4 *)(iVar8 + 0x10) = 0x10000;
    *(undefined4 *)(iVar8 + 0x14) = 0x10000;
    return;
  }
  iVar4 = *(int *)(param_2 + 4);
  iVar2 = iVar4;
  switch(*param_2) {
  case '\0':
    uVar5 = (uint)*(ushort *)(param_1 + 0x44);
    uVar9 = uVar5;
    break;
  case '\x01':
    uVar5 = (int)*(short *)(param_1 + 0x46) - (int)*(short *)(param_1 + 0x48);
    uVar9 = uVar5;
    break;
  case '\x02':
    uVar9 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x34);
    iVar7 = *(int *)(param_1 + 0x40);
    iVar6 = *(int *)(param_1 + 0x38);
    goto code_r0x0c0b595a;
  case '\x03':
    uVar9 = (uint)*(short *)(param_1 + 0x4c);
    iVar7 = (int)*(short *)(param_1 + 0x46);
    iVar6 = (int)*(short *)(param_1 + 0x48);
code_r0x0c0b595a:
    uVar5 = iVar7 - iVar6;
    break;
  case '\x04':
    *(int *)(iVar8 + 0x10) = iVar4;
    iVar7 = *(int *)(param_2 + 8);
    *(int *)(iVar8 + 0x14) = iVar7;
    if (iVar4 == 0) {
      *(int *)(iVar8 + 0x10) = iVar7;
      iVar7 = 0;
    }
    else if (iVar7 == 0) {
      *(int *)(iVar8 + 0x14) = iVar4;
      iVar2 = 0;
      iVar7 = iVar2;
    }
    else {
      iVar2 = 0;
      iVar7 = 0;
    }
    goto LAB_0c0b597c;
  default:
    uVar5 = 0;
    uVar9 = uVar5;
    goto LAB_0c0b58d8;
  }
  if ((int)uVar9 < 0) {
    uVar9 = -uVar9;
  }
LAB_0c0b58d8:
  iVar6 = (uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f);
  if (*(int *)(param_2 + 0xc) != 0) {
    iVar2 = (iVar4 * *(int *)(param_2 + 0xc) + 0x24) / 0x48;
  }
  iVar7 = *(int *)(param_2 + 8);
  if (*(int *)(param_2 + 0x10) != 0) {
    iVar7 = (iVar7 * *(int *)(param_2 + 0x10) + 0x24) / 0x48;
  }
  if (iVar4 == 0) {
    uVar3 = FUN_0c0b5594(iVar7,iVar6);
    *(undefined4 *)(iVar8 + 0x10) = uVar3;
    *(undefined4 *)(iVar8 + 0x14) = uVar3;
    iVar2 = FUN_0c0b52e8(iVar7,uVar9,iVar6);
  }
  else {
    iVar4 = FUN_0c0b5594(iVar2,uVar9);
    *(int *)(iVar8 + 0x10) = iVar4;
    if (*(int *)(param_2 + 8) == 0) {
      *(int *)(iVar8 + 0x14) = iVar4;
      iVar7 = FUN_0c0b52e8(iVar2,iVar6,uVar9);
    }
    else {
      iVar6 = FUN_0c0b5594(iVar7,iVar6);
      *(int *)(iVar8 + 0x14) = iVar6;
      if (*param_2 == '\x03') {
        if (iVar4 < iVar6) {
          *(int *)(iVar8 + 0x14) = iVar4;
        }
        if (iVar6 <= iVar4) {
          *(int *)(iVar8 + 0x10) = iVar6;
        }
      }
    }
  }
LAB_0c0b597c:
  if (*param_2 != '\0') {
    uVar1 = *(undefined2 *)(param_1 + 0x44);
    iVar2 = FUN_0c0b50c8(uVar1,*(undefined4 *)(iVar8 + 0x10));
    iVar7 = FUN_0c0b50c8(uVar1,*(undefined4 *)(iVar8 + 0x14));
  }
  *(short *)(iVar8 + 0xc) = (short)(iVar2 + 0x20 >> 6);
  *(short *)(iVar8 + 0xe) = (short)(iVar7 + 0x20 >> 6);
  FUN_0c0b50e8(param_1,iVar8 + 0xc);
  return;
}


