// FUN_0c1c3aa8 @ 0xc1c3aa8  (thumb)

void FUN_0c1c3aa8(float param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,
                 char param_7)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  byte bVar12;
  undefined4 in_fpscr;
  float in_s15;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int *piStack_3c;
  int *piStack_38;
  int *piStack_34;
  
  bVar12 = (byte)((uint)in_fpscr >> 0x1e) & 1;
  if (bVar12 == 0) {
    in_s15 = 1e+06;
  }
  if (bVar12 == 0) {
    param_1 = in_s15 / param_1;
  }
  else {
    param_1 = 0.0;
  }
  iStack_48 = param_4;
  iStack_44 = param_5;
  piStack_34 = param_2;
  piVar2 = (int *)FUN_0ca57fd4(param_3 * 0x18);
  if (piVar2 != (int *)0x0) {
    piStack_38 = (int *)ps_record_2(param_3,4);
    if (piStack_38 == (int *)0x0) {
      FUN_0ca57f88(piVar2);
    }
    else {
      piVar11 = (int *)*piStack_34;
      if (piVar11 != (int *)0x0) {
        if (param_7 == '\0') {
          if (param_1 == 0.0) {
            iVar7 = 0;
            iVar8 = 0;
            do {
              while( true ) {
                iVar3 = FUN_0c28756c(piVar11[1],piVar11[2]);
                iVar6 = iVar7 + iVar8;
                if (iVar3 < 0) break;
                piVar2[iVar6 * 2] = iVar3;
                piVar2[iVar6 * 2 + 1] = 1;
                piVar11 = (int *)*piVar11;
                iVar8 = iVar8 + 1;
                if (piVar11 == (int *)0x0) goto LAB_0c1c3b5e;
                iVar7 = iVar8 * 2;
              }
              piVar2[iVar6 * 2] = -1;
              piVar2[iVar6 * 2 + 1] = 0;
              piVar11 = (int *)*piVar11;
            } while (piVar11 != (int *)0x0);
          }
          else if (iStack_48 == 0) {
            iVar7 = 0;
            iVar8 = 0;
            do {
              while( true ) {
                iVar3 = FUN_0c28756c(piVar11[1],piVar11[2]);
                iVar6 = iVar8 + iVar7;
                if (iVar3 < 0) break;
                piVar2[iVar6 * 2] = iVar3;
                piVar2[iVar6 * 2 + 1] = 1;
                FUN_0c287694(iVar3,(uint)(0.0 < param_1) * (int)param_1);
                piVar11 = (int *)*piVar11;
                iVar7 = iVar7 + 1;
                if (piVar11 == (int *)0x0) goto LAB_0c1c3b5e;
                iVar8 = iVar7 * 2;
              }
              piVar2[iVar6 * 2] = -1;
              piVar2[iVar6 * 2 + 1] = iStack_48;
              piVar11 = (int *)*piVar11;
            } while (piVar11 != (int *)0x0);
          }
          else {
            iVar7 = 0;
            iVar8 = 0;
            do {
              while( true ) {
                iVar3 = FUN_0c28756c(piVar11[1],piVar11[2]);
                iVar6 = iVar8 + iVar7;
                if (iVar3 < 0) break;
                piVar2[iVar6 * 2] = iVar3;
                piVar2[iVar6 * 2 + 1] = 1;
                FUN_0c287694(iVar3,(uint)(0.0 < param_1) * (int)param_1);
                FUN_0c287704(iVar3,iStack_48);
                piVar11 = (int *)*piVar11;
                iVar7 = iVar7 + 1;
                if (piVar11 == (int *)0x0) goto LAB_0c1c3b5e;
                iVar8 = iVar7 * 2;
              }
              piVar2[iVar6 * 2] = -1;
              piVar2[iVar6 * 2 + 1] = 0;
              piVar11 = (int *)*piVar11;
            } while (piVar11 != (int *)0x0);
          }
        }
        else {
          iVar7 = 0;
          do {
            iVar8 = FUN_0c287584(piVar11[1],piVar11[2]);
            if (iVar8 < 0) {
              piVar2[iVar7 * 6] = -1;
              piVar2[iVar7 * 6 + 1] = 0;
            }
            else {
              piVar2[iVar7 * 6] = iVar8;
              piVar2[iVar7 * 6 + 1] = 1;
              if ((param_1 != 0.0) &&
                 (FUN_0c287694(iVar8,(uint)(0.0 < param_1) * (int)param_1), iStack_48 != 0)) {
                FUN_0c287704(iVar8,iStack_48);
              }
              iVar7 = iVar7 + 1;
            }
            piVar11 = (int *)*piVar11;
          } while (piVar11 != (int *)0x0);
        }
      }
LAB_0c1c3b5e:
      iVar8 = iStack_44;
      iVar7 = iStack_44;
      piVar11 = piStack_3c;
      if (iStack_44 == 0) {
        do {
          while( true ) {
            piStack_3c = piVar11;
            if (cRam200fde30 != '\0') {
              piVar11 = (int *)*piStack_34;
              iVar3 = iVar7;
              piVar4 = piStack_38;
              if (piVar11 != (int *)0x0) goto joined_r0x0c1c3cb4;
              goto LAB_0c1c3c0a;
            }
            iVar8 = FUN_0ca28754(piVar2,param_3,param_6 * 1000);
            if (iVar8 < 1) break;
            piVar11 = piStack_3c;
            piVar9 = piStack_38;
            piVar10 = piVar2;
            piStack_3c = piVar2;
            for (piVar4 = (int *)*piStack_34; piVar2 = piStack_3c, piVar4 != (int *)0x0;
                piVar4 = (int *)*piVar4) {
              if (piVar10[2] << 0x1f < 0) {
                uVar1 = *(ushort *)(piVar4[1] + 4);
                *piVar9 = *piVar9 + 1;
                FUN_0c28759c(*piVar10,(int)&iStack_48 - (uVar1 + 7 & 0xfffffff8));
                iVar7 = iVar7 + 1;
              }
              piVar10 = piVar10 + 6;
              piVar9 = piVar9 + 1;
              piVar11 = piStack_3c;
            }
          }
          piVar4 = (int *)FUN_0ca40254();
          piVar11 = piStack_3c;
        } while (*piVar4 == 4);
      }
      else {
        iVar7 = 0;
        iVar3 = iStack_44;
        iStack_40 = param_3;
joined_r0x0c1c3c36:
        do {
          piStack_3c = piVar11;
          iStack_44 = iVar3;
          if ((iVar8 <= iVar7) || (cRam200fde30 != '\0')) {
            piVar11 = (int *)*piStack_34;
            piVar4 = piStack_38;
            if (piVar11 == (int *)0x0) goto LAB_0c1c3c0a;
            goto joined_r0x0c1c3cb4;
          }
          iVar3 = FUN_0ca28754(piVar2,iStack_40,param_6 * 1000);
          if (0 < iVar3) {
            piVar11 = piStack_3c;
            piVar9 = piStack_38;
            piVar10 = piVar2;
            piStack_3c = piVar2;
            for (piVar4 = (int *)*piStack_34; piVar2 = piStack_3c, iVar3 = iStack_44,
                piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
              if (piVar10[2] << 0x1f < 0) {
                uVar1 = *(ushort *)(piVar4[1] + 4);
                *piVar9 = *piVar9 + 1;
                iVar7 = iVar7 + 1;
                FUN_0c28759c(*piVar10,(int)&iStack_48 - (uVar1 + 7 & 0xfffffff8));
                piVar2 = piStack_3c;
                iVar3 = iStack_44;
                piVar11 = piStack_3c;
                if (iVar8 <= iVar7) break;
              }
              piVar10 = piVar10 + 6;
              piVar9 = piVar9 + 1;
              piVar11 = piStack_3c;
            }
            goto joined_r0x0c1c3c36;
          }
          piVar4 = (int *)FUN_0ca40254();
          iVar3 = iStack_44;
          piVar11 = piStack_3c;
        } while (*piVar4 == 4);
      }
      puVar5 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4688c(0x2cbbffa8,param_6,*puVar5);
      piVar11 = (int *)*piStack_34;
      piVar4 = piStack_38;
      if (piVar11 != (int *)0x0) {
joined_r0x0c1c3cb4:
        piVar9 = piVar2;
        piStack_38 = piVar4;
        if (iStack_48 == 0) {
LAB_0c1c3bc0:
          if (*piVar9 < 0) goto LAB_0c1c3dee;
          do {
            FUN_0c2874e0();
            FUN_0ca4688c(0x2cbbffe4,*(undefined4 *)piVar11[1],piVar11[2],*piVar4);
            while( true ) {
              if (piVar11[7] != 0) {
                FUN_0ca47870();
                FUN_0ca47014(piVar11[7]);
                piVar11 = (int *)*piVar11;
                piVar4 = piVar4 + 1;
                piVar9 = piVar9 + 6;
                if (piVar11 == (int *)0x0) goto joined_r0x0c1c3d38;
                goto LAB_0c1c3bc0;
              }
              piVar11 = (int *)*piVar11;
              piVar9 = piVar9 + 6;
              piVar4 = piVar4 + 1;
              if (piVar11 == (int *)0x0) goto joined_r0x0c1c3d38;
              if (-1 < *piVar9) break;
LAB_0c1c3dee:
              FUN_0ca4688c(0x2cbc0004,*(undefined4 *)piVar11[1],piVar11[2]);
            }
          } while( true );
        }
        iVar8 = 0;
LAB_0c1c3cc8:
        iVar3 = piVar2[iVar8];
        if (iVar3 < 0) goto LAB_0c1c3d14;
        do {
          FUN_0c287704(iVar3,0);
          FUN_0c2874e0(piVar2[iVar8]);
          FUN_0ca4688c(0x2cbbffe4,*(undefined4 *)piVar11[1],piVar11[2],*piVar4);
          iVar3 = piVar11[7];
          while( true ) {
            if (iVar3 == 0) {
              piVar11 = (int *)*piVar11;
              iVar8 = iVar8 + 6;
              piVar4 = piVar4 + 1;
              if (piVar11 != (int *)0x0) goto LAB_0c1c3cc8;
              goto joined_r0x0c1c3d38;
            }
            FUN_0ca47870();
            FUN_0ca47014(piVar11[7]);
            piVar11 = (int *)*piVar11;
            iVar8 = iVar8 + 6;
            piVar4 = piVar4 + 1;
            if (piVar11 == (int *)0x0) goto joined_r0x0c1c3d38;
            iVar3 = piVar2[iVar8];
            if (-1 < iVar3) break;
LAB_0c1c3d14:
            FUN_0ca4688c(0x2cbc0004,*(undefined4 *)piVar11[1],piVar11[2]);
            iVar3 = piVar11[7];
          }
        } while( true );
      }
joined_r0x0c1c3d38:
      iVar3 = iStack_44;
      if (iStack_44 == 0) {
        iVar3 = iVar7;
      }
LAB_0c1c3c0a:
      FUN_0ca4688c(0x2cbc0028,iVar7,iVar3);
      FUN_0ca57f88(piVar2);
      FUN_0ca57f88(piStack_38);
    }
  }
  return;
}


