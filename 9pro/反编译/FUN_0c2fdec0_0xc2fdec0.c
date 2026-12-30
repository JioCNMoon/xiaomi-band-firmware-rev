// FUN_0c2fdec0 @ 0xc2fdec0  (thumb)

int FUN_0c2fdec0(undefined4 param_1,undefined4 param_2,int param_3)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *unaff_r7;
  int unaff_r8;
  int *piVar8;
  int iVar9;
  int unaff_r10;
  
  unaff_r7[2] = param_3;
  iVar2 = FUN_0c2fdca8();
  if (iVar2 != 0) {
    iVar9 = iVar2 + 8;
    iVar3 = ftp_entry_path(iVar9);
    if (-1 < iVar3) {
      unaff_r7[3] = iVar2 + 0x2c;
      piVar6 = *(int **)(iVar2 + 0x30);
      piVar8 = (int *)(*(int **)(iVar2 + 0x30))[1];
      while (piVar6 != (int *)unaff_r7[3]) {
        piVar6[6] = 0;
        iVar3 = FUN_0c2fc144(piVar6[4],piVar6 + 4,1);
        if (iVar3 < 0) {
          FUN_0c06b0e8(3,0x2c6f0904,0x2c6f09b5,piVar6[4]);
          break;
        }
        iVar7 = *piVar6;
        *(int *)piVar6[1] = iVar7;
        *(int *)(iVar7 + 4) = piVar6[1];
        *piVar6 = 0;
        piVar6[1] = 0;
        *piVar6 = *(int *)(iVar2 + 0x24);
        piVar6[1] = iVar2 + 0x24;
        *(int **)(*(int *)(iVar2 + 0x24) + 4) = piVar6;
        *(int **)(iVar2 + 0x24) = piVar6;
        piVar6 = piVar8;
        piVar8 = (int *)piVar8[1];
      }
      FUN_0c069e8c(iVar9);
      if (-1 < iVar3) {
        if (unaff_r8 == 0) {
LAB_0c2fdf26:
          iVar7 = 0;
          ftp_entry_path(iVar9);
          piVar6 = *(int **)(iVar2 + 0x28);
          piVar8 = (int *)piVar6[1];
          unaff_r7[1] = iVar2 + 0x24;
          iVar3 = iVar2 + 0x34;
          while (piVar6 != (int *)unaff_r7[1]) {
            if ((piVar6[6] != 0) && (iVar7 < unaff_r7[2])) {
              *(undefined8 *)(unaff_r10 + iVar7 * 0x10 + 8) = *(undefined8 *)(piVar6 + 2);
              *(int *)(unaff_r10 + iVar7 * 0x10) = piVar6[6];
              iVar5 = piVar6[4];
              *unaff_r7 = iVar3;
              FUN_0c2fc144(iVar5,piVar6 + 4,0);
              iVar5 = *piVar6;
              *(int *)piVar6[1] = iVar5;
              iVar3 = *unaff_r7;
              *(int *)(iVar5 + 4) = piVar6[1];
              *piVar6 = 0;
              piVar6[1] = 0;
              iVar7 = iVar7 + 1;
              if ((piVar6[5] & 0x40000000U) == 0) {
                *piVar6 = *(int *)(iVar2 + 0x2c);
                piVar6[1] = unaff_r7[3];
                *(int **)(*(int *)(iVar2 + 0x2c) + 4) = piVar6;
                *(int **)(iVar2 + 0x2c) = piVar6;
              }
              else {
                *piVar6 = *(int *)(iVar2 + 0x34);
                piVar6[1] = iVar3;
                *(int **)(*(int *)(iVar2 + 0x34) + 4) = piVar6;
                *(int **)(iVar2 + 0x34) = piVar6;
              }
            }
            piVar6 = piVar8;
            piVar8 = (int *)piVar8[1];
          }
          FUN_0c069e8c(iVar9);
          return iVar7;
        }
        if (unaff_r8 < 1) {
          iVar3 = FUN_0c03c074(iVar2 + 0x18);
        }
        else {
          lVar1 = (longlong)unaff_r8 * 1000 + 99;
          uVar4 = FUN_0c486a24((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),100,0);
          iVar3 = at_activities_dispatch(iVar2 + 0x18,uVar4);
          if (iVar3 == -0x6e) goto LAB_0c2fdf26;
        }
        if (-1 < iVar3) goto LAB_0c2fdf26;
      }
    }
    piVar6 = (int *)nfc_app_bridge_sem_timedwait();
    *piVar6 = -iVar3;
  }
  return -1;
}


