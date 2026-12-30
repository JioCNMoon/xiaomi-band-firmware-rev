// FUN_0c313aa0 @ 0xc313aa0  (thumb)

void FUN_0c313aa0(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  
  if (*param_2 - 1 < 0x23) {
    uVar9 = *param_2 + 0x41 & 0xff;
    pbVar10 = param_2 + 2;
    iVar11 = *(byte *)(uVar9 + 0x2c6f7c7a) + 0x2c6f7bc2;
    iVar2 = FUN_0c30f132(pbVar10,pbVar10 + param_2[1],iVar11,0);
    if (iVar2 == 0) goto LAB_0c313bba;
    bVar1 = param_2[1];
    pcVar3 = (char *)FUN_0c071170();
    FUN_0c30f330(pbVar10,pbVar10 + bVar1,pcVar3,iVar11,0);
    iVar11 = FUN_0c310d88(param_1,0,uVar9,0);
    if (iVar11 != 0) {
      cVar4 = *pcVar3;
      if (uVar9 != 0x5a) {
        if (uVar9 == 0x5d) {
          cVar4 = '\0';
        }
LAB_0c313b16:
        FUN_0c3134ac(param_1,iVar11,pcVar3,iVar2,cVar4,uVar9);
        return;
      }
      if (*(short *)(iVar11 + 0x14) != 0x2064) goto LAB_0c313b16;
      pbVar10 = *(byte **)(iVar11 + 4);
      bVar1 = *pbVar10;
      uVar6 = 0;
      do {
        uVar7 = uVar6;
        if ((uint)bVar1 <= (uVar7 & 0xff)) goto LAB_0c313b78;
        uVar6 = uVar7 + 1;
      } while ((uint)*(ushort *)(pcVar3 + 2) != (uint)*(ushort *)(pbVar10 + (uVar7 + 1) * 4 + -2));
      iVar8 = uVar7 * 4;
      if (cVar4 == '\0') {
        *(ushort *)(pbVar10 + iVar8 + 2) =
             ~((ushort)~(ushort)(((uint)*(ushort *)(pcVar3 + 2) << 0x11) >> 0x10) >> 1);
      }
      *(ushort *)(pbVar10 + iVar8 + 4) =
           ~((ushort)~(ushort)(((uint)*(ushort *)(pbVar10 + iVar8 + 4) << 0x11) >> 0x10) >> 1);
LAB_0c313b78:
      uVar6 = 0;
      do {
        if ((uint)bVar1 <= (uVar6 & 0xff)) goto LAB_0c313b16;
        iVar8 = uVar6 * 4;
        uVar6 = uVar6 + 1;
      } while (*(short *)(pbVar10 + iVar8 + 4) < 0);
      FUN_0c3105b4(param_1,iVar11);
      uVar9 = (uint)*(ushort *)(iVar11 + 0x14) << 0x10 | 0x5a;
      uVar5 = *(undefined4 *)(iVar11 + 8);
      goto LAB_0c313bb2;
    }
  }
  else {
LAB_0c313bba:
    iVar2 = param_2[1] + 3;
    pcVar3 = (char *)FUN_0c071170(iVar2);
    *pcVar3 = '>';
    pcVar3[1] = param_2[1] + 1;
    pcVar3[2] = *param_2;
    if (param_2[1] != 0) {
      func_0x0c4349f0(pcVar3 + 3,param_2 + 2);
    }
    uVar9 = 0x7f;
  }
  uVar5 = 0;
LAB_0c313bb2:
  FUN_0c30fba8(param_1,uVar5,pcVar3,iVar2,uVar9);
  return;
}


