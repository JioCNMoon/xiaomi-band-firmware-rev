// FUN_0c74e3a4 @ 0xc74e3a4  (thumb)

/* WARNING: Possible PIC construction at 0x0c889ba0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c889ba4) */

void FUN_0c74e3a4(int param_1)

{
  int *piVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (puRam2010d248 == (undefined4 *)0x0) {
    uVar10 = 0x2cdda26c;
LAB_0c74e494:
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,uVar10,0x2cc8780c,0x2cc52434);
    return;
  }
  if (*(char *)((int)puRam2010d248 + 0x4a) == '\0') {
    return;
  }
  if (param_1 == 2) {
    (**(code **)(puRam2010d248[6] + 4))(puRam2010d248[6],0);
    if (puRam2010d248 != (undefined4 *)0x0) {
      if (puRam2010d248[3] != 0) {
        FUN_0c72cf30(puRam2010d248 + 3);
      }
      puVar11 = puRam2010d248;
      uVar10 = FUN_0c5f91d0(*puRam2010d248,puRam2010d248[4]);
      puVar11[3] = uVar10;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      uStack_28 = FUN_0ca41974(0x2cc8727c);
      uVar6 = puRam2010d248[3];
      uStack_24 = 0xc74ce81;
      uVar10 = FUN_0ca41974(0x2cc87a64);
      FUN_0c5f9294(uVar6,0,0x2cc4cdd0,uVar10,0,&uStack_28,1);
      FUN_0c89e70c(puRam2010d248[3],1);
      return;
    }
    uVar10 = 0x2cdda248;
    goto LAB_0c74e494;
  }
  if (param_1 == 4) {
    if (*(char *)(puRam2010d248 + 0x12) == '\0') {
      return;
    }
    if (puRam2010d248[6] != 0) {
      (**(code **)(puRam2010d248[6] + 0x48))();
    }
  }
  else {
    if (param_1 != 0) {
      return;
    }
    if ((puRam2010d248[6] == 0) ||
       ((**(code **)(puRam2010d248[6] + 0x48))(), puRam2010d248 != (undefined4 *)0x0)) {
      puVar11 = (undefined4 *)puRam2010d248[10];
      if ((puVar11 != (undefined4 *)0x0) &&
         (puVar11 = (undefined4 *)func_0x0c596428(*puVar11), puVar11 != (undefined4 *)0x0)) {
        puVar11 = (undefined4 *)0x1;
      }
    }
    else {
      puVar11 = (undefined4 *)0x0;
    }
    if ((undefined4 *)(uint)*(byte *)((int)puRam2010d248 + 0x49) != puVar11) {
      puVar14 = puVar11;
      FUN_0ca4ef40(6,0,0x2cc87a3c,0x2cc87ddc,0x2cdda26c,puVar11);
      puVar8 = puRam2010d248;
      piVar1 = puRam2010d248 + 5;
      *(char *)((int)puRam2010d248 + 0x49) = (char)puVar11;
      if (*piVar1 != 0) {
        func_0x0c596b38();
        puVar8 = puRam2010d248;
        puRam2010d248[5] = 0;
      }
      func_0x0c5972e8(*puVar8);
      puVar11 = puRam2010d248;
      cVar2 = *(char *)((int)puRam2010d248 + 0x49);
      puRam2010d248[2] = 0;
      puVar11[3] = 0;
      if (cVar2 == '\0') {
        uVar10 = 0x78;
      }
      else {
        uVar10 = 0x50;
      }
      puVar11[1] = 0;
      uVar6 = func_0x0c596660(uVar10);
      puVar8 = puRam2010d248;
      puVar11[5] = uVar6;
      if (puVar8[5] == 0) {
        FUN_0ca4ef40(3,0,0x2cc87a18,0x2cc87ddc,0x2cdda218,puVar14);
      }
      else {
        func_0x0c595e00(puVar8[5],0,uVar10);
      }
      puVar11 = puRam2010d248;
      uVar10 = FUN_0c889960(*puRam2010d248);
      puVar8 = puRam2010d248;
      puVar11[1] = uVar10;
      FUN_0c889fd8(puVar8[1],2);
      uVar6 = puRam2010d248[1];
      uVar10 = FUN_0ca41974(0x2cc52d84);
      uStack_28 = 0;
      FUN_0c889fb8(uVar6,uVar10,1,0);
      uVar10 = FUN_0c889fc8(puRam2010d248[1]);
      uStack_20 = CONCAT13(uStack_20._3_1_,0xffffff);
      FUN_0c5f9860(uVar10,uStack_20);
      FUN_0c88997c(puRam2010d248[1],0x200e12f0);
      FUN_0c88b598(puRam2010d248[1],0);
      func_0x0c5964b8(puRam2010d248[1],0x1000);
      func_0x0c596f00(puRam2010d248[1],8,0);
      func_0x0c595d88(puRam2010d248[1],0x20,0);
      puVar11 = puRam2010d248;
      uStack_1c = func_0x0c596100(puRam2010d248[1],0,0x10);
      puVar11[0x80] = uStack_1c;
      FUN_0c74d540();
      iVar4 = puRam2010d248[1];
      *(undefined4 *)(iVar4 + 0x540) = 0;
      func_0x0c595e00(iVar4 + 0x144,0,0x3fc);
      if (*(int *)(iVar4 + 0xa4) != 0) {
        func_0x0c5972e8();
      }
      func_0x0c596ba8(iVar4 + 0xa8,0);
      uVar5 = uRam20116bb4;
      if (-1 < (int)((uint)*(byte *)(iVar4 + 0xd9) << 0x1f)) {
        *(ushort *)(iVar4 + 0xd8) = *(ushort *)(iVar4 + 0xd8) & 0xfe00 | 0x100;
        if (uVar5 == 0) {
          uVar5 = func_0x0c596978(&UNK_0c886b91);
          uRam20116bb4 = uVar5;
        }
        func_0x0c596d90(iVar4,uVar5 & 0xffff,0);
        func_0x0c5961c0(iVar4,0xc);
      }
      if (*(char *)(iVar4 + 0xd8) == '\0') {
        FUN_0c8875e0(iVar4);
LAB_0c889a42:
        if ((*(int *)(iVar4 + 0xbc) != 0) && (*(int *)(iVar4 + 0x540) == 0)) {
          FUN_0c887524(iVar4);
        }
        if (*(char *)(iVar4 + 0x3c) == '\x01') {
          return;
        }
        uVar5 = func_0x0c596fa0(iVar4);
        uVar7 = *(uint *)(iVar4 + 0xbc);
        if ((uVar7 != 0) && (uVar7 = *(uint *)(iVar4 + 0x540), uVar7 == 0)) {
          uVar7 = FUN_0c887524(iVar4);
        }
        if (uVar7 <= uVar5) {
          *(byte *)(iVar4 + 0x58) = *(byte *)(iVar4 + 0x58) & 0xfe;
          return;
        }
        *(uint *)(iVar4 + 0x50) = uVar5;
        *(uint *)(iVar4 + 0x54) = uVar7;
        *(byte *)(iVar4 + 0x58) = *(byte *)(iVar4 + 0x58) | 1;
        if ((*(char *)(iVar4 + 0x3c) == '\x02') && (*(int *)(iVar4 + 0x44) == 0)) {
          uVar10 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar4);
          *(undefined4 *)(iVar4 + 0x44) = uVar10;
          func_0x0c595ea0();
        }
        (*(code *)0x1c02b969)(iVar4);
        return;
      }
      if (*(char *)(iVar4 + 0xd8) != '\x01') goto LAB_0c889a42;
      if (-1 < (int)((uint)*(byte *)(iVar4 + 0x550) << 0x1f)) {
        uVar5 = (uint)*(byte *)(iVar4 + 0x13d);
        *(byte *)(iVar4 + 0x550) = *(byte *)(iVar4 + 0x550) | 1;
        if ((int)(uVar5 << 0x1d) < 0) {
          func_0x0c5966b0(iVar4,&UNK_0c88b401);
          uVar5 = (uint)*(byte *)(iVar4 + 0x13d);
        }
        if ((int)(uVar5 << 0x1e) < 0) {
          func_0x0c5966b0(iVar4,&UNK_0c88b37d);
        }
        *(byte *)(iVar4 + 0x13d) = *(byte *)(iVar4 + 0x13d) & 0xd8;
        *(undefined4 *)(iVar4 + 0x134) = 0;
        *(undefined4 *)(iVar4 + 0x138) = 0;
        *(undefined1 *)(iVar4 + 0x122) = 0;
        *(undefined4 *)(iVar4 + 0xd0) = 0;
        func_0x0c5964b8(iVar4,0x300);
        *(byte *)(iVar4 + 0x550) = *(byte *)(iVar4 + 0x550) & 0xfe;
      }
      iVar13 = *(int *)(iVar4 + 0xdc);
      if ((iVar13 != 0) && (uVar3 = *(ushort *)(iVar4 + 0xe0), uVar3 != 0)) {
        iVar12 = 0;
        *(undefined4 *)(iVar4 + 0xdc) = 0;
        *(undefined2 *)(iVar4 + 0xe0) = 0;
        do {
          if (*(int *)(iVar13 + 0xc + iVar12 * 4) != 0) {
            func_0x0c597748();
          }
          iVar12 = iVar12 + 6;
        } while ((uint)uVar3 * 6 - iVar12 != 0);
        func_0x0c596b38(iVar13);
      }
      iVar12 = 0;
      *(undefined4 *)(iVar4 + 0xb4) = 0;
      *(undefined4 *)(iVar4 + 0xb8) = 0;
      iVar13 = (**(code **)(iVar4 + 0x90))(iVar4,*(undefined4 *)(iVar4 + 0x7c));
      if (iVar13 < 1) goto LAB_0c889a42;
      *(int *)(iVar4 + 0xbc) = iVar13;
      if (*(int *)(iVar4 + 0x10c) <= iVar13) {
        iVar13 = *(int *)(iVar4 + 0x10c);
      }
      if (iVar13 < 1) {
        iVar9 = *(int *)(iVar4 + 0xb8) + -1;
      }
      else {
        do {
          FUN_0c888490(iVar4,iVar12,1);
          iVar9 = *(int *)(iVar4 + 0xb8);
          iVar12 = iVar12 + 1;
          *(int *)(iVar4 + 0xb8) = iVar9 + 1;
        } while (iVar13 != iVar12);
      }
      *(int *)(iVar4 + 0xb8) = iVar9;
      if (*(short *)(iVar4 + 0xe0) == 0) {
        *(byte *)(iVar4 + 0xd9) = *(byte *)(iVar4 + 0xd9) | 2;
        goto LAB_0c889a42;
      }
      *(uint *)(iVar4 + 0x128) = (uint)*(ushort *)(iVar4 + 0xee);
      *(undefined4 *)(iVar4 + 0x124) = 0x80;
      *(undefined4 *)(iVar4 + 0x134) = 0;
      *(undefined4 *)(iVar4 + 0x138) = 0;
      *(undefined1 *)(iVar4 + 0x122) = 0;
      FUN_0c889490(iVar4,1);
      goto SUB_0c5974f0;
    }
    if (*(char *)(puRam2010d248 + 0x12) == '\0') {
      return;
    }
  }
  cVar2 = *(char *)((int)puRam2010d248 + 0x4b);
  FUN_0c74d540();
  if (*(char *)((int)puRam2010d248 + 0x4b) == cVar2) {
    FUN_0c88a7c0(puRam2010d248[1]);
  }
  else {
    uVar10 = puRam2010d248[1];
    if (((*(char *)((int)puRam2010d248 + 0x49) == '\0') &&
        ((undefined4 *)puRam2010d248[0xe] != (undefined4 *)0x0)) &&
       (iVar4 = func_0x0c596428(*(undefined4 *)puRam2010d248[0xe]), iVar4 != 0)) {
      uVar6 = 7;
    }
    else {
      uVar6 = 4;
    }
    FUN_0c742054(uVar10,uVar6);
  }
  func_0x0c596038(puRam2010d248[1]);
  iVar4 = puRam2010d248[1];
SUB_0c5974f0:
  (*(code *)0x1c02cdb5)(iVar4);
  return;
}


