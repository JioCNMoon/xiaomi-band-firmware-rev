// FUN_0cb99190 @ 0xcb99190  (thumb)

int FUN_0cb99190(int *param_1,int *param_2,uint *param_3,uint param_4,char param_5)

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
  
  iVar4 = *piRam2014fa64;
  piVar8 = *(int **)(iVar4 + 0x38);
  if (piVar8 == (int *)0x0) {
    uVar9 = (uint)*(ushort *)((int)param_1 + 6);
    uVar5 = (uint)*(ushort *)(param_1 + 1);
    uVar10 = uVar9 + uVar5;
    if (uVar10 <= param_4) {
      if ((param_2 == (int *)0x0) || (param_3 == (uint *)0x0)) {
LAB_0cb9925a:
        if (uVar9 <= param_4) {
          piVar8 = (int *)FUN_0cb5fdb4(0xc);
          FUN_0cb5fdd0(iVar4 + 0x38,piVar8);
          *(short *)(piVar8 + 2) = (short)param_1[3];
          *piVar8 = *param_1;
          *(short *)(piVar8 + 1) = (short)param_1[1];
          *(undefined2 *)((int)piVar8 + 6) = *(undefined2 *)((int)param_1 + 6);
LAB_0cb9935e:
          *param_1 = 0;
          *(undefined2 *)(param_1 + 1) = 0;
          if (*(char *)((int)param_1 + 0x11) == '\x01') {
            return 0;
          }
          *(short *)(param_1 + 1) = (short)piVar8[1];
          *(undefined2 *)((int)param_1 + 6) = *(undefined2 *)((int)piVar8 + 6);
          *param_1 = *piVar8;
          FUN_0cb5ff10(*piRam2014fa64 + 0x38,piVar8);
          FUN_0cbb5f4c(piVar8 + -1);
          return 1;
        }
      }
      else {
LAB_0cb9920e:
        if (uVar9 <= *param_3) {
          iVar4 = *param_2;
          if (*param_3 == uVar10) {
            if ((uVar5 != 0) && (iVar4 != 0)) {
              func_0x0cbbb388(iVar4 + uVar9,*param_1);
            }
            if (param_5 == '\0') goto LAB_0cb992ae;
          }
          else {
            if (param_5 == '\0') {
              if ((uVar5 != 0) && (iVar4 != 0)) {
                func_0x0cbbb388(iVar4 + uVar9,*param_1);
              }
              goto LAB_0cb992ae;
            }
            if (uVar10 == 0) {
              if (iVar4 != 0) {
                FUN_0cbb5f4c(iVar4);
                iVar4 = 0;
              }
              goto LAB_0cb992a6;
            }
            iVar4 = FUN_0cbb5f3c(uVar10);
            func_0x0cbbb510(iVar4,0,uVar10);
            iVar7 = *param_2;
            if (iVar7 == 0) {
LAB_0cb993c8:
              sVar1 = (short)param_1[1];
            }
            else {
              if (*(short *)((int)param_1 + 6) != 0) {
                func_0x0cbbb388(iVar4,iVar7,*(short *)((int)param_1 + 6));
                if (*param_2 != 0) {
                  FUN_0cbb5f4c();
                  *param_2 = 0;
                }
                goto LAB_0cb993c8;
              }
              FUN_0cbb5f4c(iVar7);
              *param_2 = 0;
              sVar1 = (short)param_1[1];
            }
            if (sVar1 != 0) {
              func_0x0cbbb388((uint)*(ushort *)((int)param_1 + 6) + iVar4,*param_1);
            }
          }
LAB_0cb992a6:
          *param_3 = uVar10;
          *param_2 = iVar4;
LAB_0cb992ae:
          FUN_0cbb5f4c(*param_1);
          iVar4 = *(byte *)((int)param_1 + 0x11) - 1;
          if (iVar4 != 0) {
            iVar4 = 1;
          }
          *param_1 = 0;
          *(undefined2 *)(param_1 + 1) = 0;
          return iVar4;
        }
      }
LAB_0cb99216:
      iVar4 = 3;
      goto LAB_0cb991b6;
    }
  }
  else {
    sVar1 = (short)piVar8[2];
    if (sVar1 == 0) {
      iVar4 = 2;
      goto LAB_0cb991b6;
    }
    uVar9 = (uint)*(ushort *)((int)param_1 + 6);
    uVar5 = (uint)*(ushort *)(param_1 + 1);
    uVar10 = uVar9 + uVar5;
    if (uVar10 <= param_4) {
      if ((param_2 != (int *)0x0) && (param_3 != (uint *)0x0)) goto LAB_0cb9920e;
      while ((short)param_1[3] != sVar1) {
        piVar8 = (int *)piVar8[-1];
        if (piVar8 == (int *)0x0) goto LAB_0cb9925a;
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
          iVar4 = FUN_0cbb5f3c(iVar7);
          func_0x0cbbb510(iVar4,0,iVar7);
          if (*(ushort *)((int)piVar8 + 6) < *(ushort *)((int)param_1 + 6)) {
            uVar10 = (uint)(ushort)(*(ushort *)((int)param_1 + 6) - *(ushort *)((int)piVar8 + 6));
            if ((short)param_1[1] != 0) {
              func_0x0cbbb388(iVar4 + uVar10,*param_1);
            }
            func_0x0cbbb388(iVar4,*piVar8,uVar10);
          }
          else {
            if ((short)param_1[1] != 0) {
              func_0x0cbbb388(iVar4,*param_1);
            }
            if ((uVar10 < uVar9) && (uVar10 < uVar6)) {
              uVar9 = uVar10 - *(ushort *)((int)piVar8 + 6) & 0xffff;
              func_0x0cbbb388(iVar4 + uVar10,uVar9 + *piVar8,uVar6 - uVar9);
            }
          }
        }
        else {
          iVar4 = 0;
          iVar7 = uVar9 - uVar5;
        }
        FUN_0cbb5f4c(*piVar8);
        FUN_0cbb5f4c(*param_1);
        *(short *)((int)piVar8 + 6) = (short)uVar5;
        *(short *)(piVar8 + 1) = (short)iVar7;
        *piVar8 = iVar4;
        goto LAB_0cb9935e;
      }
      goto LAB_0cb99216;
    }
  }
  iVar4 = 4;
LAB_0cb991b6:
  FUN_0cbb5f4c(*param_1);
  *param_1 = 0;
  *(undefined2 *)(param_1 + 1) = 0;
  while (puVar2 = (undefined4 *)FUN_0cb5fec8(*piRam2014fa64 + 0x38), puVar2 != (undefined4 *)0x0) {
    FUN_0cbb5f4c(*puVar2);
    FUN_0cbb5f4c(puVar2 + -1);
  }
  if (*(char *)((int)param_1 + 0x11) == '\x03') {
    return iVar4;
  }
  iVar7 = *piRam2014fa64;
  uVar3 = FUN_0cb5fdb4(0xc);
  FUN_0cb5fdf8(iVar7 + 0x38,uVar3);
  return iVar4;
}


