// widget_update @ 0xc0fada8  (thumb)

void widget_update(int *param_1,int param_2,byte *param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  byte bVar4;
  undefined1 uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  
  if (param_1 == (int *)0x0) {
    param_3[0x10] = 0xff;
    param_3[0x11] = 0xff;
    param_3[0x12] = 0xff;
    param_3[0x13] = 0xff;
    param_3[0x14] = 0xff;
    param_3[0x15] = 0xff;
    param_3[0x16] = 0xff;
    param_3[0x17] = 0xff;
    *param_3 = 0;
    param_3[8] = 0;
    param_3[9] = 0;
    param_3[10] = 0;
    param_3[0xb] = 0;
    return;
  }
  uVar7 = (uint)*(byte *)((int)param_1 + 0x32);
  iVar3 = param_4;
  do {
    bVar8 = uVar7 == 0;
    uVar7 = uVar7 - 1;
    if (bVar8) {
      iVar6 = 0;
      goto LAB_0c0fae46;
    }
    iVar6 = FUN_0c0f7448(param_1,uVar7);
  } while (param_2 != *(int *)(iVar6 + 0x10));
  if (*(char *)(iVar6 + 9) != '\x03') {
    *param_3 = 9;
    param_3[0x10] = 0xff;
    param_3[0x11] = 0xff;
    param_3[0x12] = 0xff;
    param_3[0x13] = 0xff;
    param_3[0x14] = 0xff;
    param_3[0x15] = 0xff;
    param_3[0x16] = 0xff;
    param_3[0x17] = 0xff;
    *(short *)(param_3 + 10) = (short)uVar7;
    iVar3 = FUN_0c0f7448(param_1,uVar7);
    param_3[8] = *(byte *)(iVar3 + 10);
    if (param_4 != 0) {
      return;
    }
    for (piVar1 = (int *)param_1[3]; (uVar7 & 0xffff) < (uint)*(byte *)(piVar1 + 3);
        piVar1 = (int *)*piVar1) {
    }
    *(undefined1 *)((int)piVar1 + 0xd) = 1;
    *(undefined1 *)((int)param_1 + 0x36) = 1;
    return;
  }
  iVar6 = param_1[10];
  param_3[0x10] = 0xff;
  param_3[0x11] = 0xff;
  param_3[0x12] = 0xff;
  param_3[0x13] = 0xff;
  param_3[0x14] = 0xff;
  param_3[0x15] = 0xff;
  param_3[0x16] = 0xff;
  param_3[0x17] = 0xff;
  bVar4 = 0xb;
  iVar6 = iVar6 + uVar7;
  goto LAB_0c0fadfe;
LAB_0c0fae46:
  if ((int)(uint)*(byte *)((int)param_1 + 0x33) <= iVar6) goto code_r0x0c0fae4a;
  if (param_2 == *(int *)(*(int *)(*param_1 + 0x3c) + iVar6 * 8)) goto LAB_0c0faea6;
  iVar6 = iVar6 + 1;
  goto LAB_0c0fae46;
code_r0x0c0fae4a:
  widget_update(param_1[1],param_2,param_3,0,iVar3);
  if (1 < *param_3 - 9) {
    return;
  }
  piVar1 = (int *)pay_vibration_type(param_1);
  piVar2 = (int *)param_1[1];
  if (*param_3 == 9) {
    *(undefined1 *)(piVar1 + 1) = 1;
    *(byte *)((int)piVar1 + 5) = param_3[8];
    iVar3 = FUN_0c0f7448(piVar2,*(undefined2 *)(param_3 + 10));
    uVar5 = *(undefined1 *)(iVar3 + 9);
  }
  else {
    *(undefined1 *)(piVar1 + 1) = 0;
    *(char *)((int)piVar1 + 5) = (char)*(undefined4 *)(param_3 + 8);
    uVar5 = *(undefined1 *)(*(int *)(*piVar2 + 0x3c) + *(int *)(param_3 + 8) * 8 + 6);
  }
  *(undefined1 *)((int)piVar1 + 6) = uVar5;
  *piVar1 = param_2;
  if (((int)((uint)*(byte *)(*param_1 + 5) << 0x1a) < 0) && ((*(byte *)(param_2 + 5) & 0x18) != 0))
  {
    FUN_0c0f80b4(*(undefined4 *)(param_1[2] + 0x34),*param_1,param_2);
  }
  iVar6 = *(byte *)((int)param_1 + 0x33) - 1;
LAB_0c0faea6:
  param_3[0x10] = 0xff;
  param_3[0x11] = 0xff;
  param_3[0x12] = 0xff;
  param_3[0x13] = 0xff;
  param_3[0x14] = 0xff;
  param_3[0x15] = 0xff;
  param_3[0x16] = 0xff;
  param_3[0x17] = 0xff;
  bVar4 = 10;
LAB_0c0fadfe:
  *param_3 = bVar4;
  *(int *)(param_3 + 8) = iVar6;
  return;
}


