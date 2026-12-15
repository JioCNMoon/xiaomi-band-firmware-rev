// FUN_0c613c20 @ 0xc613c20  (thumb)

/* WARNING: Possible PIC construction at 0x0c613da4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c613d6e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c613da8) */
/* WARNING: Removing unreachable block (ram,0x0c613d72) */

void FUN_0c613c20(undefined4 param_1)

{
  char *pcVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar4 = func_0x0c597408();
  iVar5 = func_0x0c5976f0(param_1);
  iVar6 = func_0x0c596998(param_1);
  iVar9 = iVar5;
  while( true ) {
    if (iVar9 == 0) {
      return;
    }
    piVar12 = *(int **)(iVar9 + 0x18);
    if (piVar12 != (int *)0x0) break;
    iVar9 = func_0x0c597298();
  }
  if (*(char *)((int)piVar12 + 0x2f) != '\0') {
    return;
  }
  cVar2 = *(char *)((int)piVar12 + 0x2d);
  if (iVar4 < 0) {
    if (cVar2 == '\0') {
LAB_0c613cdc:
      if (iVar6 != 0x21) {
        return;
      }
      uVar8 = func_0x0c596728(iVar5,1);
LAB_0c613d0e:
      iVar9 = *piVar12;
      if (iVar9 == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x0c613d20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar9 + 0x14))(iVar9,iVar4,uVar8);
      return;
    }
    if (iVar6 != 7) {
      return;
    }
LAB_0c613c90:
    iVar9 = piVar12[9];
LAB_0c613c92:
    if (iVar9 < 1) goto LAB_0c613d2a;
    iVar11 = piVar12[10];
  }
  else {
    iVar9 = piVar12[9];
    if (iVar9 <= iVar4) {
      if (cVar2 == '\0') goto LAB_0c613cdc;
      if (iVar6 != 7) {
        return;
      }
      goto LAB_0c613c92;
    }
    iVar11 = piVar12[10];
    iVar13 = iVar11 + iVar4 * 0x1c;
    if (cVar2 == '\0') {
      if (iVar6 != 0x21) {
        return;
      }
      uVar8 = func_0x0c596728(iVar5,1);
      if (iVar13 != 0) {
        *(char *)(iVar13 + 8) = (char)uVar8;
      }
      goto LAB_0c613d0e;
    }
    if (iVar6 != 7) {
      return;
    }
    if (iVar13 != 0) {
      *(byte *)(iVar13 + 8) = *(byte *)(iVar13 + 8) ^ 1;
      goto LAB_0c613c90;
    }
  }
  iVar4 = 0;
  do {
    pcVar1 = (char *)(iVar11 + 8);
    iVar4 = iVar4 + 1;
    iVar11 = iVar11 + 0x1c;
    if (*pcVar1 != '\0') {
      if ((*(char *)((int)piVar12 + 0x2e) != '\0') || (iVar9 = piVar12[7], iVar9 == 0)) {
        *(undefined1 *)((int)piVar12 + 0x2e) = 1;
        FUN_0c61369c(piVar12);
        goto LAB_0c613cbe;
      }
      uStack_28 = CONCAT13(uStack_28._3_1_,0x470000);
      uStack_28 = CONCAT22(uStack_28._2_2_,0x88ff);
      func_0x0c5964d0(iVar9,uStack_28,0);
      func_0x0c596f60(iVar9,0xff,0);
      func_0x0c596708(iVar9,0xff,0);
      goto SUB_0c596820;
    }
  } while (iVar9 != iVar4);
