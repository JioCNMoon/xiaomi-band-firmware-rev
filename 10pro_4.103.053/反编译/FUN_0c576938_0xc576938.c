// FUN_0c576938 @ 0xc576938  (thumb)

void FUN_0c576938(int *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  
  uVar8 = *(uint *)(param_2 + 4);
  if (*param_2 != '\x03') {
    return;
  }
  iVar13 = param_1[0x1c];
  uVar10 = *(uint *)(param_2 + 8);
  cVar1 = param_2[1];
  if (iVar13 == 0) {
    uVar6 = 0xfffffffe;
  }
  else {
    if (cVar1 == '\x05') {
      FUN_0ca4ef40(4,0,0x2cc32ff4,0x2cc32d6c,uVar8,5);
      *(uint *)(iVar13 + 0x10) = uVar8;
      *(undefined1 *)(param_1 + 0x20) = 0;
      return;
    }
    if (cVar1 == '\x03') {
      FUN_0ca4ef40(4,0,0x2cc32ff4,0x2cc32d6c,uVar8,3);
      *(uint *)(iVar13 + 0x10) = uVar8;
      *(undefined1 *)(param_1 + 0x20) = 0;
      iVar13 = param_1[0x1c];
      uVar6 = FUN_0c570804(param_1);
      *(undefined4 *)(iVar13 + 8) = uVar6;
      FUN_0c5702a0(param_1,param_1 + 0x12);
      iVar13 = param_1[0x1c];
      if (iVar13 == 0) {
        return;
      }
      iVar7 = 0;
      FUN_0ca4ef40(6,0,0x2cc330fc,0x2cc32d6c,*(undefined4 *)(iVar13 + 0xc),
                   *(undefined4 *)(iVar13 + 0x10));
      iVar4 = (*(uint *)(iVar13 + 0xc) / 0x3c) * 0x3c;
      do {
        iVar12 = 0;
        uVar8 = 0x20;
        iVar9 = 0;
        do {
          uVar10 = iVar9 << 5;
          do {
            while( true ) {
              uVar11 = uVar10;
              if ((uVar11 < 0x65) &&
                 ((1 << (uVar11 + iVar12 & 0xff) &
                  *(uint *)(iVar13 + (iVar7 * 4 + iVar9 + 8) * 4 + 4)) != 0)) break;
LAB_0c576876:
              uVar10 = uVar11 + 1;
              if (uVar11 + 1 == uVar8) goto LAB_0c5768ea;
            }
            uVar10 = uVar11 & 0xff;
            cVar1 = *(char *)((int)param_1 + 0xe);
            if (99 < uVar10 - 1) goto LAB_0c576876;
            iVar2 = FUN_0c570828(param_1,uVar10,iVar4,0);
            if (iVar2 == 0) {
              FUN_0ca4ef40(4,0,0x2cc330e4,0x2cc32d6c,iVar4,uVar11);
              goto LAB_0c576876;
            }
            FUN_0c5766b8(param_1,iVar4,uVar10,cVar1 == '\x02');
            iVar2 = FUN_0c576410(param_1);
            if (((iVar2 == 0) || (param_1[4] < 0)) || (cVar1 != '\x02')) goto LAB_0c576876;
            FUN_0c287554(param_1[4],param_1 + 0x1e,uRam2ce06868);
            uVar10 = uVar11 + 1;
          } while (uVar11 + 1 != uVar8);
LAB_0c5768ea:
          uVar8 = uVar11 + 0x21;
          iVar9 = iVar9 + 1;
          iVar12 = iVar12 + -0x20;
        } while (iVar9 != 4);
        iVar7 = iVar7 + 1;
        iVar4 = iVar4 + 0x3c;
        if (iVar7 == 0xf) {
          return;
        }
      } while( true );
    }
    uVar11 = uVar10 & 0xff;
    if (uVar11 - 1 < 100) {
      if ((cVar1 == '\0') || (uVar14 = *(uint *)(iVar13 + 0xc), uVar14 == 0)) {
        FUN_0ca4ef40(4,0,0x2cc33014,0x2cc32d6c,uVar8);
        (**(code **)(*param_1 + 0x40))(param_1,param_1 + 0x12);
        *(uint *)(iVar13 + 0xc) = uVar8;
        *(undefined1 *)(param_1 + 0x20) = 1;
        uVar14 = *(uint *)(iVar13 + 0xc);
      }
      if (uVar8 < uVar14) {
        FUN_0ca4ef40(3,0,0x2cc33028,0x2cc32d6c,uVar8,uVar14);
        uVar6 = 0xfffffffb;
      }
      else {
        uVar3 = uVar8 + (uVar14 / 0x3c) * -0x3c;
        uVar5 = uVar3 / 0x3c;
        if (uVar3 < 900) {
          iVar13 = iVar13 + (uVar5 * 4 + (uVar11 >> 5)) * 4;
          *(uint *)(iVar13 + 0x24) = 1 << (uVar10 & 0x1f) | *(uint *)(iVar13 + 0x24);
          return;
        }
        FUN_0ca4ef40(3,0,0x2cc33048,0x2cc32d6c,uVar14,uVar8,uVar5);
        uVar6 = 0xfffffffa;
      }
    }
    else {
      uVar6 = 0xfffffffc;
    }
  }
  FUN_0ca4ef40(3,0,0x2cc33114,0x2cc32d6c,uVar6);
  return;
}


