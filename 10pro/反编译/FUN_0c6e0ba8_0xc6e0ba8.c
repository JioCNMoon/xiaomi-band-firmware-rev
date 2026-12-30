// FUN_0c6e0ba8 @ 0xc6e0ba8  (thumb)

void FUN_0c6e0ba8(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  float fStack_38;
  float fStack_34;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  
  iVar10 = *(int *)(param_2 + 8);
  pbVar7 = (byte *)*param_4;
  if (*(char *)(iVar10 + 0x29) == '\0') {
    if (*pbVar7 == 0xff) goto LAB_0c6e0bca;
    bVar4 = *pbVar7 + 1;
  }
  else {
    bVar4 = 0;
  }
  *pbVar7 = bVar4;
LAB_0c6e0bca:
  FUN_0c6dcbf8(*param_3,pbVar7 + 4);
  uVar5 = (uint)*(byte *)(param_1 + 0x5e);
  uVar2 = *(ushort *)(pbVar7 + 8);
  iVar11 = *(int *)(pbVar7 + 4);
  uVar12 = FUN_0c67ddfc(*(undefined4 *)(iVar11 + (uint)uVar2 * 4 + -4));
  uVar6 = 0x3fe00000;
  fusion_center_subscribe_all((int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0);
  iVar3 = FUN_0c67e40c();
  cVar1 = *(char *)(param_1 + 0x5c);
  if ((int)(uint)*(byte *)(param_1 + 0x58) <= iVar3) {
    uVar6 = (uint)*(byte *)(param_1 + 0x5d);
  }
  if ((int)(uint)*(byte *)(param_1 + 0x58) <= iVar3) {
    cVar1 = *(char *)(param_1 + 0x5b);
    uVar5 = uVar6;
  }
  iVar9 = (int)cVar1;
  iVar3 = (uint)uVar2 - iVar9;
  if (iVar3 < 0) {
    fStack_38 = (float)uVar5 + 1.0;
    fStack_34 = 0.0;
  }
  else {
    FUN_0c6dd350(iVar11 + iVar3 * 4,iVar9,&fStack_38,auStack_30);
    FUN_0c6dc9d6(*(int *)(pbVar7 + 4) + ((uint)*(ushort *)(pbVar7 + 8) - iVar9) * 4,iVar9,&fStack_34,
        auStack_2c);
  }
  fStack_38 = fStack_38 - fStack_34;
  bVar4 = *pbVar7;
  if ((int)(uint)bVar4 < iVar9) {
    bVar8 = 4;
  }
  else {
    bVar8 = 0;
  }
  if ((int)((uint)(fStack_38 < 0.0) << 0x1f) < 0) {
    fStack_38 = -fStack_38;
  }
  iVar3 = (uint)((float)uVar5 < fStack_38) << 0x1f;
  if (iVar3 < 0) {
    bVar4 = 0x80;
  }
  if (-1 < iVar3) {
    bVar4 = 0;
  }
  pbVar7[0x14] = bVar8 | bVar4;
  if ((*(byte *)(iVar10 + 0x29) & 7) == 0) {
    if (pbVar7[0x15] == 0xff) {
      return;
    }
    bVar4 = pbVar7[0x15] + 1;
  }
  else {
    bVar4 = 0;
  }
  pbVar7[0x15] = bVar4;
  return;
}


