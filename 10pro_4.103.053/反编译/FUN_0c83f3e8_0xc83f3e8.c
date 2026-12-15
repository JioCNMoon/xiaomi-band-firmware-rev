// FUN_0c83f3e8 @ 0xc83f3e8  (thumb)

short * FUN_0c83f3e8(short *param_1)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  short *psVar7;
  byte bVar8;
  undefined1 uVar9;
  short *psVar10;
  byte bVar11;
  short asStack_60 [2];
  short sStack_5c;
  short sStack_58;
  short asStack_54 [2];
  short sStack_50;
  short sStack_4e;
  short sStack_4a;
  short sStack_48;
  undefined4 uStack_40;
  undefined1 auStack_3c [24];
  
  psVar1 = (short *)func_0x0c596660(0x410);
  func_0x0c596e18(psVar1,0,0x410);
  if (param_1 == (short *)0x0) {
    return psVar1;
  }
  iVar2 = FUN_0c83d8bc();
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2ccb4c88,0x2ccbb310,0x2cdeefec);
    return psVar1;
  }
  *(int *)(psVar1 + 10) = iVar2;
  iVar3 = FUN_0c83d970();
  if (iVar3 == 0) {
    FUN_0c83d9a8(asStack_60,iVar2);
    FUN_0c8387e8(iVar2,asStack_54);
    uVar6 = 0;
    uVar9 = 0;
  }
  else {
    uVar4 = FUN_0c83e6b0();
    uVar5 = FUN_0c83e6ec();
    FUN_0c8387e8(iVar2,asStack_54);
    uVar4 = FUN_0c83fbe8(asStack_54[0],uVar4,uVar5);
    *(undefined4 *)(iVar3 + 8) = uVar4;
    FUN_0c83d9a8(asStack_60,iVar2);
    FUN_0c8387e8(iVar2,asStack_54);
    uVar6 = *(uint *)(iVar3 + 0x14) & 0xffff;
    uVar9 = *(undefined1 *)(iVar3 + 0x10);
  }
  *(undefined1 *)(psVar1 + 9) = uVar9;
  psVar1[2] = sStack_58;
  *psVar1 = asStack_54[0];
  psVar1[1] = asStack_60[0];
  psVar1[3] = sStack_5c;
  psVar1[4] = sStack_50;
  psVar1[5] = sStack_48;
  psVar1[6] = sStack_4a;
  psVar1[7] = sStack_4e;
  psVar1[8] = (short)uVar6;
  if (((((*param_1 == asStack_54[0]) && (param_1[1] == asStack_60[0])) && (param_1[3] == sStack_5c))
      && ((param_1[2] == sStack_58 && (param_1[4] == sStack_50)))) &&
     ((param_1[5] == sStack_48 && ((param_1[6] == sStack_4a && (param_1[7] == sStack_4e)))))) {
    iVar3 = (ushort)param_1[8] - uVar6;
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    uVar9 = (undefined1)iVar3;
  }
  else {
    uVar9 = 1;
  }
  *(undefined1 *)(psVar1 + 0xc) = uVar9;
  FUN_0ca4ecfc((int)psVar1 + 0x19,auStack_3c,0x11);
  *(undefined4 *)(psVar1 + 0x15) = uStack_40;
  psVar7 = (short *)FUN_0c83dfb8(iVar2);
  if (psVar7 == (short *)0x0) {
    *(undefined1 *)(psVar1 + 0xd8) = 0;
  }
  else {
    bVar8 = *(byte *)(psVar7 + 200);
    bVar11 = bVar8;
    if (0x17 < bVar8) {
      bVar11 = 0x18;
    }
    *(byte *)(psVar1 + 0xd8) = bVar11;
    if (bVar8 != 0) {
      bVar8 = 0;
      psVar10 = psVar1;
      do {
        psVar10[0x18] = *psVar7;
        bVar8 = bVar8 + 1;
        psVar10[0x19] = psVar7[3];
        psVar10[0x1a] = psVar7[1];
        *(char *)(psVar10 + 0x1b) = (char)psVar7[4];
        *(undefined1 *)((int)psVar10 + 0x37) = *(undefined1 *)((int)psVar7 + 9);
        psVar7 = psVar7 + 8;
        psVar10 = psVar10 + 8;
      } while (bVar8 < bVar11);
      goto LAB_0c83f52c;
    }
  }
  bVar11 = 0;
LAB_0c83f52c:
  FUN_0ca4ef40(6,0,0x2ccb4c9c,0x2ccbb310,0x2cdeefec,bVar11,uVar6);
  FUN_0ca4ef40(6,0,0x2ccb4cc0,0x2ccbb310,0x2cdeefec,*(undefined2 *)(iVar2 + 0x180),(char)psVar1[9]);
  return psVar1;
}


