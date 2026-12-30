// FUN_0c2c7c28 @ 0xc2c7c28  (thumb)

void FUN_0c2c7c28(int param_1,undefined4 param_2,uint param_3)

{
  char *pcVar1;
  char cVar2;
  ushort uVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ushort *puVar8;
  ushort *puVar9;
  char *pcVar10;
  int iVar11;
  char *pcStack_38;
  char cStack_34;
  int iStack_30;
  uint uStack_2c;
  
  iVar5 = *(int *)(param_1 + 0x2b0);
  if (iVar5 != 0) {
    if (iVar5 == 1) {
      FUN_0c2c6f60(param_1,param_3);
      return;
    }
    *(int *)(param_1 + 0x2b0) = iVar5 + -1;
    if (iVar5 + -1 == 1) {
      FUN_0c2be274(param_1,0x2cb4fe10);
      FUN_0c2c6f60(param_1,param_3);
      return;
    }
  }
  if (-1 < (int)(*(uint *)(param_1 + 0xa0) << 0x1f)) {
    long_page(param_1,0x2cb4fd60);
    goto LAB_0c2c7e30;
  }
  if ((*(uint *)(param_1 + 0xa0) & 4) != 0) {
    FUN_0c2c6f60(param_1,param_3);
    FUN_0c2be6bc(param_1,0x2cb4fd50);
    return;
  }
  pcVar10 = *(char **)(param_1 + 0x2d0);
  uVar7 = param_3 + 1;
  if (pcVar10 == (char *)0x0) {
LAB_0c2c7d6c:
    pcVar10 = (char *)FUN_0c2be940(param_1,uVar7);
    if (pcVar10 == (char *)0x0) {
      FUN_0c2c6f60(param_1,param_3);
      FUN_0c2be6bc(param_1,0x2cb4f760);
      return;
    }
    func_0x0c4c8980(pcVar10,0,uVar7);
    *(char **)(param_1 + 0x2d0) = pcVar10;
    *(uint *)(param_1 + 0x2d4) = uVar7;
  }
  else if (*(uint *)(param_1 + 0x2d4) < uVar7) {
    *(undefined4 *)(param_1 + 0x2d0) = 0;
    *(undefined4 *)(param_1 + 0x2d4) = 0;
    FUN_0c2bea8c(param_1,pcVar10);
    goto LAB_0c2c7d6c;
  }
  FUN_0c2c215c(param_1,pcVar10,param_3);
  FUN_0c2bb694(param_1,pcVar10,param_3);
  iVar5 = FUN_0c2c6ae0(param_1);
  if (iVar5 != 0) {
    return;
  }
  pcVar10[param_3] = '\0';
  cVar2 = *pcVar10;
  pcVar1 = pcVar10;
  while (cVar2 != '\0') {
    pcVar1 = pcVar1 + 1;
    cVar2 = *pcVar1;
  }
  if ((param_3 < 2) || (pcVar10 + (param_3 - 2) < pcVar1 + 1)) {
    FUN_0c2be274(param_1,0x2cb4fe34);
    return;
  }
  cStack_34 = pcVar1[1];
  param_3 = param_3 - ((int)(pcVar1 + 2) - (int)pcVar10);
  if (cStack_34 == '\b') {
    if (0x2aaaaaaa < (param_3 * -0x55555555 >> 1 | param_3 * -0x80000000)) goto LAB_0c2c7e16;
    if (0x9999999b < param_3) {
      FUN_0c2be274(param_1,0x2cb4fe68);
      return;
    }
    lVar4 = (ulonglong)param_3 * 0xaaaaaaab;
    uStack_2c = param_3 / 6;
  }
  else {
    if (0x19999999 < (param_3 * -0x33333333 >> 1 | param_3 * -0x80000000)) {
LAB_0c2c7e16:
      FUN_0c2be274(param_1,0x2cb4fe4c);
      return;
    }
    lVar4 = CONCAT44(param_3 * -0x33333333,0x19999999);
    uStack_2c = param_3 / 10;
  }
  iStack_30 = FUN_0c2bea58(param_1,uStack_2c * 10,(int)lVar4,(int)((ulonglong)lVar4 >> 0x20));
  if (iStack_30 != 0) {
    iVar5 = 0;
    iVar11 = 0;
    puVar9 = (ushort *)(pcVar1 + 2);
    if (0 < (int)uStack_2c) {
      do {
        iVar6 = iStack_30 + iVar5;
        if (cStack_34 == '\b') {
          *(ushort *)(iStack_30 + iVar5) = (ushort)(byte)*puVar9;
          *(ushort *)(iVar6 + 2) = (ushort)*(byte *)((int)puVar9 + 1);
          *(ushort *)(iVar6 + 4) = (ushort)(byte)puVar9[1];
          puVar8 = puVar9 + 3;
          *(ushort *)(iVar6 + 6) = (ushort)*(byte *)((int)puVar9 + 3);
          uVar3 = puVar9[2];
        }
        else {
          *(ushort *)(iStack_30 + iVar5) = (ushort)((*puVar9 & 0xff) << 8) | *puVar9 >> 8;
          *(ushort *)(iVar6 + 2) = (ushort)((puVar9[1] & 0xff) << 8) | puVar9[1] >> 8;
          puVar8 = puVar9 + 5;
          *(ushort *)(iVar6 + 4) = (ushort)((puVar9[2] & 0xff) << 8) | puVar9[2] >> 8;
          *(ushort *)(iVar6 + 6) = (ushort)((puVar9[3] & 0xff) << 8) | puVar9[3] >> 8;
          uVar3 = puVar9[4];
        }
        iVar11 = iVar11 + 1;
        iVar5 = iVar5 + 10;
        *(ushort *)(iVar6 + 8) = (ushort)((uVar3 & 0xff) << 8) | uVar3 >> 8;
        puVar9 = puVar8;
      } while (iVar11 < (int)uStack_2c);
    }
    pcStack_38 = pcVar10;
    FUN_0c2ca988(param_1,param_2,&pcStack_38,1);
    FUN_0c2bea8c(param_1,iStack_30);
    return;
  }
LAB_0c2c7e30:
  FUN_0c2be274(param_1,0x2cb4fe7c);
  return;
}


