// FUN_0c0f49d0 @ 0xc0f49d0  (thumb)

int FUN_0c0f49d0(undefined4 *param_1,int param_2)

{
  byte bVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  
  pcVar11 = (char *)*param_1;
  iVar4 = FUN_0c0f2b40(param_1,0);
  if (iVar4 != 0) {
    if (iVar4 != 4) {
      return iVar4;
    }
    return 7;
  }
  pcVar8 = pcVar11 + 0x60;
  lVar2 = *(longlong *)(param_1 + 0xe);
  iVar4 = 0;
  do {
    if (lVar2 != *(longlong *)(pcVar11 + 0x58)) {
      cVar3 = pcVar11[1];
      if (pcVar11[3] != '\0') {
        iVar5 = FUN_0c0f1894(cVar3,pcVar8,(int)*(longlong *)(pcVar11 + 0x58),
                             *(undefined4 *)(pcVar11 + 0x5c),1);
        if (iVar5 != 0) {
          return 1;
        }
        uVar12 = *(uint *)(pcVar11 + 0x58);
        uVar13 = *(uint *)(pcVar11 + 0x24);
        uVar9 = *(int *)(pcVar11 + 0x5c) - *(int *)(pcVar11 + 0x34);
        uVar6 = (uint)(uVar12 < *(uint *)(pcVar11 + 0x30));
        pcVar11[3] = '\0';
        cVar3 = pcVar11[1];
        if ((uVar9 == uVar6 && (uint)(uVar13 <= uVar12 - *(uint *)(pcVar11 + 0x30)) <= uVar9 - uVar6
            ) && (pcVar11[2] == '\x02')) {
          FUN_0c0f1894(cVar3,pcVar8,uVar12 + uVar13,
                       *(int *)(pcVar11 + 0x5c) + (uint)CARRY4(uVar12,uVar13),1);
          cVar3 = pcVar11[1];
        }
      }
      iVar5 = FUN_0c0f1824(cVar3,pcVar8,(int)lVar2,(int)((ulonglong)lVar2 >> 0x20),1);
      if (iVar5 != 0) {
        pcVar11[0x58] = -1;
        pcVar11[0x59] = -1;
        pcVar11[0x5a] = -1;
        pcVar11[0x5b] = -1;
        pcVar11[0x5c] = -1;
        pcVar11[0x5d] = -1;
        pcVar11[0x5e] = -1;
        pcVar11[0x5f] = -1;
        return 1;
      }
      *(longlong *)(pcVar11 + 0x58) = lVar2;
    }
    bVar1 = *(byte *)param_1[0x10];
    if (*pcVar11 == '\x04') {
      if ((int)((uint)bVar1 << 0x18) < 0) goto LAB_0c0f4a62;
LAB_0c0f4ad8:
      iVar4 = iVar4 + 1;
      if (iVar4 == param_2) {
        return 0;
      }
    }
    else {
      if ((bVar1 == 0xe5) || (bVar1 == 0)) goto LAB_0c0f4ad8;
LAB_0c0f4a62:
      iVar4 = 0;
    }
    pcVar7 = (char *)*param_1;
    uVar9 = param_1[0xc] + 0x20;
    if (*pcVar7 == '\x04') {
      uVar6 = 0x10000000;
    }
    else {
      uVar6 = 0x200000;
    }
    if (uVar6 <= uVar9) {
LAB_0c0f4a7e:
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      return 7;
    }
    uVar6 = param_1[0xe];
    if (uVar6 == 0 && param_1[0xf] == 0) {
      return 7;
    }
    lVar2 = *(longlong *)(param_1 + 0xe);
    if (uVar9 == (uint)*(ushort *)(pcVar7 + 0xc) * (uVar9 / *(ushort *)(pcVar7 + 0xc))) {
      iVar10 = uVar6 + 1;
      iVar5 = param_1[0xf] + (uint)(0xfffffffe < uVar6);
      lVar2 = CONCAT44(iVar5,iVar10);
      param_1[0xe] = iVar10;
      param_1[0xf] = iVar5;
      if (param_1[0xd] == 0) {
        lVar2 = CONCAT44(iVar5,iVar10);
        if ((uint)*(ushort *)(pcVar7 + 8) <= uVar9 >> 5) goto LAB_0c0f4a7e;
      }
      else if ((uVar9 / *(ushort *)(pcVar7 + 0xc) & *(ushort *)(pcVar7 + 10) - 1) == 0) {
        uVar6 = FUN_0c0f1e08(param_1);
        if (uVar6 < 2) {
          return 2;
        }
        if (uVar6 == 0xffffffff) {
          return 1;
        }
        if (*(uint *)(pcVar7 + 0x20) <= uVar6) {
          uVar6 = FUN_0c0f3524(param_1,param_1[0xd]);
          if (uVar6 == 0) {
            return 7;
          }
          if (uVar6 == 1) {
            return 2;
          }
          if (uVar6 == 0xffffffff) {
            return 1;
          }
          iVar5 = FUN_0c0f2238(pcVar7,uVar6);
          if (iVar5 != 0) {
            return 1;
          }
          *(byte *)((int)param_1 + 7) = *(byte *)((int)param_1 + 7) | 4;
        }
        param_1[0xd] = uVar6;
        if (uVar6 - 2 < *(int *)(pcVar7 + 0x20) - 2U) {
          lVar2 = (ulonglong)(uVar6 - 2) * (ulonglong)*(ushort *)(pcVar7 + 10) +
                  *(longlong *)(pcVar7 + 0x40);
        }
        else {
          lVar2 = 0;
        }
        *(longlong *)(param_1 + 0xe) = lVar2;
      }
    }
    param_1[0xc] = uVar9;
    param_1[0x10] =
         pcVar7 + (uVar9 - (uint)*(ushort *)(pcVar7 + 0xc) * (uVar9 / *(ushort *)(pcVar7 + 0xc))) +
                  0x60;
  } while( true );
}


