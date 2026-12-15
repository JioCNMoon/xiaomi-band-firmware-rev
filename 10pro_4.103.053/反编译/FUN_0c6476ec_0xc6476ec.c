// FUN_0c6476ec @ 0xc6476ec  (thumb)

/* WARNING: Possible PIC construction at 0x0c8abba8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8abbb6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8abbc4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8abbd6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8abbe8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8abc0e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8abc1c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c647424: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c647afa: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c647428) */
/* WARNING: Removing unreachable block (ram,0x0c8abc20) */
/* WARNING: Removing unreachable block (ram,0x0c8abc12) */
/* WARNING: Removing unreachable block (ram,0x0c8abbec) */
/* WARNING: Removing unreachable block (ram,0x0c8abbda) */
/* WARNING: Removing unreachable block (ram,0x0c8abbc8) */
/* WARNING: Removing unreachable block (ram,0x0c595e50) */
/* WARNING: Removing unreachable block (ram,0x0c8abbba) */
/* WARNING: Removing unreachable block (ram,0x0c8abbac) */
/* WARNING: Removing unreachable block (ram,0x0c647afe) */
/* WARNING: Removing unreachable block (ram,0x0c647c04) */
/* WARNING: Removing unreachable block (ram,0x0c647b36) */
/* WARNING: Removing unreachable block (ram,0x0c647b44) */
/* WARNING: Removing unreachable block (ram,0x0c911064) */