LAB_0c613d2a:
  if ((*(char *)((int)piVar12 + 0x2e) == '\0') || (iVar9 = piVar12[7], iVar9 == 0)) {
    *(undefined1 *)((int)piVar12 + 0x2e) = 0;
    FUN_0c61369c(piVar12);
LAB_0c613cbe:
    iVar9 = piVar12[3];
    *(undefined4 *)(iVar9 + 0x540) = 0;
    func_0x0c595e00(iVar9 + 0x144,0,0x3fc);
    if (*(int *)(iVar9 + 0xa4) != 0) {
      func_0x0c5972e8();
    }
    func_0x0c596ba8(iVar9 + 0xa8,0);
    uVar7 = uRam20116bb4;
    if (-1 < (int)((uint)*(byte *)(iVar9 + 0xd9) << 0x1f)) {
      *(ushort *)(iVar9 + 0xd8) = *(ushort *)(iVar9 + 0xd8) & 0xfe00 | 0x100;
      if (uVar7 == 0) {
        uVar7 = func_0x0c596978(&UNK_0c886b91);
        uRam20116bb4 = uVar7;
      }
      func_0x0c596d90(iVar9,uVar7 & 0xffff,0);
      func_0x0c5961c0(iVar9,0xc);
    }
    if (*(char *)(iVar9 + 0xd8) == '\0') {
      FUN_0c8875e0(iVar9);
    }
    else if (*(char *)(iVar9 + 0xd8) == '\x01') {
      if (-1 < (int)((uint)*(byte *)(iVar9 + 0x550) << 0x1f)) {
        uVar7 = (uint)*(byte *)(iVar9 + 0x13d);
        *(byte *)(iVar9 + 0x550) = *(byte *)(iVar9 + 0x550) | 1;
        if ((int)(uVar7 << 0x1d) < 0) {
          func_0x0c5966b0(iVar9,&UNK_0c88b401);
          uVar7 = (uint)*(byte *)(iVar9 + 0x13d);
        }
        if ((int)(uVar7 << 0x1e) < 0) {
          func_0x0c5966b0(iVar9,&UNK_0c88b37d);
        }
        *(byte *)(iVar9 + 0x13d) = *(byte *)(iVar9 + 0x13d) & 0xd8;
        *(undefined4 *)(iVar9 + 0x134) = 0;
        *(undefined4 *)(iVar9 + 0x138) = 0;
        *(undefined1 *)(iVar9 + 0x122) = 0;
        *(undefined4 *)(iVar9 + 0xd0) = 0;
        func_0x0c5964b8(iVar9,0x300);
        *(byte *)(iVar9 + 0x550) = *(byte *)(iVar9 + 0x550) & 0xfe;
      }
      iVar4 = *(int *)(iVar9 + 0xdc);
      if ((iVar4 != 0) && (uVar3 = *(ushort *)(iVar9 + 0xe0), uVar3 != 0)) {
        iVar5 = 0;
        *(undefined4 *)(iVar9 + 0xdc) = 0;
        *(undefined2 *)(iVar9 + 0xe0) = 0;
        do {
          if (*(int *)(iVar4 + 0xc + iVar5 * 4) != 0) {
            func_0x0c597748();
          }
          iVar5 = iVar5 + 6;
        } while ((uint)uVar3 * 6 - iVar5 != 0);
        func_0x0c596b38(iVar4);
      }
      iVar5 = 0;
      *(undefined4 *)(iVar9 + 0xb4) = 0;
      *(undefined4 *)(iVar9 + 0xb8) = 0;
      iVar4 = (**(code **)(iVar9 + 0x90))(iVar9,*(undefined4 *)(iVar9 + 0x7c));
      if (0 < iVar4) {
        *(int *)(iVar9 + 0xbc) = iVar4;
        if (*(int *)(iVar9 + 0x10c) <= iVar4) {
          iVar4 = *(int *)(iVar9 + 0x10c);
        }
        if (iVar4 < 1) {
          iVar6 = *(int *)(iVar9 + 0xb8) + -1;
        }
        else {
          do {
            FUN_0c888490(iVar9,iVar5,1);
            iVar6 = *(int *)(iVar9 + 0xb8);
            iVar5 = iVar5 + 1;
            *(int *)(iVar9 + 0xb8) = iVar6 + 1;
          } while (iVar4 != iVar5);
        }
        *(int *)(iVar9 + 0xb8) = iVar6;
        if (*(short *)(iVar9 + 0xe0) != 0) {
          *(uint *)(iVar9 + 0x128) = (uint)*(ushort *)(iVar9 + 0xee);
          *(undefined4 *)(iVar9 + 0x124) = 0x80;
          *(undefined4 *)(iVar9 + 0x134) = 0;
          *(undefined4 *)(iVar9 + 0x138) = 0;
          *(undefined1 *)(iVar9 + 0x122) = 0;
          FUN_0c889490(iVar9,1);
          func_0x0c5974f0(iVar9);
          iVar5 = *(int *)(iVar9 + 0xdc) + *(char *)(iVar9 + 0x122) * 0x18;
          uVar8 = func_0x0c597298(*(undefined4 *)(iVar5 + 0xc));
          iVar4 = func_0x0c596100(uVar8,0,0x10);
          iVar5 = func_0x0c596100(*(undefined4 *)(iVar5 + 0xc),0,9);
          *(int *)(iVar9 + 0x548) = iVar4 + iVar5;
        }
        *(byte *)(iVar9 + 0xd9) = *(byte *)(iVar9 + 0xd9) | 2;
      }
    }
    if ((*(int *)(iVar9 + 0xbc) != 0) && (*(int *)(iVar9 + 0x540) == 0)) {
      FUN_0c887524(iVar9);
    }
    if (*(char *)(iVar9 + 0x3c) == '\x01') {
      return;
    }
    uVar7 = func_0x0c596fa0(iVar9);
    uVar10 = *(uint *)(iVar9 + 0xbc);
    if ((uVar10 != 0) && (uVar10 = *(uint *)(iVar9 + 0x540), uVar10 == 0)) {
      uVar10 = FUN_0c887524(iVar9);
    }
    if (uVar10 <= uVar7) {
      *(byte *)(iVar9 + 0x58) = *(byte *)(iVar9 + 0x58) & 0xfe;
      return;
    }
    *(uint *)(iVar9 + 0x50) = uVar7;
    *(uint *)(iVar9 + 0x54) = uVar10;
    *(byte *)(iVar9 + 0x58) = *(byte *)(iVar9 + 0x58) | 1;
    if ((*(char *)(iVar9 + 0x3c) == '\x02') && (*(int *)(iVar9 + 0x44) == 0)) {
      uVar8 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar9);
      *(undefined4 *)(iVar9 + 0x44) = uVar8;
      func_0x0c595ea0();
    }
  }
  else {
    uStack_24 = CONCAT13(uStack_24._3_1_,0x220000);
    uStack_24 = CONCAT22(uStack_24._2_2_,0x2222);
    func_0x0c5964d0(iVar9,uStack_24,0);
    func_0x0c596f60(iVar9,0xff,0);
    func_0x0c596708(iVar9,0xff,0);
  }
SUB_0c596820:
  (*(code *)0x1c02b969)(iVar9);
  return;
}


