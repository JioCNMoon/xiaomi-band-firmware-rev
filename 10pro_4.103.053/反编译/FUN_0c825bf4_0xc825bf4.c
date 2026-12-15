// FUN_0c825bf4 @ 0xc825bf4  (thumb)

void FUN_0c825bf4(undefined4 param_1,int param_2)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  byte bVar14;
  
  if (param_2 == 0) {
    return;
  }
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7ca04,0x2cc66bd0,0x2cdffd04);
    return;
  }
  iVar4 = FUN_0c8aeaf4();
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2cccc3b0,0x2cc66bd0,0x2cdffd04);
    return;
  }
  bVar2 = *(byte *)(iVar4 + 0x94);
  if (bVar2 == 0) {
    iVar4 = FUN_0c8aeb0c();
    if (iVar4 == 0) {
      FUN_0ca4ef40(3,0,0x2cc954ec,0x2cc66bd0,0x2cdffd04);
      return;
    }
    iVar11 = iVar4 + 8;
    puVar5 = (uint *)FUN_0c8aebfc(iVar11);
    if (puVar5 == (uint *)0x0) {
      uVar12 = 0;
    }
    else {
      uVar12 = *puVar5;
    }
  }
  else {
    iVar11 = iVar4 + 8;
    puVar5 = (uint *)FUN_0c8aebfc(iVar11);
    if (puVar5 == (uint *)0x0) {
      if ((*(short *)(iVar4 + 0x92) != 0) ||
         (uVar12 = *(uint *)(iVar4 + 0x98) & 0xffff00, uVar12 != 0)) goto LAB_0c8d32f0;
    }
    else {
      uVar12 = *puVar5;
    }
    uVar7 = *(uint *)(iVar4 + 0x9c);
    if (uVar7 <= uVar12) {
LAB_0c8d32f0:
      FUN_0c8af6dc(puVar5);
      FUN_0ca4ef40(3,0,0x2cccc3d8,0x2cc66bd0,0x2cdffd04,iVar11);
      return;
    }
    iVar9 = *(int *)(iVar4 + 0xa0);
    if (iVar9 == 0) {
      if ((*(char *)(iVar4 + 0x94) == '\0') || (uVar7 == 1)) goto LAB_0c8d32f0;
    }
    else {
      pcVar10 = (char *)(uVar12 * 0x41 + iVar9);
      bVar3 = pcVar10[0x40];
      bVar14 = bVar3 & 0xfd;
      if ((bVar3 & 0xfd) != 0) goto LAB_0c8d32f0;
      iVar8 = iVar9;
      do {
        pcVar1 = (char *)(iVar8 + 0x40);
        iVar8 = iVar8 + 0x41;
        if (*pcVar1 == '\x02') {
          bVar14 = bVar2;
        }
      } while (iVar8 != uVar7 * 0x41 + iVar9);
      uVar12 = 0;
      uVar13 = uVar7;
      if (bVar3 == 2) {
        while( true ) {
          iVar8 = iVar9 + uVar12 * 0x41;
          if (((*(char *)(iVar8 + 0x40) == '\x01') && (*(char *)(iVar9 + uVar12 * 0x41) != '\0')) &&
             (*pcVar10 != '\0')) {
            iVar9 = func_0x0c597140(iVar8,pcVar10);
            if (iVar9 == 0) {
              uVar7 = *(uint *)(iVar4 + 0x9c);
              if (uVar7 == uVar13) {
                uVar13 = uVar12;
              }
            }
            else {
              iVar9 = func_0x0c5975d8(pcVar10);
              iVar6 = FUN_0ca4eea8(iVar8,pcVar10);
              if ((iVar6 == 0) && (iVar9 = func_0x0c597140(iVar8 + iVar9,0x2cccc40c), iVar9 == 0))
              goto LAB_0c8d319c;
              uVar7 = *(uint *)(iVar4 + 0x9c);
            }
          }
          uVar12 = uVar12 + 1;
          if (uVar7 <= uVar12) break;
          iVar9 = *(int *)(iVar4 + 0xa0);
        }
      }
      else {
        while( true ) {
          iVar8 = iVar9 + uVar12 * 0x41;
          if (((*(char *)(iVar8 + 0x40) == '\x01') && (*(char *)(iVar9 + uVar12 * 0x41) != '\0')) &&
             (*pcVar10 != '\0')) {
            iVar9 = func_0x0c597140(iVar8,pcVar10);
            if (iVar9 == 0) {
              uVar7 = *(uint *)(iVar4 + 0x9c);
              if (uVar13 == uVar7) {
                uVar13 = uVar12;
              }
            }
            else {
              func_0x0c5975d8(pcVar10);
              uVar7 = *(uint *)(iVar4 + 0x9c);
            }
          }
          uVar12 = uVar12 + 1;
          if (uVar7 <= uVar12) break;
          iVar9 = *(int *)(iVar4 + 0xa0);
        }
      }
      uVar12 = uVar13;
      if (uVar12 < uVar7) goto LAB_0c8d319c;
      if ((((bVar14 != 0) || (*(char *)(iVar4 + 0x94) == '\0')) || (uVar7 < 2)) ||
         (*(char *)(*(int *)(iVar4 + 0xa0) + 0x81) != '\x01')) goto LAB_0c8d32f0;
    }
    uVar12 = 1;
  }
LAB_0c8d319c:
  FUN_0c8b2fb4(iVar4,1);
  iVar9 = iRam20117614;
  if (iRam20117614 != 0) {
    iVar6 = func_0x0c597140(iRam20117614,iVar11);
    iVar8 = iRam20117614;
    if (iVar6 == 0) {
      FUN_0c8b8f60(*(undefined4 *)(iVar9 + 0x50));
      FUN_0c8c29b0(*(undefined4 *)(iVar9 + 0x4c),0);
      FUN_0c8c29b0(*(undefined4 *)(iVar9 + 0x4c),1);
      FUN_0c8b8fcc(*(undefined4 *)(iVar9 + 0x50));
      FUN_0c8af6dc(puVar5);
      FUN_0ca4ef40(6,0,0x2cccc410,0x2cc66bd0,0x2cdffd04,iVar11);
      return;
    }
    if (iRam20117614 != 0) {
      FUN_0ca4ef40(6,0,0x2cccc38c,0x2cc66bd0,0x2cdffd1c,iRam20117614);
      FUN_0c8b8f60(*(undefined4 *)(iVar8 + 0x50));
      if (iRam20117614 != 0) {
        FUN_0c8d2914();
      }
      iRam20117614 = 0;
    }
  }
  iRam20117614 = FUN_0c8d27c8(param_2,iVar4,uVar12,puVar5);
  if (iRam20117614 == 0) {
    FUN_0c8af6dc(puVar5);
    FUN_0ca4ef40(6,0,0x2cccc444,0x2cc66bd0,0x2cdffd04,iVar11);
  }
  else {
    FUN_0c8b8fcc(*(undefined4 *)(iRam20117614 + 0x50));
    FUN_0c8af6dc(puVar5);
    FUN_0ca4ef40(6,0,0x2cccc470,0x2cc66bd0,0x2cdffd04,iVar11);
  }
  return;
}