void FUN_0c6476ec(int param_1,undefined1 param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iStack_a0;
  undefined *puStack_9c;
  undefined *puStack_90;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_48;
  undefined1 auStack_44 [32];
  
  if (param_1 == 0) {
    return;
  }
  if (param_3 == 0) {
    return;
  }
  iVar3 = func_0x0c596998(param_3);
  puVar4 = (undefined4 *)FUN_0c64678c();
  if (puVar4 == (undefined4 *)0x0) {
    return;
  }
  iVar12 = puVar4[2];
  iVar10 = puVar4[3];
  if (cRam2010691d == '\0') {
    return;
  }
  switch(iVar3) {
  case 2:
  case 3:
  case 5:
  case 6:
  case 8:
    iVar5 = func_0x0c597770();
    if (iVar5 != 0) {
      uVar9 = *puVar4;
      iVar6 = func_0x0c596100(iVar12,0,0x12);
      iStack_a0 = iVar6;
      iStack_a0 = func_0x0c596100(uVar9,0,0x12);
      iRam201068f0 = iVar6 + iStack_a0;
      if (iVar3 == 5) {
        iVar3 = func_0x0c597298(param_1);
        if (iVar10 == iVar3) {
          return;
        }
        *(int *)(iVar12 + 0x18) = param_1;
        if (cRam201068f8 != '\0') {
          return;
        }
        cRam201068f8 = 1;
        bVar1 = false;
        goto FUN_0c8abb98;
      }
      switch(iVar3 + -2) {
      case 0:
      case 4:
        if (cRam201068f8 == '\0') {
          return;
        }
        if (cRam201068f9 == '\0') {
          cRam201068f9 = '\x01';
          piVar7 = (int *)FUN_0c64678c();
          if (piVar7 != (int *)0x0) {
            func_0x0c597318(*piVar7);
            func_0x0c595d70(*piVar7,0);
            iRam20106918 = 0xa0;
            iVar3 = FUN_0c6467e0(cRam2010691d);
            if (iVar3 == 0) {
              iRam20106914 = 0x7c;
            }
            else {
              iRam20106914 = 0xa4;
            }
            func_0x0c596d90(*piVar7,0);
            func_0x0c596d90(piVar7[2],0);
            uVar8 = func_0x0c596478(piVar7[2]);
            if (0 < (int)uVar8) {
              uVar11 = 0;
              do {
                uVar9 = func_0x0c597210(piVar7[2],uVar11);
                iVar3 = (int)uVar11 >> 1;
                uVar13 = uVar11 & 1;
                uVar11 = uVar11 + 1;
                func_0x0c595e38(uVar9,uVar13 * (iRam20106918 + 4),iVar3 * (iRam20106914 + 0x10));
              } while (uVar8 != uVar11);
            }
            uVar9 = 0x10;
            param_1 = *piVar7;
            goto code_r0x0c5964b8;
          }
          iRam201068ec = *(int *)(iVar5 + 0x3c);
          iRam201068e8 = *(int *)(iVar5 + 0x38);
          iRam201068f4 = func_0x0c597550(param_1);
          iVar3 = func_0x0c597318(*puVar4);
          iRam201068e0 = func_0x0c5967c8(param_1);
          iRam201068e4 = func_0x0c597850(param_1);
          iRam201068e4 = iRam201068e4 - iVar3;
          func_0x0c5963f0(param_1,uVar9);
          iVar3 = func_0x0c596490(param_1,0x40000);
          if (iVar3 == 0) {
            func_0x0c596cf0(param_1,0x40000);
          }
          func_0x0c595e38(param_1,iRam201068e0 + iRam201068f0,iRam201068e4);
          FUN_0c6470b8(param_1,0);
        }
        iVar3 = *(int *)(iVar5 + 0x3c);
        if (iVar3 < 0x191) {
          if (iVar3 < 0x50) {
            iVar3 = func_0x0c597318(uVar9);
            func_0x0c595d70(uVar9,iVar3 + -4,0);
code_r0x0c647a04:
            iVar3 = *(int *)(iVar5 + 0x3c);
          }
        }
        else {
          iVar3 = func_0x0c597318(uVar9);
          iVar10 = func_0x0c596ae8(uVar9);
          if (iVar10 <= iVar3) goto code_r0x0c647a04;
          func_0x0c595d70(uVar9,iVar3 + 4,0);
          iVar3 = *(int *)(iVar5 + 0x3c);
        }
        func_0x0c595e38(param_1,iRam201068e0 + (*(int *)(iVar5 + 0x38) - iRam201068e8) +
                                iRam201068f0,iRam201068e4 + (iVar3 - iRam201068ec));
        if ((cRam2010691c == '\0') && (iVar3 = func_0x0c596478(iVar12), 0 < iVar3)) {
          iVar10 = 0;
          do {
            uVar9 = func_0x0c597210(iVar12,iVar10);
            iVar5 = func_0x0c5967c8(param_1);
            iVar6 = func_0x0c5967c8(uVar9);
            iVar5 = iVar5 - iVar6;
            if (iVar5 < 0) {
              iVar5 = -iVar5;
            }
            if (iVar5 < 0x28) {
              iVar5 = func_0x0c597850(param_1);
              iVar6 = func_0x0c597850(uVar9);
              iVar5 = iVar5 - iVar6;
              if (iVar5 < 0) {
                iVar5 = -iVar5;
              }
              if (iVar5 < 0x28) {
                uRam20106910 = iRam201068f4 <= iVar10;
                iRam20106908 = iVar10;
                if ((bool)uRam20106910) {
                  iRam20106908 = iRam201068f4;
                  iRam201068f4 = iVar10;
                  iVar10 = iVar10 + 1;
                }
                iRam2010690c = iRam201068f4;
                iRam201068f4 = iVar10;
                func_0x0c595d30(&iStack_a0);
                uStack_6c = 0xf0;
                uStack_70 = 0x41f00000;
                puStack_90 = &UNK_0c646fad;
                uStack_78 = 0;
                uStack_74 = 0xcf000000;
                puStack_9c = &UNK_0c6471a5;
                iStack_a0 = iVar12;
                func_0x0c597680(&iStack_a0);
                cRam2010691c = 1;
                return;
              }
            }
            iVar10 = iVar10 + 1;
          } while (iVar3 != iVar10);
        }
__cc___4:
        return;
      case 1:
      case 6:
        goto FUN_0c64735c;
      default:
        goto __cc___4;
      }
    }
    if (iVar3 != 3) {
      return;
    }
    uVar9 = *puVar4;
    iVar3 = func_0x0c596100(iVar12,0,0x12);
    iStack_a0 = iVar3;
    iStack_a0 = func_0x0c596100(uVar9,0,0x12);
    iRam201068f0 = iVar3 + iStack_a0;
FUN_0c64735c:
    iVar3 = FUN_0c64678c();
    cVar2 = cRam201068f8;
    if ((iVar3 == 0) || (*(undefined4 *)(*(int *)(iVar3 + 8) + 0x18) = 0, cVar2 == '\0')) {
      return;
    }
    if (param_1 == 0) {
      FUN_0ca4ef40(4,0,0x2cc530a4,0x2cc3f158);
    }
    else {
      func_0x0c5963f0(param_1,*(undefined4 *)(iVar3 + 8));
      func_0x0c5973a8(param_1,iRam201068f4);
      FUN_0c6470b8(param_1,1);
      iVar3 = func_0x0c596490(param_1,0x40000);
      if (iVar3 != 0) {
        uVar9 = 0x40000;
code_r0x0c5964b8:
        (*(code *)0x1c029345)(param_1,uVar9);
        return;
      }
    }
    puVar4 = (undefined4 *)FUN_0c64678c();
    if (puVar4 != (undefined4 *)0x0) {
      func_0x0c596cf0(*puVar4,0x10);
      func_0x0c596d90(puVar4[2],1,0);
      func_0x0c596d90(*puVar4,1,0);
      func_0x0c5974f0(puVar4[2]);
      func_0x0c5974f0(*puVar4);
      *(byte *)(puVar4[2] + 0x33) = *(byte *)(puVar4[2] + 0x33) & 0xf7;
      *(byte *)(puVar4[2] + 0x33) = *(byte *)(puVar4[2] + 0x33) & 0xfb;
    }
    bVar1 = true;
    cRam201068f8 = 0;
    cRam201068f9 = '\0';
FUN_0c8abb98:
    if (bVar1) {
      func_0x0c5974a8();
      uVar9 = func_0x0c596320();
    }
    else {
      func_0x0c5974a8();
      uVar9 = func_0x0c596320();
    }
    (*(code *)0x2c6c89)(uVar9,&UNK_0c8ab6fd);
    return;
  case 4:
    if (cRam2010691c != '\0') {
      return;
    }
    iVar3 = func_0x0c597298(param_1);
    iStack_a0 = param_1;
    if (iVar10 == iVar3) {
      cRam2010691c = 1;
      iRam201068fc = iVar12;
      iRam20106900 = param_1;
      uRam20106904 = param_2;
      func_0x0c5966b0(param_1,&UNK_0c64708d);
      func_0x0c595d30(&iStack_a0);
      puStack_9c = &UNK_0c647045;
      uStack_6c = 100;
      uStack_78 = 0x42c80000;
      uStack_74 = 0xcf000000;
      uStack_70 = 0;
      puStack_90 = &UNK_0c647445;
      func_0x0c597680(&iStack_a0);
      return;
    }
    iVar3 = FUN_0c6467bc();
    if (iVar3 != 0) {
      uVar9 = FUN_0ca41974(0x2cc530dc);
      func_0x0c596e18(auStack_44,0,0x2c);
      uStack_48 = uVar9;
      if (cRam2011a9b8 == '\0') {
        FUN_0c8d9fe4(&UNK_0c90f7c9);
        FUN_0c2809d0(uRam200fdf10,0x2011a958);
        cRam2011a9b8 = '\x01';
      }
      iVar3 = FUN_0c90f574(0);
      func_0x0c5966b0(iVar3,0);
      *(undefined **)(iVar3 + 0x68) = &UNK_0c911001;
      *(undefined4 **)(iVar3 + 0x6c) = &uStack_48;
      *(undefined2 *)(iVar3 + 0x70) = 0;
      *(undefined4 *)(iVar3 + 100) = 2000;
      FUN_0c9107e8(iVar3,&uStack_48);
      FUN_0c90f850(iVar3);
      return;
    }
    cRam2010691c = '\x01';
    iRam201068fc = iVar10;
    iRam20106900 = param_1;
    uRam20106904 = param_2;
    func_0x0c5966b0(param_1,&UNK_0c64708d);
    func_0x0c595d30(&iStack_a0);
    uStack_6c = 100;
    puStack_9c = &UNK_0c647045;
    uStack_78 = 0x42c80000;
    puStack_90 = &UNK_0c647445;
    uStack_74 = 0xcf000000;
    uStack_70 = 0;
    func_0x0c597680(&iStack_a0);
    uVar9 = 1;
    param_1 = puVar4[4];
    goto code_r0x0c5964b8;
  default:
    goto __cc___4;
  case 0x16:
    goto FUN_0c64735c;
  }
}


