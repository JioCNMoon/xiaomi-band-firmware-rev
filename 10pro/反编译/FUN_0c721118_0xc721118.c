// FUN_0c721118 @ 0xc721118  (thumb)

undefined4
FUN_0c721118(undefined1 *param_1,int param_2,byte *param_3,int param_4,ushort *param_5,
            ushort param_6,undefined1 *param_7)

{
  ushort uVar1;
  undefined2 uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  byte unaff_r4;
  uint uVar7;
  uint uVar8;
  int unaff_r7;
  undefined1 *puVar9;
  uint uVar10;
  undefined1 uStack_c0;
  undefined1 uStack_bf;
  undefined1 auStack_be [158];
  
  *(byte *)(param_2 + 0x19) = unaff_r4;
  param_3[0x14] = unaff_r4;
  *(byte *)(unaff_r7 + 0x15) = (byte)param_1;
  param_3[0x18] = (byte)param_1;
  uVar10 = (uint)*param_5;
  uVar7 = (uint)*(ushort *)(param_3 + 8) - (uint)*(ushort *)(param_3 + 10);
  uVar8 = uVar7 & 0xffff;
  iVar4 = **(int **)(param_3 + 4) + (uint)*(ushort *)(param_3 + 10);
  if ((uint)param_6 < uVar8 + uVar10) {
    func_0x0c4c8db0(iVar4,param_4 + uVar10,param_6 - uVar10);
    *(ushort *)(param_3 + 10) = (*(short *)(param_3 + 10) - *param_5) + param_6;
    *param_5 = param_6;
    return 7;
  }
  func_0x0c4c8db0(iVar4,param_4 + uVar10,uVar8);
  uVar1 = *(ushort *)(param_3 + 10);
  *(short *)(param_3 + 10) = (short)(uVar1 + uVar8);
  *(undefined1 *)(**(int **)(param_3 + 4) + (uVar1 + uVar8 & 0xffff)) = 0;
  puVar9 = param_1 + -0x34;
  *param_5 = (short)uVar7 + *param_5;
  uVar7 = FUN_0c714708(0x2cc274c4);
  if (3 < uVar7) {
    FUN_0c6427d0(0x2cc27690,*param_3,*(undefined2 *)(param_3 + 10));
  }
  bVar6 = *param_3;
  if (bVar6 == 0) {
    if (*(short *)(param_3 + 10) == 0) {
      *param_3 = 1;
      if (1 < param_3[1]) {
        return 3;
      }
      goto LAB_0c72127c;
    }
    uVar7 = FUN_0c714708(0x2cc274c4);
    if (3 < uVar7) {
      FUN_0c6427d0(0x2cc276b4,**(undefined4 **)(param_3 + 4));
    }
    bVar6 = *param_3;
  }
  bVar6 = bVar6 + 1;
  *param_3 = bVar6;
  if ((uint)bVar6 < (uint)param_3[1]) {
    if (*(char *)(bVar6 + 0x2cd9ebcc) != -0x10) {
      return 3;
    }
    iVar4 = FUN_0c7221d8(puVar9,*(undefined4 *)(param_2 + 8),param_2 + 0x1c);
    if (iVar4 != 0) {
      uVar7 = FUN_0c714708(0x2cc274c4);
      if (3 < uVar7) {
        iVar4 = *(int *)(param_2 + 0x1c);
        if (iVar4 == 0) {
          iVar4 = 0x2cb88ea8;
        }
        FUN_0c6427d0(0x2cc276d0,*(undefined4 *)(param_2 + 8),iVar4);
      }
      *(undefined1 *)(param_2 + 4) = *param_1;
      *(undefined1 *)(param_2 + 5) = param_1[2];
      *param_7 = 2;
      return 0;
    }
    iVar4 = *(int *)(param_2 + 8);
    uVar2 = *(undefined2 *)(param_1 + 8);
    if ((iVar4 == 0) || (uVar7 = func_0x0c4c85b0(iVar4), uVar7 < 0x9c)) {
      uStack_c0 = 1;
      FUN_0c7149c8(&uStack_bf,iVar4,0x9f);
      iVar5 = func_0x0c4c85b0(iVar4);
      auStack_be[iVar5] = 0;
      sVar3 = func_0x0c4c85b0(iVar4);
      FUN_0c64ea80(uVar2,&uStack_c0,sVar3 + 3);
    }
    else {
      uVar7 = FUN_0c714708(0x2cc274c4);
      if (1 < uVar7) {
        FUN_0c6427d0(0x2cc276f8,0x2cd9eab4,iVar4);
      }
    }
    return 1;
  }
LAB_0c72127c:
  *(undefined1 *)(param_2 + 4) = *param_1;
  *(undefined1 *)(param_2 + 5) = param_1[2];
  FUN_0c722174(puVar9,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0x1c));
  FUN_0c722280(puVar9);
  *param_7 = 2;
  return 0;
}


