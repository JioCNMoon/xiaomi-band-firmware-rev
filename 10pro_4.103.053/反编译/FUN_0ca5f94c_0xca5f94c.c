// FUN_0ca5f94c @ 0xca5f94c  (thumb)

void FUN_0ca5f94c(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  
  iVar6 = *(int *)(param_1 + 0x44);
  uVar7 = (uint)*(byte *)(iVar6 + 5);
  iVar10 = uVar7 + 0x10 + param_3 + iVar6;
  uVar8 = (uint)*(byte *)(iVar10 + 0xc);
  if (0x50 < (uVar8 & 0xf0)) {
    iVar2 = 0;
    iVar9 = param_3 + 0x14;
    iVar4 = uVar7 + 0x10 + iVar6;
    cVar1 = *(char *)(iVar4 + iVar9);
    iVar5 = iVar9;
    while (cVar1 != '\0') {
      if (cVar1 == '\x01') {
        iVar2 = iVar2 + 1;
      }
      else {
        uVar11 = (uint)*(byte *)(iVar4 + iVar5 + 1);
        if ((cVar1 == '\x02') && (uVar11 == 4)) {
          uVar7 = ((uint)*(ushort *)(param_1 + 0x30) - param_3) - 0x14;
          uVar3 = CONCAT11(*(undefined1 *)(iVar4 + iVar5 + 2),*(undefined1 *)(iVar4 + iVar5 + 3));
          if ((uVar7 & 0xffff) <= (uint)uVar3) {
            uVar3 = (ushort)uVar7;
          }
          *(ushort *)(param_2 + 0x70) = uVar3;
          iVar6 = *(int *)(param_1 + 0x44);
          uVar8 = (uint)*(byte *)(iVar10 + 0xc);
          uVar7 = (uint)*(byte *)(iVar6 + 5);
          uVar11 = (uint)*(byte *)(iVar6 + uVar7 + iVar5 + 1 + 0x10);
        }
        else if (uVar11 == 0) {
          return;
        }
        iVar2 = iVar2 + uVar11;
      }
      iVar5 = (uVar8 >> 4) - 5;
      if (iVar2 + iVar5 * -4 < 0 == SBORROW4(iVar2,iVar5 * 4)) {
        return;
      }
      iVar5 = iVar2 + iVar9;
      iVar4 = uVar7 + 0x10 + iVar6;
      cVar1 = *(char *)(iVar4 + iVar5);
    }
  }
  return;
}


