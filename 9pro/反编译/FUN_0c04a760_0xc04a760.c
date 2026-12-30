// FUN_0c04a760 @ 0xc04a760  (thumb)

uint FUN_0c04a760(uint *param_1,char *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  code *pcVar6;
  byte bVar7;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  undefined4 uVar8;
  
  iVar9 = *(int *)(param_1[4] + 0x1c);
  uVar3 = param_3;
  if ((iRam200afb14 == 0) && (iVar2 = FUN_0c03bd08(), iVar2 == 0)) {
    uVar3 = ftp_entry_path(iVar9 + 0x4c);
    if (-1 < (int)uVar3) {
      uVar3 = *param_1;
      (**(code **)(*(int *)(iVar9 + 0xac) + 0x34))(iVar9,0);
      uVar11 = ((uVar3 ^ 0x40) << 0x19) >> 0x1f;
      for (uVar5 = param_3; uVar3 = param_3, uVar5 != 0; uVar5 = uVar5 - 1) {
        uVar3 = *(uint *)(iVar9 + 0xc);
        cVar4 = *param_2;
        if ((int)(uVar3 << 0x1f) < 0) {
          if (cVar4 != '\r') {
            if (cVar4 == '\n') goto LAB_0c04a828;
            goto LAB_0c04a812;
          }
          if (-1 < (int)(uVar3 << 0x1c)) goto LAB_0c04a812;
LAB_0c04a828:
          if (((uVar3 & 0x24) == 0) || (uVar3 = FUN_0c048efa(iVar9,0xd,uVar11), -1 < (int)uVar3)) {
            cVar4 = '\n';
            goto LAB_0c04a812;
          }
LAB_0c04a840:
          if (uVar5 < param_3) {
            uVar3 = param_3 - uVar5;
          }
          break;
        }
LAB_0c04a812:
        uVar3 = FUN_0c048efa(iVar9,cVar4,uVar11);
        if ((int)uVar3 < 0) goto LAB_0c04a840;
        param_2 = param_2 + 1;
      }
      if (*(short *)(iVar9 + 0x5c) != *(short *)(iVar9 + 0x5e)) {
        pcVar6 = *(code **)(*(int *)(iVar9 + 0xac) + 0x2c);
        if (pcVar6 != (code *)0x0) {
          (*pcVar6)(iVar9);
        }
        (**(code **)(*(int *)(iVar9 + 0xac) + 0x34))(iVar9,1);
      }
      FUN_0c069e8c(iVar9 + 0x4c);
    }
  }
  else {
    bVar7 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar8 = getBasePriority();
      bVar7 = (byte)uVar8;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    pcVar10 = param_2;
    while (pcVar10 != param_2 + param_3) {
      uVar5 = *(uint *)(iVar9 + 0xc);
      cVar4 = *pcVar10;
      if ((int)(uVar5 << 0x1f) < 0) {
        if (cVar4 == '\r') {
          if ((int)(uVar5 << 0x1c) < 0) {
LAB_0c04a7bc:
            if ((uVar5 & 0x24) != 0) {
              FUN_0c042d16(iVar9,0xd);
            }
            cVar4 = '\n';
          }
        }
        else if (cVar4 == '\n') goto LAB_0c04a7bc;
      }
      FUN_0c042d16(iVar9,cVar4);
      pcVar10 = pcVar10 + 1;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar7);
    }
  }
  return uVar3;
}


