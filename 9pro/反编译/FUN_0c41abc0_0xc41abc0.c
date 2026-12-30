// FUN_0c41abc0 @ 0xc41abc0  (thumb)

void FUN_0c41abc0(int param_1,undefined4 param_2,uint param_3,uint param_4,char param_5)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  short *psVar8;
  short *psVar9;
  
  psVar9 = *(short **)(param_1 + 0x14);
  psVar8 = *(short **)(param_1 + 0x18);
  if (param_5 == 0) {
    sVar1 = *psVar8;
  }
  else {
    sVar1 = *psVar9;
  }
  if (9 < (ushort)(sVar1 - 1U)) {
    return;
  }
  iVar7 = (int)psVar8[0x59];
  if (psVar9[0x59] == 2) {
    if (iVar7 == 2) {
      iVar7 = 3;
    }
    else {
      iVar7 = 2;
    }
  }
  else if (iVar7 != 2) {
    if (psVar9[0x59] != 1) {
      return;
    }
    if (iVar7 != 1) {
      return;
    }
  }
  if ((*(char *)((int)psVar9 + 0xb1) == '\0') && (*(char *)((int)psVar8 + 0xb1) == '\0')) {
    return;
  }
  uVar4 = 10000000;
  uVar2 = FUN_0c486a24(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),10000000,0);
  city_list_create(2,0x2c76a369,0x2c76a36e,0x49,0x2c76a369,*(undefined1 *)(param_1 + 0x10),uVar2,
                   uVar4);
  uVar6 = *(uint *)(param_1 + 8);
  iVar5 = *(int *)(param_1 + 0xc);
  if (uVar6 != 0 || iVar5 != 0) {
    uVar3 = iVar5 + (uint)(0xfffff05f < uVar6);
    if ((param_4 <= uVar3 && (uint)(uVar6 + 4000 <= param_3) <= param_4 - uVar3) &&
       (2 < *(byte *)(param_1 + 0x10))) {
      return;
    }
    uVar3 = iVar5 + (uint)(0xfffff447 < uVar6);
    if (param_4 <= uVar3 && (uint)(uVar6 + 3000 <= param_3) <= param_4 - uVar3) goto LAB_0c41ac72;
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  if (*(code **)(param_1 + 0x20) != (code *)0x0) {
    (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x1c),1,iVar7);
  }
LAB_0c41ac72:
  *psVar9 = 0;
  *psVar8 = 0;
  uVar4 = 10000000;
  *(uint *)(param_1 + 8) = param_3;
  *(uint *)(param_1 + 0xc) = param_4;
  *(char *)(param_1 + 0x10) = (char)iVar7;
  uVar2 = FUN_0c486a24(param_3,param_4,10000000,0);
  city_list_create(2,0x2c76a369,0x2c76a385,0x49,0x2c76a369,(int)param_5,uVar2,uVar4,
                   *(undefined4 *)(*(int *)(param_1 + 0x14) + 4),
                   *(undefined4 *)(*(int *)(param_1 + 0x18) + 4),*(undefined4 *)(param_1 + 4),iVar7)
  ;
  return;
}


