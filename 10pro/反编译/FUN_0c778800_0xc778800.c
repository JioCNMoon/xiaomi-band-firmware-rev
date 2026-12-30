// FUN_0c778800 @ 0xc778800  (thumb)

void FUN_0c778800(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  iVar4 = *(int *)(param_1 + 8);
  uVar8 = *(uint *)(iVar4 + 0x20);
  iVar7 = *(int *)(iVar4 + 4);
  if ((uVar8 & 0x200) == 0) {
    bVar5 = 0;
    bVar3 = 0;
  }
  else {
    bVar3 = *(byte *)(iVar7 + 0x1c);
    bVar5 = *(byte *)(iVar7 + 0x1d);
  }
  uVar6 = uVar8 & 0x40;
  if (*(int *)(*(int *)(iVar4 + 0xc) + 0x14) == 0) {
    if (uVar6 != 0) {
      uVar6 = 1;
    }
    iVar4 = uVar6 << 6;
  }
  else {
    bVar1 = *(byte *)(iVar7 + 0x5e);
    bVar2 = *(byte *)(iVar7 + 0x5f);
    if (uVar6 == 0) {
      if ((bVar1 & 3) == 3) {
        bVar5 = bVar5 & 0xfe;
      }
      if ((bVar1 & 0xc) == 0xc) {
        bVar5 = bVar5 & 0xfd;
      }
      if ((bVar1 & 0x10) != 0) {
        bVar5 = bVar5 & 0xfb;
      }
      if ((bVar2 & 3) == 3) {
        bVar3 = bVar3 & 0xfe;
      }
      if ((bVar2 & 0xc) == 0xc) {
        bVar3 = bVar3 & 0xfd;
      }
      iVar4 = 0;
      if ((bVar2 & 0x10) != 0) {
        bVar3 = bVar3 & 0xfb;
      }
    }
    else {
      if ((bVar1 & 3) == 3) {
        bVar3 = bVar3 & 0xfe;
      }
      if ((bVar1 & 0xc) == 0xc) {
        bVar3 = bVar3 & 0xfd;
      }
      if ((bVar1 & 0x10) != 0) {
        bVar3 = bVar3 & 0xfb;
      }
      if ((bVar2 & 3) == 3) {
        bVar5 = bVar5 & 0xfe;
      }
      if ((bVar2 & 0xc) == 0xc) {
        bVar5 = bVar5 & 0xfd;
      }
      iVar4 = 0x40;
      if ((bVar2 & 0x10) != 0) {
        bVar5 = bVar5 & 0xfb;
      }
    }
  }
  if ((int)(uVar8 << 0x1b) < 0) {
    bVar5 = bVar5 & 6;
    bVar3 = bVar3 & 6;
  }
  if (bVar5 == 0) {
    if (bVar3 == 0) {
      FUN_0c778280();
      return;
    }
    if (iVar4 != 0) {
LAB_0c7788d0:
      FUN_0c7788e8();
      return;
    }
  }
  else if (iVar4 == 0) goto LAB_0c7788d0;
  return;
}


