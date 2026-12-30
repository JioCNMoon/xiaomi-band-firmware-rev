// FUN_0c80b468 @ 0xc80b468  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c80b468(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 uVar3;
  int *piVar4;
  int unaff_r4;
  int iVar5;
  int unaff_r6;
  int iVar6;
  undefined4 *unaff_r7;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined4 uStack00000054;
  undefined4 uStack00000070;
  undefined4 uStack00000074;
  undefined4 uStack0000007c;
  
  *(short *)(unaff_r6 + 0x30) = (short)param_2;
  *(ushort *)(unaff_r4 + 0x22) = (ushort)((uint)param_2 >> 0x12);
  uVar3 = *unaff_r7;
  uStack00000074 = unaff_r7[1];
  uStack0000007c = unaff_r7[2];
  uStack00000070 = uRam00000008;
  FUN_0c80b29c();
  FUN_0c817164(uRam00000013);
  if (*(code **)(iRam00000000 + 0x28) == (code *)&UNK_0c898879) {
    piVar1 = (int *)FUN_0c80aa84(0x13,*(undefined4 *)(iRam00000064 + 0x18));
  }
  else {
    iVar2 = (**(code **)(iRam00000000 + 0x28))(0);
    piVar1 = (int *)FUN_0c80aa84(0x13,*(undefined4 *)(iVar2 + 0x18));
  }
  if (piVar1 == (int *)0x0) {
    FUN_0c85475c(3,_FUN_0c80b580,_FUN_0c80b578,0x1f5);
  }
  else {
    uVar8 = FUN_0c80b1cc(0x13,uVar3);
    uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
    if ((int)uVar8 != 0) {
      iVar2 = CONCAT13(uRam00000017,uRam00000013._1_3_);
      piVar1[1] = 0x10;
      piVar1[2] = iVar2;
      piVar4 = piVar1 + 1;
      *(int **)CONCAT13(uRam00000017,uRam00000013._1_3_) = piVar4;
      uRam00000013._1_3_ = SUB43(piVar4,0);
      uRam00000017 = (undefined1)((uint)piVar4 >> 0x18);
      if (*(code **)(*piVar1 + 0x10) != (code *)&UNK_0c89d0e5) {
        (**(code **)(*piVar1 + 0x10))(piVar1,0xc);
        uVar3 = extraout_r1;
      }
      piVar1 = piRam00000033;
      if (piRam00000033 != (int *)0x0) {
        iVar2 = CONCAT13(uRam00000017,uRam00000013._1_3_);
        piRam00000033[1] = 0x10;
        piVar1[2] = iVar2;
        piVar4 = piVar1 + 1;
        *(int **)CONCAT13(uRam00000017,uRam00000013._1_3_) = piVar4;
        uRam00000013._1_3_ = SUB43(piVar4,0);
        uRam00000017 = (undefined1)((uint)piVar4 >> 0x18);
        if (*(code **)(*piVar1 + 0x10) != (code *)&UNK_0c89d0e5) {
          (**(code **)(*piVar1 + 0x10))(piVar1,0xc);
          uVar3 = extraout_r1_00;
        }
        FUN_0c81ad08(0,uVar3,uRam00000023,uRam00000027);
        return (int)uVar8;
      }
      uVar7 = 0xc80b575;
      iVar2 = FUN_0c124180(_FUN_0c80b584,0x5f);
      uVar3 = 0;
      iVar6 = *(int *)(iVar2 + 0xc);
      if (iVar6 != 0) {
        piVar1 = *(int **)(iVar6 + 0x14);
        uStack00000054 = uVar7;
        if (piVar1 != (int *)0x0) {
          iVar2 = *piVar1;
          while (iVar2 != 0) {
            if (iVar2 == piVar1[2]) {
              *(undefined4 *)(iVar2 + 4) = 0;
              break;
            }
            iVar5 = *(int *)(iVar2 + 8);
            aod_alarm_cb(iVar2,uVar3);
            *piVar1 = iVar5;
            uVar3 = extraout_r1_01;
            iVar2 = iVar5;
          }
          if (piVar1[4] != 0) {
            FUN_0c688864(piVar1[4],1);
          }
          FUN_0c688864(piVar1,0x14);
          uVar3 = extraout_r1_02;
        }
        aod_alarm_cb(*(undefined4 *)(iVar6 + 0x20),uVar3);
        if (*(int *)(iVar6 + 0x1c) != 0) {
          FUN_0c688864(*(int *)(iVar6 + 0x1c),1);
        }
        iVar2 = FUN_0c688864(iVar6,0x38);
      }
      return iVar2;
    }
    FUN_0c85475c(3,_FUN_0c80b57c,_FUN_0c80b578,0x1fb);
  }
  return 0;
}


