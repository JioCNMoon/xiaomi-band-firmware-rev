// FUN_0c2f6236 @ 0xc2f6236  (thumb)

void FUN_0c2f6236(int param_1,int param_2,int param_3)

{
  char cVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar8 = *(int *)(param_1 + 0x30) + *(byte *)(*(int *)(param_1 + 0x30) + 5) + 0xc + param_3;
  if (0x50 < (*(byte *)(iVar8 + 0xc) & 0xf0)) {
    iVar7 = 0;
    while (iVar5 = (*(byte *)(iVar8 + 0xc) >> 4) - 5,
          iVar7 + iVar5 * -4 < 0 != SBORROW4(iVar7,iVar5 * 4)) {
      iVar9 = iVar7 + param_3 + 0x14;
      iVar5 = *(int *)(param_1 + 0x30) + *(byte *)(*(int *)(param_1 + 0x30) + 5) + 0xc;
      cVar1 = *(char *)(iVar5 + iVar9);
      if (cVar1 == '\0') {
        return;
      }
      if (cVar1 == '\x01') {
        iVar7 = iVar7 + 1;
      }
      else {
        cVar2 = *(char *)(iVar5 + iVar9 + 1);
        if ((cVar1 == '\x02') && (cVar2 == '\x04')) {
          uVar6 = (((uint)*(ushort *)(param_1 + 0x1c) - param_3) + -0x14) -
                  (uint)*(byte *)(param_1 + 0x19);
          uVar3 = CONCAT11(*(undefined1 *)(iVar5 + iVar9 + 2),*(undefined1 *)(iVar5 + iVar9 + 3));
          uVar4 = (ushort)uVar6;
          if ((uint)uVar3 <= (uVar6 & 0xffff)) {
            uVar4 = uVar3;
          }
          *(ushort *)(param_2 + 0x62) = uVar4;
        }
        else if (cVar2 == '\0') {
          return;
        }
        iVar7 = iVar7 + (uint)*(byte *)(*(int *)(param_1 + 0x30) + iVar9 + 1 +
                                        (uint)*(byte *)(*(int *)(param_1 + 0x30) + 5) + 0xc);
      }
    }
  }
  return;
}


