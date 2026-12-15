// FUN_0c9f1c50 @ 0xc9f1c50  (thumb)

uint FUN_0c9f1c50(int param_1,int param_2,int *param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  byte bVar6;
  uint uVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar7;
  
  piVar5 = *(int **)(*(int *)(param_1 + 0x10) + 0x20);
  if (piVar5 == (int *)0x0) {
    return 0xfffffff7;
  }
  bVar6 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar7 = getBasePriority();
    bVar6 = (byte)uVar7;
  }
  uVar8 = (uint)bVar6;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iVar9 = *piVar5;
  iVar3 = iVar9 + 1;
  *piVar5 = iVar3;
  if (iVar3 == 0) goto LAB_0c9f1d92;
  if (0x1807 < param_2) goto LAB_0c9f1dda;
  if (param_2 < 0x1801) {
    if (param_2 == 0x308) {
      uVar2 = 0;
      *param_3 = (piVar5[0xd] + piVar5[0xf]) - piVar5[0xe];
      iVar3 = *piVar5;
LAB_0c9f1cde:
      if (iVar3 == 0) goto LAB_0c9f1ce2;
    }
    else {
      if (param_2 < 0x309) {
        if (1 < param_2 - 0x306U) goto LAB_0c9f1dda;
        uVar2 = 0;
        *param_3 = piVar5[0xe] - piVar5[0xf];
        iVar3 = *piVar5;
        goto LAB_0c9f1cde;
      }
      if (param_2 != 0x50d) {
LAB_0c9f1dda:
        uVar2 = 0xffffffe7;
        goto LAB_0c9f1cbc;
      }
      uVar2 = 0xffffffea;
    }
    iVar9 = iVar3 + -1;
  }
  else {
    switch(param_2) {
    case 0x1802:
      if ((uint)*(ushort *)(piVar5 + 9) <= ((uint)param_3 & 0xffff)) {
LAB_0c9f1d0c:
        uVar2 = 0xffffffea;
        goto LAB_0c9f1cbc;
      }
      *(short *)((int)piVar5 + 0x26) = (short)param_3;
      break;
    case 0x1803:
      if ((uint)*(ushort *)(piVar5 + 9) <= ((uint)param_3 & 0xffff)) goto LAB_0c9f1d0c;
      *(short *)(piVar5 + 10) = (short)param_3;
      break;
    case 0x1804:
      if ((param_3 == (int *)0x0) || (*param_3 == 0)) {
        FUN_0ca3dfe4(0x2ccf7688,0x3ac,0);
        return 0xfffffff7;
      }
      uVar2 = FUN_0ca42108(piVar5 + 0xc,piVar5[0xf] + param_3[1],*param_3,param_3[2]);
      iVar3 = *piVar5;
      goto LAB_0c9f1cde;
    case 0x1805:
      if (param_3 == (int *)0x0) goto LAB_0c9f1d0c;
      piVar10 = (int *)0xffff;
      if (param_3 < (int *)0x10000) {
        piVar10 = param_3;
      }
      if ((int *)(uint)*(ushort *)(piVar5 + 9) == piVar10) break;
      *piVar5 = iVar9;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar8);
      }
      iVar3 = FUN_0ca57fd4(piVar10);
      if (iVar3 == 0) {
        return 0xfffffff4;
      }
      uVar8 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar8 = getBasePriority();
      }
      iVar9 = 0x80;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      iVar4 = *piVar5;
      *piVar5 = iVar4 + 1;
      if (iVar4 + 1 == 0) {
LAB_0c9f1d92:
        FUN_0ca3dfe4(0x2ccf6e50,0x2fb,0);
        goto code_r0x0c9f1d9e;
      }
      FUN_0ca4200c(piVar5 + 0xc,iVar3,piVar10);
      *(short *)(piVar5 + 9) = (short)piVar10;
      if (*piVar5 != 0) {
        *piVar5 = *piVar5 + -1;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar8 & 0xff);
        }
        FUN_0ca57f88();
        bVar6 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar7 = getBasePriority();
          bVar6 = (byte)uVar7;
        }
        uVar8 = (uint)bVar6;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        iVar9 = *piVar5;
        *piVar5 = iVar9 + 1;
        if (iVar9 + 1 != 0) goto LAB_0c9f1d0c;
        goto LAB_0c9f1d92;
      }
LAB_0c9f1ce2:
      FUN_0ca3dfe4(0x2ccf6e50,0x48a,0);
    case 0x1807:
      if (param_3 == (int *)0x0) {
        *(byte *)(piVar5 + 0xb) = *(byte *)(piVar5 + 0xb) & 0xfb;
      }
      else {
        *(byte *)(piVar5 + 0xb) = *(byte *)(piVar5 + 0xb) | 4;
      }
      break;
    case 0x1806:
code_r0x0c9f1d9e:
      uVar2 = (uint)*(ushort *)(piVar5 + 9);
      goto LAB_0c9f1cbc;
    default:
      if (param_3 == (int *)0x0) {
        *(byte *)(piVar5 + 0xb) = *(byte *)(piVar5 + 0xb) & 0xfe;
      }
      else {
        *(byte *)(piVar5 + 0xb) = *(byte *)(piVar5 + 0xb) | 1;
      }
    }
    uVar2 = 0;
  }
LAB_0c9f1cbc:
  *piVar5 = iVar9;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar8);
  }
  return uVar2;
}


