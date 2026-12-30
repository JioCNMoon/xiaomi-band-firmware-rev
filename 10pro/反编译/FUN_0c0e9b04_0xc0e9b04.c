// FUN_0c0e9b04 @ 0xc0e9b04  (thumb)

int FUN_0c0e9b04(int param_1,int *param_2,uint param_3)

{
  short sVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int *unaff_r4;
  undefined8 uVar8;
  int *piVar9;
  undefined4 uStack_18;
  
  if (param_3 < 8) {
    iVar7 = param_3 * 6;
    sVar1 = *(short *)(param_1 + *(char *)(iVar7 + 0x2ccbe8f6) * 2);
    cVar2 = *(char *)(iVar7 + 0x2ccbe8f9);
    uStack_18 = CONCAT22(*(short *)(param_1 + *(char *)(iVar7 + 0x2ccbe8f5) * 2) *
                         (short)*(char *)(iVar7 + 0x2ccbe8f8),
                         *(short *)(param_1 + *(char *)(param_3 * 6 + 0x2ccbe8f4) * 2) *
                         (short)*(char *)(iVar7 + 0x2ccbe8f7));
    *param_2 = uStack_18;
    *(short *)(param_2 + 1) = sVar1 * cVar2;
    return uStack_18;
  }
  uVar8 = FUN_0c124180(0x2cb24f10,0x4dc,0);
  uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
  piVar3 = (int *)uVar8;
  piVar9 = unaff_r4 + 0xcb;
  iVar7 = *unaff_r4;
  if (piVar3 == (int *)0x0) {
    FUN_0c124180(0x2cb24f10,0x533,0);
  }
  else if ((*piVar3 < 0x36) && (iVar7 != 0)) {
    piVar4 = (int *)screen_init(0xd8);
    if (piVar4 == (int *)0x0) {
      FUN_0c130d20(3,0x2cb24f54,0x2ccbe6fc);
      return -0xc;
    }
    piVar4[0x1b] = (int)(piVar4 + 0x1b);
    piVar4[0x1c] = (int)(piVar4 + 0x1b);
    piVar4[2] = iVar7;
    piVar4[5] = -1;
    if (*(int *)(piVar3[3] + 8) != 0) {
      piVar4[7] = 1;
    }
    FUN_0c1269d8(piVar4 + 0x16);
    piVar3[7] = (int)piVar4;
    piVar3[5] = (int)&UNK_0c1a8dd5;
    piVar3[6] = (int)&UNK_0c1a8e9d;
    if (*(int *)(piVar3[3] + 0x14) == 0) {
      if (piVar3[1] == 0) {
        piVar3[1] = 1;
      }
      piVar3[4] = (int)&UNK_0c1a9975;
    }
    else {
      piVar3[1] = 0;
      piVar3[4] = (int)&UNK_0c1a91ed;
    }
    uVar5 = FUN_0c1252e8(uVar6);
    FUN_0c130ab8(piVar4 + 0x1d,uVar5,0x60);
    iVar7 = piVar3[1];
    *piVar4 = (int)piVar3;
    piVar4[3] = iVar7;
    iVar7 = FUN_0c0eff60(uVar6,0x2ccbe714,0x1b6,piVar4,piVar9);
    if (iVar7 == 0) {
      return 0;
    }
    FUN_0c126a00(piVar4 + 0x16);
    aod_alarm_cb(piVar4);
    return iVar7;
  }
  FUN_0c130d20(3,0x2cb24f38,0x2ccbe6fc);
  return -0x16;
}


