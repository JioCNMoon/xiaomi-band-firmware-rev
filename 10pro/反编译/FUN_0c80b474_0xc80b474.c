// FUN_0c80b474 @ 0xc80b474  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c80b474(undefined4 param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 uVar4;
  int unaff_r4;
  int iVar5;
  int iVar6;
  undefined4 *unaff_r7;
  undefined8 uVar7;
  int iStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000024;
  
  *(short *)(unaff_r4 + 0x22) = (short)param_2;
  piVar3 = (int *)(param_2 >> 0x12);
  uVar4 = *unaff_r7;
  uStack0000001c = unaff_r7[1];
  uStack00000024 = unaff_r7[2];
  iStack00000018 = piVar3[2];
  FUN_0c80b29c();
  FUN_0c817164(uRam00000013);
  if (*(code **)(*piVar3 + 0x28) == (code *)&UNK_0c898879) {
    piVar1 = (int *)FUN_0c80aa84(0x13,*(undefined4 *)(piVar3[0x19] + 0x18));
  }
  else {
    iVar2 = (**(code **)(*piVar3 + 0x28))(piVar3);
    piVar1 = (int *)FUN_0c80aa84(0x13,*(undefined4 *)(iVar2 + 0x18));
  }
  if (piVar1 == (int *)0x0) {
    FUN_0c85475c(3,_FUN_0c80b580,_FUN_0c80b578,0x1f5);
  }
  else {
    uVar7 = FUN_0c80b1cc(0x13,uVar4);
    uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
    if ((int)uVar7 == 0) {
      FUN_0c85475c(3,_FUN_0c80b57c,_FUN_0c80b578,0x1fb);
    }
    else {
      iVar2 = piVar3[5];
      piVar1[1] = (int)(piVar3 + 4);
      piVar1[2] = iVar2;
      *(int **)piVar3[5] = piVar1 + 1;
      piVar3[5] = (int)(piVar1 + 1);
      if (*(code **)(*piVar1 + 0x10) != (code *)&UNK_0c89d0e5) {
        (**(code **)(*piVar1 + 0x10))(piVar1,piVar3 + 3);
        uVar4 = extraout_r1;
      }
      piVar1 = piRam00000033;
      if (piRam00000033 != (int *)0x0) {
        iVar2 = piVar3[5];
        piRam00000033[1] = (int)(piVar3 + 4);
        piVar1[2] = iVar2;
        *(int **)piVar3[5] = piVar1 + 1;
        piVar3[5] = (int)(piVar1 + 1);
        if (*(code **)(*piVar1 + 0x10) != (code *)&UNK_0c89d0e5) {
          (**(code **)(*piVar1 + 0x10))(piVar1,piVar3 + 3);
          uVar4 = extraout_r1_00;
        }
        FUN_0c81ad08(piVar3,uVar4,uRam00000023,uRam00000027);
        return (int)uVar7;
      }
      iVar2 = FUN_0c124180(_FUN_0c80b584,0x5f);
      if (piVar3 != (int *)0xc9) {
        uVar4 = 0;
        iVar6 = *(int *)(iVar2 + 0xc);
        if (iVar6 != 0) {
          piVar3 = *(int **)(iVar6 + 0x14);
          if (piVar3 != (int *)0x0) {
            iVar2 = *piVar3;
            while (iVar2 != 0) {
              if (iVar2 == piVar3[2]) {
                *(undefined4 *)(iVar2 + 4) = 0;
                break;
              }
              iVar5 = *(int *)(iVar2 + 8);
              aod_alarm_cb(iVar2,uVar4);
              *piVar3 = iVar5;
              uVar4 = extraout_r1_01;
              iVar2 = iVar5;
            }
            if (piVar3[4] != 0) {
              FUN_0c688864(piVar3[4],1);
            }
            FUN_0c688864(piVar3,0x14);
            uVar4 = extraout_r1_02;
          }
          aod_alarm_cb(*(undefined4 *)(iVar6 + 0x20),uVar4);
          if (*(int *)(iVar6 + 0x1c) != 0) {
            FUN_0c688864(*(int *)(iVar6 + 0x1c),1);
          }
          iVar2 = FUN_0c688864(iVar6,0x38);
        }
        return iVar2;
      }
    }
  }
  return 0;
}


