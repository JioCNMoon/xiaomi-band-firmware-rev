// FUN_0c1d546c @ 0xc1d546c  (thumb)

void FUN_0c1d546c(int param_1,int param_2)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  short sStack_30;
  short sStack_2e;
  short sStack_2c;
  short sStack_2a;
  
  iVar7 = watch_sleep();
  uVar1 = *(ushort *)(param_1 + 0x84);
  sVar2 = interconnect_state_set(param_1);
  iVar7 = (int)(iVar7 * (uint)uVar1 * 0x100) >> 0x10;
  if ((int)((uint)*(byte *)(param_1 + 0x88) << 0x1c) < 0) {
    uVar9 = *(byte *)(param_1 + 0x88) & 7;
    if (uVar9 == 1) {
      sVar3 = FUN_0c1ba6ac(param_1,0);
      sVar4 = FUN_0c1ba2b8(param_1,0);
      sVar3 = (*(short *)(param_1 + 0x14) - sVar2) + sVar4 + sVar3;
      sVar2 = FUN_0c1ba780(param_1,0x50000);
      sVar4 = FUN_0c1ba64c(param_1,0x20000);
      FUN_0c1ba580(&sStack_30,param_1 + 0x14);
      sVar2 = sVar2 + sVar4;
      sStack_2e = sStack_2e - sVar2;
      iVar8 = *(ushort *)(param_1 + 0x82) - 1;
      sStack_2a = sStack_2a + sVar2;
      if (param_2 < iVar8) {
        sStack_30 = (short)((iVar7 * param_2) / iVar8) + (sVar3 - sVar2);
        sStack_2c = (short)((iVar7 * param_2 + iVar7) / iVar8) + sVar2 + sVar3;
        FUN_0c1bb34e(param_1,&sStack_30);
      }
      if (param_2 == 0) {
        return;
      }
      iVar10 = iVar7 * (param_2 + -1);
      iVar8 = *(ushort *)(param_1 + 0x82) - 1;
      sStack_30 = (short)(iVar10 / iVar8) + (sVar3 - sVar2);
      sStack_2c = sVar3 + sVar2 + (short)((iVar10 + iVar7) / iVar8);
    }
    else {
      if (uVar9 != 2) goto LAB_0c1d5496;
      iVar8 = FUN_0c1c96b0(param_1,0);
      iVar8 = (uint)*(ushort *)(param_1 + 0x84) * iVar8;
      uVar1 = *(ushort *)(param_1 + 0x82);
      sVar5 = FUN_0c1ba6ac(param_1,0);
      sVar3 = *(short *)(param_1 + 0x14);
      sVar6 = FUN_0c1ba2b8(param_1,0);
      sVar4 = (short)((iVar7 + (iVar8 >> 8)) / (int)(uint)uVar1);
      FUN_0c1ba580(&sStack_30,param_1 + 0x14);
      sStack_30 = (short)param_2 * sVar4 + ((sVar6 + sVar3 + sVar5) - sVar2);
      sStack_2c = sVar4 + sStack_30;
      sStack_30 = sStack_30 - (short)((uint)iVar8 >> 8);
    }
    FUN_0c1bb34e(param_1,&sStack_30);
  }
  else {
LAB_0c1d5496:
    FUN_0c1bb38a(param_1);
  }
  return;
}


