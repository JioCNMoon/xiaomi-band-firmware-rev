// FUN_0c69fa1c @ 0xc69fa1c  (thumb)

/* WARNING: Possible PIC construction at 0x0c69fb9a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c69fbd4: Changing call to branch */

void FUN_0c69fa1c(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  undefined4 uVar11;
  byte bVar12;
  int iVar13;
  byte bVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [20];
  
  if ((piRam20108b5c == (int *)0x0) || ((char)piRam20108b5c[7] == '\0')) {
    return;
  }
  iVar3 = func_0x0c595db0(param_2);
  if (((piRam20108b5c[9] == 0) || (iVar4 = func_0x0c596428(), iVar3 == 0)) || (iVar4 < 1)) {
    FUN_0ca4ef40(6,0,0x2cc65900,0x2cc65e90);
    return;
  }
  if (piRam20108b5c[8] == 0) {
    return;
  }
  *(undefined1 *)(piRam20108b5c + 7) = 0;
  func_0x0c5972e8();
  func_0x0c595e00(piRam20108b5c,0,0x18);
  if (piRam20108b5c[8] == 0) {
    FUN_0ca4ef40(3,0,0x2cc65754,0x2cc65e90);
  }
  else {
    FUN_0c69f65c();
  }
  piVar10 = piRam20108b5c;
  *(undefined1 *)(piRam20108b5c + 7) = 1;
  iVar8 = piVar10[3];
  iVar5 = FUN_0c87c204(iVar8,0xff281d);
  if (iVar5 == 0) {
    FUN_0ca4ef40(3,0,0x2cc65924,0x2cc65e90);
  }
  else {
    uVar15 = 0;
    uVar17 = 0xfa;
    iVar16 = 0;
    iVar18 = 0;
    iVar13 = iVar3;
    do {
      if (*(char *)(iVar13 + 9) != '\0') {
        FUN_0c87c4c4(iVar8,iVar5,iVar18,*(undefined1 *)(iVar13 + 10));
        uVar9 = (uint)*(byte *)(iVar13 + 10);
        iVar16 = iVar16 + 1;
        if (uVar9 <= uVar17) {
          uVar17 = uVar9;
        }
        if (uVar15 < uVar9) {
          uVar15 = uVar9;
        }
      }
      iVar18 = iVar18 + 1;
      iVar13 = iVar13 + 0x14;
    } while (iVar4 != iVar18);
    if (iVar16 != 0) {
      if ((iVar16 == 1) || (uVar17 == uVar15)) {
        FUN_0c878c2c(iVar8,1,uVar15 - 0x1e);
      }
      else {
        FUN_0c878c2c(iVar8,1,uVar17);
      }
    }
  }
  bVar14 = 0;
  bVar12 = 0xfa;
  iVar4 = iVar3 + iVar4 * 0x14;
  do {
    if (*(char *)(iVar3 + 9) != '\0') {
      bVar1 = *(byte *)(iVar3 + 10);
      if (bVar1 <= bVar12) {
        bVar12 = bVar1;
      }
      if (bVar14 < bVar1) {
        bVar14 = bVar1;
      }
    }
    iVar3 = iVar3 + 0x14;
  } while (iVar4 != iVar3);
  if (bVar14 == bVar12) {
    bVar12 = bVar14 - 0x1e;
  }
  piVar10 = piRam20108b5c;
  if (piRam20108b5c[4] != 0) {
    func_0x0c597748();
    piVar10 = piRam20108b5c;
    piRam20108b5c[4] = 0;
  }
  if (piVar10[5] != 0) {
    func_0x0c597748();
    piVar10 = piRam20108b5c;
    piRam20108b5c[5] = 0;
  }
  iVar3 = func_0x0c597298(piVar10[3]);
  piVar10 = piRam20108b5c;
  if (iVar3 != 0) {
    FUN_0ca46938(auStack_48,0x10,0x2cc8e008,bVar14);
    piVar10 = piRam20108b5c;
    iVar4 = FUN_0c65f050(iVar3,auStack_48,3,0xfffffffc);
    piVar2 = piRam20108b5c;
    piVar10[4] = iVar4;
    iVar4 = piVar2[4];
    if (iVar4 != 0) {
      uVar11 = 1;
      uVar7 = 0xfffffffe;
      uVar6 = 3;
      goto SUB_0c597290;
    }
    FUN_0ca46938(auStack_38,0x10,0x2cc8e008,bVar12);
    piVar2 = piRam20108b5c;
    iVar3 = FUN_0c65f050(iVar3,auStack_38,3,0xfffffffc);
    piVar10 = piRam20108b5c;
    piVar2[5] = iVar3;
    iVar4 = piVar10[5];
    if (iVar4 != 0) {
      uVar11 = 0x7e;
      uVar7 = 0xfffffffe;
      uVar6 = 3;
      goto SUB_0c597290;
    }
  }
  if (piVar10[10] == 0) {
    iVar3 = *piVar10;
    if (iVar3 == 0) {
      return;
    }
LAB_0c69fc2e:
    FUN_0c5f6660(iVar3,0,0x2cbe8de4,0x2cbd9654);
  }
  else {
    iVar4 = func_0x0c596428();
    iVar3 = *piVar10;
    if (iVar3 == 0) {
      return;
    }
    if (iVar4 < 1) goto LAB_0c69fc2e;
    FUN_0c5f6660(iVar3,0,0x2cc8e008);
  }
  uVar11 = 0xffffffa3;
  uVar7 = 0;
  uVar6 = 5;
  iVar4 = *piVar10;
SUB_0c597290:
  (*(code *)0x1c02afdd)(iVar4,uVar6,uVar7,uVar11);
  return;
}


