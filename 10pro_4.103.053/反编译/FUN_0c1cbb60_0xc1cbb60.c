// FUN_0c1cbb60 @ 0xc1cbb60  (thumb)

short * FUN_0c1cbb60(int param_1,int *param_2)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  undefined4 uVar4;
  short *psVar5;
  
  if (4 < param_1) {
    FUN_0ca3dfe4(0x2cbc4e48,0x1c1,0);
LAB_0c1cbc8c:
    FUN_0ca4ef40(3,0,0x2cbc50cc,0x2cd77248);
    return (short *)0x0;
  }
  psVar2 = (short *)FUN_0ca58054(0x28);
  if (psVar2 == (short *)0x0) goto LAB_0c1cbc8c;
  if (*param_2 != 0) {
    uVar4 = *(undefined4 *)(param_1 * 0x14 + 0x2cd7731c);
    sVar1 = (short)*param_2;
    *psVar2 = sVar1;
    psVar2[1] = (short)uVar4 * sVar1;
    iVar3 = FUN_0ca58054();
    *(int *)(psVar2 + 2) = iVar3;
    if (iVar3 == 0) {
      uVar4 = 0;
      goto LAB_0c1cbbc0;
    }
  }
  if (param_2[1] != 0) {
    uVar4 = *(undefined4 *)(param_1 * 0x14 + 0x2cd77320);
    sVar1 = (short)param_2[1];
    psVar2[4] = sVar1;
    psVar2[5] = (short)uVar4 * sVar1;
    iVar3 = FUN_0ca58054();
    *(int *)(psVar2 + 6) = iVar3;
    if (iVar3 == 0) {
      uVar4 = 1;
      goto LAB_0c1cbbc0;
    }
  }
  if (param_2[2] != 0) {
    uVar4 = *(undefined4 *)(param_1 * 0x14 + 0x2cd77324);
    sVar1 = (short)param_2[2];
    psVar2[8] = sVar1;
    psVar2[9] = (short)uVar4 * sVar1;
    iVar3 = FUN_0ca58054();
    *(int *)(psVar2 + 10) = iVar3;
    if (iVar3 == 0) {
      uVar4 = 2;
      goto LAB_0c1cbbc0;
    }
  }
  if (param_2[3] != 0) {
    uVar4 = *(undefined4 *)(param_1 * 0x14 + 0x2cd77328);
    sVar1 = (short)param_2[3];
    psVar2[0xc] = sVar1;
    psVar2[0xd] = (short)uVar4 * sVar1;
    iVar3 = FUN_0ca58054();
    *(int *)(psVar2 + 0xe) = iVar3;
    if (iVar3 == 0) {
      uVar4 = 3;
      goto LAB_0c1cbbc0;
    }
  }
  if (param_2[4] == 0) {
    return psVar2;
  }
  uVar4 = *(undefined4 *)(param_1 * 0x14 + 0x2cd7732c);
  sVar1 = (short)param_2[4];
  psVar2[0x10] = sVar1;
  psVar2[0x11] = (short)uVar4 * sVar1;
  iVar3 = FUN_0ca58054();
  uVar4 = 4;
  *(int *)(psVar2 + 0x12) = iVar3;
  if (iVar3 != 0) {
    return psVar2;
  }
LAB_0c1cbbc0:
  FUN_0ca4ef40(3,0,0x2cbc50ec,0x2cd77248,uVar4);
  psVar5 = psVar2;
  do {
    if (*(int *)(psVar5 + 2) != 0) {
      FUN_0ca57f88();
    }
    psVar5 = psVar5 + 4;
  } while (psVar5 != psVar2 + 0x14);
  FUN_0ca57f88(psVar2);
  return (short *)0x0;
}


