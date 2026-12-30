// FUN_0c27ed60 @ 0xc27ed60  (thumb)

void FUN_0c27ed60(int param_1,char *param_2)

{
  longlong lVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uStack_2c;
  
  iVar9 = *(int *)(param_1 + 0x58);
  if ((*(uint *)(param_1 + 8) & 1) == 0) {
    *(undefined4 *)(iVar9 + 0xc) = 0;
    *(undefined4 *)(iVar9 + 0x10) = 0;
    *(undefined4 *)(iVar9 + 0x14) = 0;
    *(undefined4 *)(iVar9 + 0x18) = 0;
    *(undefined4 *)(iVar9 + 0x1c) = 0;
    *(undefined4 *)(iVar9 + 0x20) = 0;
    *(undefined4 *)(iVar9 + 0x24) = 0;
    *(undefined4 *)(iVar9 + 0x10) = 0x10000;
    *(undefined4 *)(iVar9 + 0x14) = 0x10000;
    return;
  }
  uVar7 = *(uint *)(param_2 + 4);
  uVar8 = uVar7;
  switch(*param_2) {
  case '\0':
    uStack_2c = (uint)*(ushort *)(param_1 + 0x44);
    goto LAB_0c27ee40;
  case '\x01':
    uVar2 = (int)*(short *)(param_1 + 0x46) - (int)*(short *)(param_1 + 0x48);
    uVar4 = uVar2;
    break;
  case '\x02':
    uVar2 = *(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x34);
    uVar4 = *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x38);
    break;
  case '\x03':
    uVar2 = (uint)*(short *)(param_1 + 0x4c);
    uVar4 = (int)*(short *)(param_1 + 0x46) - (int)*(short *)(param_1 + 0x48);
    break;
  case '\x04':
    *(uint *)(iVar9 + 0x10) = uVar7;
    uVar2 = *(uint *)(param_2 + 8);
    *(uint *)(iVar9 + 0x14) = uVar2;
    if (uVar7 == 0) {
      *(uint *)(iVar9 + 0x10) = uVar2;
      cVar3 = *param_2;
      uVar5 = 0;
      uVar7 = uVar2;
    }
    else if (uVar2 == 0) {
      *(uint *)(iVar9 + 0x14) = uVar7;
      cVar3 = *param_2;
      uVar5 = 0;
      uVar8 = 0;
      uVar2 = uVar7;
    }
    else {
      uVar5 = 0;
      cVar3 = *param_2;
      uVar8 = 0;
    }
    goto LAB_0c27eddc;
  default:
    uStack_2c = 0;
LAB_0c27ee40:
    iVar6 = *(int *)(param_2 + 0xc);
    uVar4 = uStack_2c;
    goto joined_r0x0c27eece;
  }
  iVar6 = *(int *)(param_2 + 0xc);
  uStack_2c = (uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f);
  if ((int)uVar4 < 0) {
    uVar4 = -uVar4;
  }
joined_r0x0c27eece:
  if (iVar6 != 0) {
    uVar8 = (int)(uVar7 * iVar6 + 0x24) / 0x48;
  }
  uVar5 = *(uint *)(param_2 + 8);
  if (*(int *)(param_2 + 0x10) != 0) {
    uVar5 = (int)(uVar5 * *(int *)(param_2 + 0x10) + 0x24) / 0x48;
  }
  if (uVar7 == 0) {
    uVar2 = FUN_0c27d8e4(uVar5,uVar4);
    *(uint *)(iVar9 + 0x10) = uVar2;
    *(uint *)(iVar9 + 0x14) = uVar2;
    uVar8 = pmu_rtc_calendar_data_valid_check(uVar5,uStack_2c,uVar4);
    cVar3 = *param_2;
    uVar7 = uVar2;
  }
  else {
    uVar7 = FUN_0c27d8e4(uVar8,uStack_2c);
    *(uint *)(iVar9 + 0x10) = uVar7;
    if (*(int *)(param_2 + 8) == 0) {
      *(uint *)(iVar9 + 0x14) = uVar7;
      uVar5 = pmu_rtc_calendar_data_valid_check(uVar8,uVar4,uStack_2c);
      cVar3 = *param_2;
      uVar2 = uVar7;
    }
    else {
      uVar2 = FUN_0c27d8e4(uVar5,uVar4);
      *(uint *)(iVar9 + 0x14) = uVar2;
      cVar3 = *param_2;
      if (cVar3 == '\x03') {
        if ((int)uVar7 < (int)uVar2) {
          *(uint *)(iVar9 + 0x14) = uVar7;
          cVar3 = *param_2;
          uVar2 = uVar7;
        }
        else {
          *(uint *)(iVar9 + 0x10) = uVar2;
          cVar3 = *param_2;
          uVar7 = uVar2;
        }
      }
    }
  }
LAB_0c27eddc:
  if (cVar3 != '\0') {
    lVar1 = (longlong)(int)uVar7 * (longlong)(int)(uint)*(ushort *)(param_1 + 0x44);
    lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
    uVar8 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
    lVar1 = (longlong)(int)uVar2 * (longlong)(int)(uint)*(ushort *)(param_1 + 0x44);
    lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
    uVar5 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
  }
  *(short *)(iVar9 + 0xc) = (short)((int)(uVar8 + 0x20) >> 6);
  *(short *)(iVar9 + 0xe) = (short)((int)(uVar5 + 0x20) >> 6);
  FUN_0c27d168(param_1,iVar9 + 0xc);
  return;
}


