// FUN_0c0f2df4 @ 0xc0f2df4  (thumb)

int FUN_0c0f2df4(undefined4 *param_1)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  byte bVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  
  pcVar8 = (char *)*param_1;
  uVar9 = param_1[0xc];
  if ((param_1[0x14] != -1) && (iVar3 = FUN_0c0f2b40(), iVar3 != 0)) {
    return iVar3;
  }
  lVar1 = *(longlong *)(param_1 + 0xe);
  pcVar10 = pcVar8 + 0x60;
  do {
    if (lVar1 != *(longlong *)(pcVar8 + 0x58)) {
      cVar2 = pcVar8[1];
      if (pcVar8[3] != '\0') {
        iVar3 = FUN_0c0f1894(cVar2,pcVar10,(int)*(longlong *)(pcVar8 + 0x58),
                             *(undefined4 *)(pcVar8 + 0x5c),1);
        if (iVar3 != 0) {
          return 1;
        }
        uVar11 = *(uint *)(pcVar8 + 0x58);
        uVar12 = *(uint *)(pcVar8 + 0x24);
        uVar7 = *(int *)(pcVar8 + 0x5c) - *(int *)(pcVar8 + 0x34);
        uVar4 = (uint)(uVar11 < *(uint *)(pcVar8 + 0x30));
        pcVar8[3] = '\0';
        cVar2 = pcVar8[1];
        if ((uVar7 == uVar4 && (uint)(uVar12 <= uVar11 - *(uint *)(pcVar8 + 0x30)) <= uVar7 - uVar4)
           && (pcVar8[2] == '\x02')) {
          FUN_0c0f1894(cVar2,pcVar10,uVar11 + uVar12,
                       *(int *)(pcVar8 + 0x5c) + (uint)CARRY4(uVar11,uVar12),1);
          cVar2 = pcVar8[1];
        }
      }
      iVar3 = FUN_0c0f1824(cVar2,pcVar10,(int)lVar1,(int)((ulonglong)lVar1 >> 0x20),1);
      if (iVar3 != 0) {
        pcVar8[0x58] = -1;
        pcVar8[0x59] = -1;
        pcVar8[0x5a] = -1;
        pcVar8[0x5b] = -1;
        pcVar8[0x5c] = -1;
        pcVar8[0x5d] = -1;
        pcVar8[0x5e] = -1;
        pcVar8[0x5f] = -1;
        return 1;
      }
      *(longlong *)(pcVar8 + 0x58) = lVar1;
    }
    if (*pcVar8 == '\x04') {
      bVar6 = *(byte *)param_1[0x10] & 0x7f;
    }
    else {
      bVar6 = 0xe5;
    }
    *(byte *)param_1[0x10] = bVar6;
    pcVar8[3] = '\x01';
    if (uVar9 <= (uint)param_1[0xc]) {
      return 0;
    }
    pcVar5 = (char *)*param_1;
    uVar7 = param_1[0xc] + 0x20;
    if (*pcVar5 == '\x04') {
      uVar4 = 0x10000000;
    }
    else {
      uVar4 = 0x200000;
    }
    if (uVar4 <= uVar7) goto LAB_0c0f2e8c;
    uVar4 = param_1[0xe];
    lVar1 = *(longlong *)(param_1 + 0xe);
    if (uVar4 == 0 && param_1[0xf] == 0) {
      return 2;
    }
    if (uVar7 == (uint)*(ushort *)(pcVar5 + 0xc) * (uVar7 / *(ushort *)(pcVar5 + 0xc))) {
      iVar3 = param_1[0xf] + (uint)(0xfffffffe < uVar4);
      lVar1 = CONCAT44(iVar3,uVar4 + 1);
      param_1[0xe] = uVar4 + 1;
      param_1[0xf] = iVar3;
      if (param_1[0xd] == 0) {
        if ((uint)*(ushort *)(pcVar5 + 8) <= uVar7 >> 5) goto LAB_0c0f2e8c;
      }
      else if ((uVar7 / *(ushort *)(pcVar5 + 0xc) & *(ushort *)(pcVar5 + 10) - 1) == 0) {
        uVar4 = FUN_0c0f1e08(param_1);
        if (uVar4 < 2) {
          return 2;
        }
        if (uVar4 == 0xffffffff) {
          return 1;
        }
        if (*(uint *)(pcVar5 + 0x20) <= uVar4) {
LAB_0c0f2e8c:
          param_1[0xe] = 0;
          param_1[0xf] = 0;
          return 2;
        }
        param_1[0xd] = uVar4;
        if (uVar4 - 2 < *(int *)(pcVar5 + 0x20) - 2U) {
          lVar1 = (ulonglong)(uVar4 - 2) * (ulonglong)*(ushort *)(pcVar5 + 10) +
                  *(longlong *)(pcVar5 + 0x40);
        }
        else {
          lVar1 = 0;
        }
        *(longlong *)(param_1 + 0xe) = lVar1;
      }
    }
    param_1[0xc] = uVar7;
    param_1[0x10] =
         pcVar5 + (uVar7 - (uint)*(ushort *)(pcVar5 + 0xc) * (uVar7 / *(ushort *)(pcVar5 + 0xc))) +
                  0x60;
  } while( true );
}


