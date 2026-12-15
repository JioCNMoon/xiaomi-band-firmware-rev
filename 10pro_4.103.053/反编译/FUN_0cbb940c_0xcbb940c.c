// FUN_0cbb940c @ 0xcbb940c  (thumb)

int FUN_0cbb940c(int param_1,int param_2,int param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  int iVar6;
  short *psVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  short asStack_40 [4];
  short asStack_38 [10];
  
  sVar3 = 10;
  uVar8 = 0;
  iVar9 = (int)*(short *)(param_1 + 0x20);
  do {
    if (param_3 == 0xa0) {
      iVar10 = 0;
      psVar7 = asStack_38;
      do {
        sVar1 = FUN_0cbba5a0((int)*(short *)(param_2 + iVar10 * 4) +
                             (int)*(short *)(param_2 + 2 + iVar10 * 4),1);
        iVar10 = iVar10 + 1;
        *psVar7 = sVar1;
        psVar7 = psVar7 + 1;
      } while (iVar10 != 8);
      param_2 = param_2 + 0x20;
      FUN_0cbba6e4(asStack_38,8,asStack_40,param_1);
    }
    else {
      FUN_0cbba6e4(param_2,8,asStack_40,param_1);
      param_2 = param_2 + 0x10;
    }
    psVar7 = asStack_40;
    do {
      iVar10 = *psVar7 + iVar9;
      uVar5 = FUN_0cbba5bc(600,iVar10);
      sVar2 = FUN_0cbba5a0(uVar5,10);
      psVar11 = psVar7 + 1;
      sVar1 = *psVar7;
      iVar9 = (int)(short)(sVar2 - sVar1);
      uVar5 = FUN_0cbba5bc(iVar10,iVar10);
      iVar10 = FUN_0cbba5a0(uVar5,6);
      uVar8 = uVar8 + iVar10;
      psVar7 = psVar11;
    } while (asStack_38 != psVar11);
    sVar3 = sVar3 + -1;
  } while (sVar3 != 0);
  if ((uVar8 & 0xffff0000) == 0) {
    sVar3 = 0x10;
  }
  else {
    sVar3 = 0;
  }
  if ((uVar8 << sVar3 & 0xff000000) == 0) {
    sVar3 = sVar3 + 8;
  }
  if ((uVar8 << sVar3 & 0xf0000000) == 0) {
    sVar3 = sVar3 + 4;
  }
  if ((uVar8 << sVar3 & 0xc0000000) == 0) {
    sVar3 = sVar3 + 2;
  }
  if (-1 < (int)(uVar8 << sVar3)) {
    sVar3 = sVar3 + 1;
  }
  *(short *)(param_1 + 0x20) = sVar2 - sVar1;
  iVar9 = FUN_0cbba59a((int)(short)(0xf - sVar3),0xb);
  sVar3 = *(short *)(param_1 + 0x22);
  sVar1 = sVar3;
  if (sVar3 < 0xfa) {
    sVar1 = sVar3 + 1;
  }
  if (sVar3 < 0xfa) {
    *(short *)(param_1 + 0x22) = sVar1;
  }
  iVar10 = FUN_0cbba5c4((int)*(short *)(param_1 + 0x2e),0xf);
  uVar4 = FUN_0cbba5a0(iVar10 + iVar9,4);
  *(undefined2 *)(param_1 + 0x2e) = uVar4;
  uVar5 = FUN_0cbba5c4(iVar9,iVar9);
  iVar10 = FUN_0cbba5a0(uVar5,0xc);
  iVar6 = FUN_0cbba5bc(*(undefined4 *)(param_1 + 0x30),0xf);
  uVar5 = FUN_0cbba5a0(iVar6 + iVar10,4);
  *(undefined4 *)(param_1 + 0x30) = uVar5;
  iVar10 = FUN_0cbba5c4((int)*(short *)(param_1 + 0x2e));
  iVar6 = FUN_0cbba5a4(*(undefined4 *)(param_1 + 0x30),0xc);
  uVar4 = FUN_0cbba62c(iVar6 - iVar10);
  *(undefined2 *)(param_1 + 0x34) = uVar4;
  iVar10 = FUN_0cbba5c4((int)*(short *)(param_1 + 0x26),(int)*(short *)(param_1 + 0x22));
  uVar5 = FUN_0cbba624((int)*(short *)(param_1 + 0x22),1);
  uVar4 = FUN_0cbba5ec(iVar9 + iVar10,uVar5);
  *(undefined2 *)(param_1 + 0x26) = uVar4;
  uVar5 = FUN_0cbba5c4(iVar9,iVar9);
  iVar10 = FUN_0cbba5a0(uVar5,0xc);
  iVar6 = FUN_0cbba5bc(*(undefined4 *)(param_1 + 0x28),(int)*(short *)(param_1 + 0x22));
  uVar5 = FUN_0cbba624((int)*(short *)(param_1 + 0x22),1);
  uVar5 = FUN_0cbba5de(iVar10 + iVar6,uVar5);
  *(undefined4 *)(param_1 + 0x28) = uVar5;
  iVar10 = FUN_0cbba5c4((int)*(short *)(param_1 + 0x26));
  iVar6 = FUN_0cbba5a4(*(undefined4 *)(param_1 + 0x28),0xc);
  uVar4 = FUN_0cbba62c(iVar6 - iVar10);
  *(undefined2 *)(param_1 + 0x2c) = uVar4;
  uVar5 = FUN_0cbba59a(3,0xc);
  uVar5 = FUN_0cbba5c4(uVar5,(int)(short)((short)iVar9 - *(short *)(param_1 + 0x26)));
  iVar9 = FUN_0cbba5de(uVar5,(int)*(short *)(param_1 + 0x2c));
  uVar5 = FUN_0cbba5ae(0xd,0xc);
  uVar5 = FUN_0cbba5c8((int)*(short *)(param_1 + 0x24),uVar5);
  iVar10 = FUN_0cbba5a0(uVar5,10);
  sVar3 = FUN_0cbba5a0(iVar10 + iVar9,6);
  iVar9 = (int)sVar3;
  if (iVar9 < 0x801) {
    if (iVar9 + 0x800 < 0 == SCARRY4(iVar9,0x800)) {
      *(short *)(param_1 + 0x24) = sVar3;
      goto LAB_0cbb9630;
    }
    uVar4 = 0xf800;
  }
  else {
    uVar4 = 0x800;
  }
  *(undefined2 *)(param_1 + 0x24) = uVar4;
LAB_0cbb9630:
  return (int)*(short *)(param_1 + 0x24);
}


