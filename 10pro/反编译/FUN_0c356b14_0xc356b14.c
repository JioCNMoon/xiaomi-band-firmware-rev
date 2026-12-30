// FUN_0c356b14 @ 0xc356b14  (thumb)

void FUN_0c356b14(int param_1,undefined1 *param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint unaff_r4;
  uint uVar4;
  uint unaff_r5;
  int iVar5;
  int unaff_r7;
  undefined2 uVar6;
  
  uVar4 = (int)((ulonglong)unaff_r5 * (ulonglong)unaff_r4 >> 0x20) << 6;
  iVar5 = *(int *)(unaff_r7 + 0x18);
  *(short *)(param_2 + 0xc) = (short)(uVar4 >> 0x10);
  if (iVar5 < 0x829d9) {
    uVar6 = 0;
  }
  else {
    uVar6 = (undefined2)
            ((uint)((int)((ulonglong)(iVar5 - 0x829d8) * 0xd1b71759 >> 0x20) << 6) >> 0x10);
  }
  *(undefined2 *)(param_2 + 0xe) = uVar6;
  if (param_3 + 0x100 < param_4) {
    uVar1 = (uint)(param_4 - param_3) / 0x30;
    *(uint *)(param_2 + 0x24) = uVar1;
    uVar1 = (((uVar4 >> 0x10) + 0x28) * 0x4e2) / uVar1;
    if (uVar1 < 0xff) {
      uVar2 = 0x1e001e;
    }
    else {
      uVar1 = 0xff;
      uVar2 = 0x140014;
    }
    *(short *)(param_2 + 0x16) = (short)uVar1;
    *(undefined4 *)(param_2 + 2) = uVar2;
  }
  param_2[0x1e] = 3;
  if (*(char *)(param_1 + 0x74) != '\0') {
    *(undefined1 *)(param_1 + 0x74) = 0;
    if (0x802c8 < *(int *)(unaff_r7 + 0x20)) {
      uVar4 = (*(int *)(unaff_r7 + 0x20) - 0x7fee0U) / 0x30;
      uVar1 = ((*(ushort *)(param_2 + 0x10) + 0xa0) * 0x4e2) / uVar4;
      *(uint *)(param_2 + 0x28) = uVar4;
      if (uVar1 < 0xff) {
        uVar3 = 0x78;
        uVar4 = uVar1;
      }
      else {
        uVar3 = uVar1;
        uVar4 = 0xff;
      }
      uVar6 = (undefined2)uVar3;
      if (0xfe < uVar1) {
        uVar6 = 0x50;
      }
      *(short *)(param_2 + 0x18) = (short)uVar4;
      *(undefined2 *)(param_2 + 6) = uVar6;
    }
    param_2[0x1f] = 3;
  }
  if (*(char *)(param_1 + 0xb0) != '\0') {
    *(undefined1 *)(param_1 + 0xb0) = 0;
    if (0x802c8 < *(int *)(unaff_r7 + 0x24)) {
      uVar4 = (*(int *)(unaff_r7 + 0x24) - 0x7fee0U) / 0x30;
      uVar1 = ((*(ushort *)(param_2 + 0x12) + 0xa0) * 0x4e2) / uVar4;
      *(uint *)(param_2 + 0x2c) = uVar4;
      if (uVar1 < 0xff) {
        uVar3 = 0x78;
        uVar4 = uVar1;
      }
      else {
        uVar3 = uVar1;
        uVar4 = 0xff;
      }
      uVar6 = (undefined2)uVar3;
      if (0xfe < uVar1) {
        uVar6 = 0x50;
      }
      *(short *)(param_2 + 0x1a) = (short)uVar4;
      *(undefined2 *)(param_2 + 8) = uVar6;
    }
    param_2[0x20] = 3;
  }
  *param_2 = 0xf;
  param_2[0x35] = 2;
  breath_tag(param_2);
  return;
}


