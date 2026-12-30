// FUN_0c2fdeb4 @ 0xc2fdeb4  (thumb)

int FUN_0c2fdeb4(undefined4 param_1,int param_2,int param_3,int param_4)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  
  iVar2 = FUN_0c2fdca8();
  if (iVar2 != 0) {
    iVar8 = iVar2 + 8;
    iVar3 = ftp_entry_path(iVar8);
    if (-1 < iVar3) {
      piVar5 = *(int **)(iVar2 + 0x30);
      piVar7 = (int *)(*(int **)(iVar2 + 0x30))[1];
      while (piVar5 != (int *)(iVar2 + 0x2c)) {
        piVar5[6] = 0;
        iVar3 = FUN_0c2fc144(piVar5[4],piVar5 + 4,1);
        if (iVar3 < 0) {
          FUN_0c06b0e8(3,0x2c6f0904,0x2c6f09b5,piVar5[4],piVar5[5],iVar3);
          break;
        }
        iVar6 = *piVar5;
        *(int *)piVar5[1] = iVar6;
        *(int *)(iVar6 + 4) = piVar5[1];
        *piVar5 = 0;
        piVar5[1] = 0;
        *piVar5 = *(int *)(iVar2 + 0x24);
        piVar5[1] = iVar2 + 0x24;
        *(int **)(*(int *)(iVar2 + 0x24) + 4) = piVar5;
        *(int **)(iVar2 + 0x24) = piVar5;
        piVar5 = piVar7;
        piVar7 = (int *)piVar7[1];
      }
      FUN_0c069e8c(iVar8);
      if (-1 < iVar3) {
        if (param_4 == 0) {
LAB_0c2fdf26:
          iVar3 = 0;
          ftp_entry_path(iVar8);
          piVar5 = *(int **)(iVar2 + 0x28);
          piVar7 = (int *)(*(int **)(iVar2 + 0x28))[1];
          while (piVar5 != (int *)(iVar2 + 0x24)) {
            if ((piVar5[6] != 0) && (iVar3 < param_3)) {
              *(undefined8 *)(param_2 + iVar3 * 0x10 + 8) = *(undefined8 *)(piVar5 + 2);
              *(int *)(param_2 + iVar3 * 0x10) = piVar5[6];
              FUN_0c2fc144(piVar5[4],piVar5 + 4,0);
              iVar6 = *piVar5;
              *(int *)piVar5[1] = iVar6;
              *(int *)(iVar6 + 4) = piVar5[1];
              *piVar5 = 0;
              piVar5[1] = 0;
              iVar3 = iVar3 + 1;
              if ((piVar5[5] & 0x40000000U) == 0) {
                *piVar5 = *(int *)(iVar2 + 0x2c);
                piVar5[1] = iVar2 + 0x2c;
                *(int **)(*(int *)(iVar2 + 0x2c) + 4) = piVar5;
                *(int **)(iVar2 + 0x2c) = piVar5;
              }
              else {
                *piVar5 = *(int *)(iVar2 + 0x34);
                piVar5[1] = iVar2 + 0x34;
                *(int **)(*(int *)(iVar2 + 0x34) + 4) = piVar5;
                *(int **)(iVar2 + 0x34) = piVar5;
              }
            }
            piVar5 = piVar7;
            piVar7 = (int *)piVar7[1];
          }
          FUN_0c069e8c(iVar8);
          return iVar3;
        }
        if (param_4 < 1) {
          iVar3 = FUN_0c03c074(iVar2 + 0x18);
        }
        else {
          lVar1 = (longlong)param_4 * 1000 + 99;
          uVar4 = FUN_0c486a24((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),100,0);
          iVar3 = at_activities_dispatch(iVar2 + 0x18,uVar4);
          if (iVar3 == -0x6e) goto LAB_0c2fdf26;
        }
        if (-1 < iVar3) goto LAB_0c2fdf26;
      }
    }
    piVar5 = (int *)nfc_app_bridge_sem_timedwait();
    *piVar5 = -iVar3;
  }
  return -1;
}


