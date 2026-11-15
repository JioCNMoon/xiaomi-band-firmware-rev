// font_utils_json_obj_create @ 0xc0be53c  (thumb)

void font_utils_json_obj_create(int param_1,uint param_2,int *param_3)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  uVar6 = *(uint *)(param_1 + 0x2f8);
  if (param_2 < uVar6) {
    iVar4 = *(int *)(param_1 + 0x2fc);
    if (*(short *)(param_1 + 0xd2) == 0) {
      uVar1 = *(ushort *)(iVar4 + param_2 * 2);
      iVar7 = iVar4 + param_2 * 2;
      uVar3 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
      uVar2 = uVar3;
      if (iVar7 + 4U <= iVar4 + uVar6 * 2) {
        uVar1 = *(ushort *)(iVar7 + 2);
        uVar2 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
      }
      uVar3 = uVar3 << 1;
      uVar2 = uVar2 << 1;
    }
    else {
      iVar7 = iVar4 + param_2 * 4;
      uVar2 = *(uint *)(iVar4 + param_2 * 4);
      uVar3 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
              uVar2 >> 0x18;
      uVar2 = uVar3;
      if (iVar7 + 8U <= iVar4 + uVar6 * 4) {
        uVar2 = *(uint *)(iVar7 + 4);
        uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                uVar2 >> 0x18;
      }
    }
  }
  else {
    uVar3 = 0;
    uVar2 = uVar3;
  }
  uVar5 = *(uint *)(param_1 + 0x2d4);
  if (uVar5 < uVar3) {
LAB_0c0be580:
    iVar4 = 0;
  }
  else {
    if (uVar5 < uVar2) {
      uVar2 = uVar5;
      if (uVar6 - 2 != param_2) goto LAB_0c0be580;
    }
    else if (uVar2 < uVar3) {
      iVar4 = uVar5 - uVar3;
      goto LAB_0c0be5be;
    }
    iVar4 = uVar2 - uVar3;
  }
LAB_0c0be5be:
  *param_3 = iVar4;
  return;
}


