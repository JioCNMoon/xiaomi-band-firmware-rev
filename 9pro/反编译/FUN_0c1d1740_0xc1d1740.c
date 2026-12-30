// FUN_0c1d1740 @ 0xc1d1740  (thumb)

undefined1 FUN_0c1d1740(int param_1,int param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  bool bVar8;
  int iStack_24;
  
  bVar8 = param_3 == 9;
  if (bVar8) {
    param_3 = 0x20;
  }
  iVar5 = *(int *)(param_1 + 0x10);
  iVar2 = FUN_0c1d1614(param_1,param_3);
  if (iVar2 == 0) {
    return 0;
  }
  if ((*(int *)(iVar5 + 0xc) != 0) && (iVar4 = FUN_0c1d1614(param_1,param_4), iVar4 != 0)) {
    piVar6 = *(int **)(*(int *)(param_1 + 0x10) + 0xc);
    if (-1 < (int)((uint)*(byte *)(*(int *)(param_1 + 0x10) + 0x13) << 0x1a)) {
      if ((*(byte *)((int)piVar6 + 0xb) & 0xc0) == 0) {
        iVar7 = *piVar6;
        iStack_24 = CONCAT22(iStack_24._2_2_,(short)iVar2 + (short)(iVar4 << 8));
        iVar4 = FUN_0c1d8b34(&iStack_24,iVar7,piVar6[2] & 0x3fffffff,2,&UNK_0c24fa45);
        if (iVar4 == 0) goto LAB_0c1d1774;
        iVar4 = iVar4 - iVar7 >> 1;
      }
      else {
        if ((*(byte *)((int)piVar6 + 0xb) & 0xc0) != 0x40) goto LAB_0c1d1772;
        iStack_24 = iVar2 + iVar4 * 0x10000;
        iVar7 = *piVar6;
        iVar4 = FUN_0c1d8b34(&iStack_24,iVar7,piVar6[2] & 0x3fffffff,4,&UNK_0c24fa5b);
        if (iVar4 == 0) goto LAB_0c1d1774;
        iVar4 = iVar4 - iVar7 >> 2;
      }
      iVar4 = (int)*(char *)(piVar6[1] + iVar4);
      goto LAB_0c1d1774;
    }
    if ((*(byte *)(piVar6[1] + iVar2) != 0) && (*(byte *)(piVar6[2] + iVar4) != 0)) {
      iVar4 = (int)*(char *)((uint)*(byte *)((int)piVar6 + 0xd) * (*(byte *)(piVar6[1] + iVar2) - 1)
                             + *piVar6 + (uint)*(byte *)(piVar6[2] + iVar4) + -1);
      goto LAB_0c1d1774;
    }
  }
LAB_0c1d1772:
  iVar4 = 0;
LAB_0c1d1774:
  iVar2 = *(int *)(iVar5 + 4) + iVar2 * 8;
  uVar3 = ((uint)*(ushort *)(iVar2 + 2) << 0x10) >> 0x14;
  if (bVar8) {
    uVar3 = (int)(short)(*(ushort *)(iVar2 + 2) >> 4) << 1;
  }
  *(short *)(param_2 + 4) =
       (short)(((int)((uint)*(ushort *)(iVar5 + 0x10) * iVar4) >> 4) + 8 + uVar3 >> 4);
  *(ushort *)(param_2 + 8) = (ushort)*(byte *)(iVar2 + 5);
  bVar1 = *(byte *)(iVar2 + 4);
  *(ushort *)(param_2 + 6) = (ushort)bVar1;
  *(short *)(param_2 + 10) = (short)*(char *)(iVar2 + 6);
  *(short *)(param_2 + 0xc) = (short)*(char *)(iVar2 + 7);
  *(byte *)(param_2 + 0xe) =
       *(byte *)(param_2 + 0xe) & 0xe0 | (byte)(((uint)*(byte *)(iVar5 + 0x13) << 0x1b) >> 0x1c);
  if (bVar8) {
    *(ushort *)(param_2 + 6) = (ushort)bVar1 << 1;
  }
  return 1;
}


