// FUN_0c1c35b4 @ 0xc1c35b4  (thumb)

void FUN_0c1c35b4(undefined4 *param_1,int param_2,int param_3,int param_4,short param_5,byte param_6
                 )

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  iVar5 = (int)param_5;
  FUN_0c066740(param_1,0x2c);
  iVar3 = param_2;
  if (param_3 == iVar5) {
    iVar4 = param_3;
    if (param_6 != 3) goto LAB_0c1c35f2;
    param_3 = (int)(short)((short)param_3 + -1);
    iVar5 = (int)(short)(param_5 + -1);
  }
  iVar4 = param_3;
  if (iVar5 < param_3) {
    iVar4 = iVar5;
    iVar5 = param_3;
    iVar3 = param_4;
    param_4 = param_2;
  }
LAB_0c1c35f2:
  *(short *)((int)param_1 + 0xe) = (short)iVar5;
  uVar6 = iVar5 - iVar4;
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0xfc | param_6 & 3;
  uVar2 = param_4 - iVar3;
  bVar1 = (int)((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f)) <
          (int)((uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f));
  *(byte *)(param_1 + 10) = *(byte *)(param_1 + 10) & 0xfe | bVar1;
  param_1[6] = 0;
  param_1[7] = 0;
  *(short *)(param_1 + 2) = (short)iVar3;
  *(short *)((int)param_1 + 10) = (short)iVar4;
  *(short *)(param_1 + 3) = (short)param_4;
  *(short *)((int)param_1 + 0x12) = (short)iVar3;
  *(short *)(param_1 + 5) = (short)iVar4;
  *param_1 = &UNK_0c2437a1;
  *(undefined1 *)(param_1 + 1) = 0;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    if (uVar2 != 0) {
      param_1[7] = (int)(uVar6 * (0x100000 / (int)uVar2)) >> 10;
    }
    if (uVar6 != 0) {
      param_1[6] = (int)((0x100000 / (int)uVar6) * uVar2) >> 10;
    }
    iVar5 = param_1[7];
  }
  else {
    if (uVar6 != 0) {
      param_1[6] = (int)(uVar2 * (0x100000 / (int)uVar6)) >> 10;
    }
    if (uVar2 != 0) {
      param_1[7] = (int)(uVar6 * (0x100000 / (int)uVar2)) >> 10;
    }
    iVar5 = param_1[6];
  }
  param_1[8] = iVar5;
  uVar2 = *(byte *)(param_1 + 4) & 3;
  if (((*(byte *)(param_1 + 4) & 3) != 0) && (uVar2 != 1)) {
    if (uVar2 == 2) {
      if (iVar5 < 1) {
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
    }
    else {
      uVar2 = (uint)(iVar5 < 1);
    }
  }
  iVar3 = iVar5 >> 2;
  if (iVar5 < 0) {
    iVar3 = -iVar3;
  }
  *(byte *)(param_1 + 10) = *(byte *)(param_1 + 10) & 0xfd | (byte)((uVar2 & 1) << 1);
  param_1[9] = iVar3;
  return;
}


