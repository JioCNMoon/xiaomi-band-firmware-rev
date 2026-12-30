// FUN_0c87a4a4 @ 0xc87a4a4  (thumb)

void FUN_0c87a4a4(int param_1,int param_2,int *param_3,int param_4)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  
  iVar6 = *param_3;
  iVar7 = *(int *)(param_2 + 0x40);
  iVar9 = param_4;
  if (iVar6 << 0x1f < 0) {
    uVar2 = (uint)*(byte *)(param_3 + 1);
    iVar5 = *(int *)(iVar7 + 0xbc);
    if (uVar2 == 1) {
      iVar4 = iVar5 * param_3[2] + 0x32;
      uVar2 = (uint)((ulonglong)((longlong)iVar4 * 0x51eb851f) >> 0x20);
      *(int *)(param_1 + 0x10) = iVar4 / 100;
      uVar3 = (uint)*(byte *)(param_4 + 4);
      if (uVar3 != 1) goto LAB_0c87a4d4;
LAB_0c87a618:
      iVar5 = *(int *)(param_4 + 8) * iVar5 + 0x32;
      lVar1 = (longlong)iVar5 * 0x51eb851f;
      iVar5 = iVar5 / 100;
    }
    else {
      *(int *)(param_1 + 0x10) = param_3[2];
      uVar3 = (uint)*(byte *)(param_4 + 4);
      if (uVar3 == 1) goto LAB_0c87a618;
LAB_0c87a4d4:
      lVar1 = CONCAT44(uVar3,uVar2);
      iVar5 = *(int *)(param_4 + 8);
    }
    *(int *)(param_1 + 0x14) = iVar5;
    *(undefined **)(param_1 + 4) = &UNK_0c9331f9;
    FUN_0c87a410(param_1,(int)lVar1,(int)((ulonglong)lVar1 >> 0x20),&UNK_0c9331f9,param_4);
  }
  if (-1 < iVar6 << 0x1e) goto LAB_0c87a510;
  uVar2 = (uint)*(byte *)(param_3 + 3);
  iVar7 = *(int *)(iVar7 + 0xc0);
  if (uVar2 == 1) {
    iVar5 = iVar7 * param_3[4] + 0x32;
    uVar2 = (uint)((ulonglong)((longlong)iVar5 * 0x51eb851f) >> 0x20);
    *(int *)(param_1 + 0x10) = iVar5 / 100;
    if (*(char *)(param_4 + 0xc) != '\x01') goto LAB_0c87a500;
LAB_0c87a5e2:
    iVar7 = *(int *)(param_4 + 0x10) * iVar7 + 0x32;
    uVar2 = iVar7 * 0x51eb851f;
    iVar7 = iVar7 / 100;
  }
  else {
    *(int *)(param_1 + 0x10) = param_3[4];
    if (*(char *)(param_4 + 0xc) == '\x01') goto LAB_0c87a5e2;
LAB_0c87a500:
    iVar7 = *(int *)(param_4 + 0x10);
  }
  *(int *)(param_1 + 0x14) = iVar7;
  *(undefined **)(param_1 + 4) = &UNK_0c9331e9;
  FUN_0c87a410(param_1,uVar2,&UNK_0c9331e9,iVar7,iVar9);
LAB_0c87a510:
  if (iVar6 << 0x1d < 0) {
    uVar8 = FPToFixed(param_3[5],0x20,0x20,8,0,3);
    *(undefined4 *)(param_1 + 0x10) = uVar8;
    uVar8 = FPToFixed(*(undefined4 *)(param_4 + 0x14),0x20,0x20,8,0,3);
    *(undefined4 *)(param_1 + 0x14) = uVar8;
    *(undefined **)(param_1 + 4) = &UNK_0c933481;
    FUN_0c87a410(param_1);
  }
  if (iVar6 << 0x1c < 0) {
    uVar8 = FPToFixed(param_3[6],0x20,0x20,8,0,3);
    *(undefined4 *)(param_1 + 0x10) = uVar8;
    uVar8 = FPToFixed(*(undefined4 *)(param_4 + 0x18),0x20,0x20,8,0,3);
    *(undefined4 *)(param_1 + 0x14) = uVar8;
    *(undefined **)(param_1 + 4) = &UNK_0c9331d9;
    FUN_0c87a410(param_1);
  }
  if (iVar6 << 0x1b < 0) {
    uVar8 = FPToFixed(param_3[7],0x20,0x20,8,0,3);
    *(undefined4 *)(param_1 + 0x10) = uVar8;
    uVar8 = FPToFixed(*(undefined4 *)(param_4 + 0x1c),0x20,0x20,8,0,3);
    *(undefined4 *)(param_1 + 0x14) = uVar8;
    *(undefined **)(param_1 + 4) = &UNK_0c9331c9;
    FUN_0c87a410(param_1);
  }
  if (iVar6 << 0x1a < 0) {
    *(int *)(param_1 + 0x10) = (int)((float)param_3[8] * 10.0);
    *(int *)(param_1 + 0x14) = (int)(*(float *)(param_4 + 0x20) * 10.0);
    *(undefined **)(param_1 + 4) = &UNK_0c9331b9;
    FUN_0c87a410(param_1);
  }
  if (iVar6 << 0x19 < 0) {
    FUN_0c9089b4(1,0x2cca6698,0x2cca6674);
  }
  if (iVar6 << 0x18 < 0) {
    FUN_0c9089b4(1,0x2cca6698,0x2cca66b0);
    return;
  }
  return;
}


