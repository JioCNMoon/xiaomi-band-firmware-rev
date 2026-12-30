// FUN_0c7643f8 @ 0xc7643f8  (thumb)

int FUN_0c7643f8(int *param_1,int *param_2,uint *param_3,uint param_4,char param_5)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  
  iVar4 = *piRam2013c3bc;
  piVar8 = *(int **)(iVar4 + 0x38);
  if (piVar8 == (int *)0x0) {
    uVar9 = (uint)*(ushort *)((int)param_1 + 6);
    uVar5 = (uint)*(ushort *)(param_1 + 1);
    uVar10 = uVar9 + uVar5;
    if (uVar10 <= param_4) {
      if ((param_2 == (int *)0x0) || (param_3 == (uint *)0x0)) {
LAB_0c7644c2:
        if (uVar9 <= param_4) {
          piVar8 = (int *)FUN_0c72add4(0xc);
          FUN_0c72adf0(iVar4 + 0x38,piVar8);
          *(short *)(piVar8 + 2) = (short)param_1[3];
          *piVar8 = *param_1;
          *(short *)(piVar8 + 1) = (short)param_1[1];
          *(undefined2 *)((int)piVar8 + 6) = *(undefined2 *)((int)param_1 + 6);
LAB_0c7645c6:
          *param_1 = 0;
          *(undefined2 *)(param_1 + 1) = 0;
          if (*(char *)((int)param_1 + 0x11) == '\x01') {
            return 0;
          }
          *(short *)(param_1 + 1) = (short)piVar8[1];
          *(undefined2 *)((int)param_1 + 6) = *(undefined2 *)((int)piVar8 + 6);
          *param_1 = *piVar8;
          FUN_0c72af30(*piRam2013c3bc + 0x38,piVar8);
          status_init(piVar8 + -1);
          return 1;
        }
      }
      else {
LAB_0c764476:
        if (uVar9 <= *param_3) {
          iVar4 = *param_2;
          if (*param_3 == uVar10) {
            if ((uVar5 != 0) && (iVar4 != 0)) {
              func_0x0c4c8db0(iVar4 + uVar9,*param_1);
            }
            if (param_5 == '\0') goto LAB_0c764516;
          }
          else {
            if (param_5 == '\0') {
              if ((uVar5 != 0) && (iVar4 != 0)) {
                func_0x0c4c8db0(iVar4 + uVar9,*param_1);
              }
              goto LAB_0c764516;
            }
            if (uVar10 == 0) {
              if (iVar4 != 0) {
                status_init(iVar4);
                iVar4 = 0;
              }
              goto LAB_0c76450e;
            }
            iVar4 = ctrl_data_init(uVar10);
            func_0x0c4c8980(iVar4,0,uVar10);
            if (*param_2 == 0) {
LAB_0c76464c:
              sVar1 = (short)param_1[1];
            }
            else {
              if (*(short *)((int)param_1 + 6) != 0) {
                func_0x0c4c8db0(iVar4,*param_2,*(short *)((int)param_1 + 6));
                if (*param_2 != 0) {
                  status_init();
                  *param_2 = 0;
                }
                goto LAB_0c76464c;
              }
              status_init();
              *param_2 = 0;
              sVar1 = (short)param_1[1];
            }
            if (sVar1 != 0) {
              func_0x0c4c8db0((uint)*(ushort *)((int)param_1 + 6) + iVar4,*param_1);
            }
          }
LAB_0c76450e:
          *param_3 = uVar10;
          *param_2 = iVar4;
LAB_0c764516:
          status_init(*param_1);
          iVar4 = *(byte *)((int)param_1 + 0x11) - 1;
          if (iVar4 != 0) {
            iVar4 = 1;
          }
          *param_1 = 0;
          *(undefined2 *)(param_1 + 1) = 0;
          return iVar4;
        }
      }
LAB_0c76447e:
      iVar4 = 3;
      goto LAB_0c76441e;
    }
  }
  else {
    sVar1 = (short)piVar8[2];
    if (sVar1 == 0) {
      iVar4 = 2;
      goto LAB_0c76441e;
    }
    uVar9 = (uint)*(ushort *)((int)param_1 + 6);
    uVar5 = (uint)*(ushort *)(param_1 + 1);
    uVar10 = uVar5 + uVar9;
    if (uVar10 <= param_4) {
      if ((param_2 != (int *)0x0) && (param_3 != (uint *)0x0)) goto LAB_0c764476;
      while ((short)param_1[3] != sVar1) {
        piVar8 = (int *)piVar8[-1];
        if (piVar8 == (int *)0x0) goto LAB_0c7644c2;
        sVar1 = (short)piVar8[2];
      }
      uVar5 = (uint)*(ushort *)((int)piVar8 + 6);
      if ((uVar9 <= *(ushort *)(piVar8 + 1) + uVar5) && (uVar5 <= uVar10)) {
        uVar6 = *(ushort *)(piVar8 + 1) + uVar5 & 0xffff;
        if (uVar9 <= uVar5) {
          uVar5 = uVar9;
        }
        uVar10 = uVar10 & 0xffff;
        uVar9 = uVar10;
        if ((param_5 == '\0') && (uVar9 = uVar6, uVar6 < uVar10)) {
          uVar9 = uVar10;
        }
        if (uVar5 < uVar9) {
          iVar7 = uVar9 - uVar5;
          iVar4 = ctrl_data_init(iVar7);
          func_0x0c4c8980(iVar4,0,iVar7);
          if (*(ushort *)((int)piVar8 + 6) < *(ushort *)((int)param_1 + 6)) {
            uVar10 = (uint)(ushort)(*(ushort *)((int)param_1 + 6) - *(ushort *)((int)piVar8 + 6));
            if ((short)param_1[1] != 0) {
              func_0x0c4c8db0(iVar4 + uVar10,*param_1);
            }
            func_0x0c4c8db0(iVar4,*piVar8,uVar10);
          }
          else {
            if ((short)param_1[1] != 0) {
              func_0x0c4c8db0(iVar4,*param_1);
            }
            if ((uVar10 < uVar9) && (uVar10 < uVar6)) {
              uVar9 = uVar10 - *(ushort *)((int)piVar8 + 6) & 0xffff;
              func_0x0c4c8db0(iVar4 + uVar10,uVar9 + *piVar8,uVar6 - uVar9);
            }
          }
        }
        else {
          iVar4 = 0;
          iVar7 = uVar9 - uVar5;
        }
        status_init(*piVar8);
        status_init(*param_1);
        *(short *)((int)piVar8 + 6) = (short)uVar5;
        *(short *)(piVar8 + 1) = (short)iVar7;
        *piVar8 = iVar4;
        goto LAB_0c7645c6;
      }
      goto LAB_0c76447e;
    }
  }
  iVar4 = 4;
LAB_0c76441e:
  status_init(*param_1);
  *param_1 = 0;
  *(undefined2 *)(param_1 + 1) = 0;
  while (puVar2 = (undefined4 *)FUN_0c72aee8(*piRam2013c3bc + 0x38), puVar2 != (undefined4 *)0x0) {
    status_init(*puVar2);
    status_init(puVar2 + -1);
  }
  if (*(char *)((int)param_1 + 0x11) == '\x03') {
    return iVar4;
  }
  iVar7 = *piRam2013c3bc;
  uVar3 = FUN_0c72add4(0xc);
  FUN_0c72ae18(iVar7 + 0x38,uVar3);
  return iVar4;
}


