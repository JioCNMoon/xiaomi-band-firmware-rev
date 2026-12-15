// FUN_0c169a88 @ 0xc169a88  (thumb)

void FUN_0c169a88(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  code *pcVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  int iStack_28;
  int aiStack_24 [2];
  
  iVar9 = *(int *)(param_1 + 0x78);
  if (iVar9 == 0) {
    return;
  }
  bVar8 = *(byte *)(param_1 + 0x9c) & 0xf;
  if ((*(byte *)(param_1 + 0x9c) & 0xf) == 0) {
    return;
  }
  iVar2 = FUN_0c13d740(iVar9,0x40);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0x68) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    uVar5 = (uint)*(byte *)(param_1 + 0x2d);
    *(int *)(param_1 + 0x154) = param_1;
    *(undefined4 *)(param_1 + 0x148) = 0;
LAB_0c169aca:
    if (bVar8 == 3) {
      iVar2 = *(int *)(param_1 + 0x68);
      if (iVar2 != 0) {
LAB_0c169ade:
        iVar10 = 0;
        do {
          iVar10 = iVar10 + iVar2;
          iVar2 = (int)((100 - uVar5) * iVar2) / 100;
        } while (iVar2 != 0);
        goto LAB_0c169afa;
      }
      iVar10 = 0;
      goto LAB_0c169ba4;
    }
    if (bVar8 != 0xc) {
      iVar10 = 0;
      goto LAB_0c169afe;
    }
    iVar2 = *(int *)(param_1 + 0x6c);
    iVar10 = iVar2;
    if (iVar2 != 0) goto LAB_0c169ade;
LAB_0c169bf0:
    iVar6 = *(int *)(param_1 + 0x5c);
    iVar3 = *(int *)(param_1 + 0x84);
    iVar2 = iVar6 + iVar10;
    if (iVar6 + iVar10 < iVar3) {
      iVar10 = iVar3 - iVar6;
      iVar2 = iVar3;
    }
    if (*(int *)(param_1 + 0x8c) < iVar2) {
      iVar10 = *(int *)(param_1 + 0x8c) - iVar6;
    }
    iVar2 = FUN_0c1416ac(iVar9);
    if (iVar2 != 0) {
      iStack_28 = 0x1fffffff;
      aiStack_24[0] = 0x1fffffff;
      iVar2 = FUN_0c16914c(iVar9,0xe0000001,0x1fffffff,iVar10,&iStack_28,aiStack_24);
      iVar3 = FUN_0c1416f0(iVar9);
      goto LAB_0c169b2e;
    }
  }
  else {
    *(int *)(param_1 + 0x154) = param_1;
    if (*(byte *)(param_1 + 0x12d) < 2) {
      piVar1 = (int *)(param_1 + 0x68);
      if (bVar8 == 0xc) {
        piVar1 = (int *)(param_1 + 0x6c);
      }
      iVar2 = *piVar1 * 1000;
      if (iVar2 < 0) {
        iVar2 = iVar2 + 0xf;
      }
      iVar2 = iVar2 >> 4;
    }
    else {
      pcVar7 = *(code **)(param_1 + 0x130);
      if (pcVar7 == (code *)0x0) {
        pcVar7 = (code *)0x1c055411;
      }
      iVar2 = (*pcVar7)(param_1 + 0xcc,bVar8);
    }
    uVar5 = (uint)*(byte *)(param_1 + 0x2d);
    *(int *)(param_1 + 0x148) = iVar2;
    if (iVar2 == 0) goto LAB_0c169aca;
    iVar2 = (iVar2 << 4) / 1000;
    if (iVar2 != 0) goto LAB_0c169ade;
    iVar10 = 0;
LAB_0c169afa:
    if (bVar8 == 3) {
LAB_0c169ba4:
      iVar6 = *(int *)(param_1 + 0x58);
      iVar3 = *(int *)(param_1 + 0x80);
      iVar2 = iVar10 + iVar6;
      if (iVar10 + iVar6 < iVar3) {
        iVar10 = iVar3 - iVar6;
        iVar2 = iVar3;
      }
      if (*(int *)(param_1 + 0x88) < iVar2) {
        iVar10 = *(int *)(param_1 + 0x88) - iVar6;
      }
    }
    else {
LAB_0c169afe:
      if (bVar8 == 0xc) goto LAB_0c169bf0;
    }
    iVar2 = FUN_0c141694(iVar9);
    if (iVar2 != 0) {
      iStack_28 = 0x1fffffff;
      aiStack_24[0] = 0x1fffffff;
      iVar2 = FUN_0c169404(iVar9,0xe0000001,0x1fffffff,iVar10,&iStack_28,aiStack_24);
      iVar3 = FUN_0c1416dc(iVar9);
LAB_0c169b2e:
      iVar6 = iStack_28;
      if (iStack_28 != 0x1fffffff) {
        iVar6 = (iStack_28 + iVar10) - iVar3;
      }
      *(int *)(param_1 + 0x14c) = iVar6;
      iVar6 = aiStack_24[0];
      if (aiStack_24[0] != 0x1fffffff) {
        iVar6 = (aiStack_24[0] + iVar10) - iVar3;
      }
      *(int *)(param_1 + 0x150) = iVar6;
      iVar10 = iVar10 + iVar2;
      if (bVar8 == 0xc) {
        uVar5 = FUN_0c141704(iVar9);
        uVar4 = FUN_0c141718(iVar9);
      }
      else {
        uVar5 = FUN_0c14202c();
        uVar4 = FUN_0c142060(iVar9);
      }
      if ((iVar10 == 0) && (-1 < (int)(uVar4 | uVar5))) goto LAB_0c169bc6;
      iVar2 = 1;
    }
  }
  iVar2 = FUN_0c1427bc(iVar9,bVar8,iVar10,iVar2,param_1 + 0x144);
  if (iVar2 != 0) {
    *(byte *)(param_1 + 0x9c) = *(byte *)(param_1 + 0x9c) & 0xf0;
    return;
  }
LAB_0c169bc6:
  func_0x0c196174(iVar9,0xd,param_1);
  uVar5 = *(byte *)(param_1 + 0xe) & 2;
  if ((*(byte *)(param_1 + 0xe) & 2) != 0) {
    return;
  }
  *(uint *)(param_1 + 0x78) = uVar5;
  *(byte *)(param_1 + 0x9c) = *(byte *)(param_1 + 0x9c) & 0xf0 | (byte)uVar5;
  return;
}


