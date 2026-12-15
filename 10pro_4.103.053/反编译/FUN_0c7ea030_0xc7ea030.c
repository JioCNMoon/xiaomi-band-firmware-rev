// FUN_0c7ea030 @ 0xc7ea030  (thumb)

/* WARNING: Possible PIC construction at 0x0c7e8da0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7e8e92: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7e8dfe: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7e8e1c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7ea0ee: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7ea100: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7ea0f2) */
/* WARNING: Removing unreachable block (ram,0x0c7e8e02) */
/* WARNING: Removing unreachable block (ram,0x0c7e8e20) */
/* WARNING: Removing unreachable block (ram,0x0c7e8ec2) */
/* WARNING: Removing unreachable block (ram,0x0c7e8e14) */
/* WARNING: Removing unreachable block (ram,0x0c7e8e96) */
/* WARNING: Removing unreachable block (ram,0x0c7e8e9a) */
/* WARNING: Removing unreachable block (ram,0x0c7e8eaa) */
/* WARNING: Removing unreachable block (ram,0x0c7e8eb0) */
/* WARNING: Removing unreachable block (ram,0x0c7e8da4) */
/* WARNING: Removing unreachable block (ram,0x0c7ea104) */

void FUN_0c7ea030(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_2c;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  piVar5 = *(int **)(iRam2011230c + 0x10);
  if ((piVar5 == (int *)0x0) || (*(int *)(iRam2011230c + 8) == 0)) {
    return;
  }
  if (*piVar5 == 0) {
    if (piVar5[1] == 0) {
      return;
    }
    (**(code **)(iRam200eade4 + 0x70))();
    iVar6 = iRam2011230c;
    uStack_1c = 0x4788ff;
    *(byte *)(*(int *)(iRam2011230c + 0x10) + 0x32) =
         *(byte *)(*(int *)(iRam2011230c + 0x10) + 0x32) & 0xfc | 1;
    piVar5 = *(int **)(iVar6 + 0x10);
    iVar6 = piVar5[1];
    iVar3 = iVar6;
    if (iVar6 != 0) {
      iVar3 = func_0x0c596e28(iVar6,0x2cdfaf84);
      uStack_20 = uStack_1c;
      if (iVar3 != 0) goto SUB_0c5966a0;
      piVar5 = *(int **)(iRam2011230c + 0x10);
      iVar3 = piVar5[1];
    }
  }
  else {
    (**(code **)(iRam200eade4 + 0x70))(*(int *)(iRam2011230c + 8),*piVar5);
    iVar6 = iRam2011230c;
    uStack_1c = 0x4788ff;
    *(byte *)(*(int *)(iRam2011230c + 0x10) + 0x32) =
         *(byte *)(*(int *)(iRam2011230c + 0x10) + 0x32) & 0xfc | 2;
    piVar5 = *(int **)(iVar6 + 0x10);
    iVar6 = *piVar5;
    iVar3 = iVar6;
    if (iVar6 != 0) {
      iVar3 = func_0x0c596e28(iVar6,0x2cdfaf84);
      uStack_20 = uStack_1c;
      if (iVar3 != 0) goto SUB_0c5966a0;
      piVar5 = *(int **)(iRam2011230c + 0x10);
      iVar3 = *piVar5;
    }
  }
  if (piVar5 == (int *)0x0) {
    return;
  }
  iVar4 = piVar5[7];
  if ((iVar4 == 0) || (iVar6 = piVar5[8], iVar6 == 0)) {
    return;
  }
  if (*(char *)((int)piVar5 + 0x33) == '\0') {
    if (piVar5[1] == iVar3) {
      uVar2 = FUN_0ca41974(0x2cc9e19c);
      func_0x0c595c20(iVar4,uVar2);
      iVar6 = piVar5[8];
    }
    if (piVar5[2] == iVar3) {
      func_0x0c5964b8(iVar6,1);
      iVar6 = piVar5[8];
      uVar2 = FUN_0ca41974(0x2cc9e1b4);
      func_0x0c595c20(iVar6,uVar2);
      iVar6 = piVar5[8];
    }
    if (piVar5[3] == iVar3) {
      uVar2 = 0x2cc9e1b4;
LAB_0c7e8dda:
      uVar2 = FUN_0ca41974(uVar2);
      func_0x0c595c20(iVar6,uVar2);
      iVar6 = piVar5[8];
    }
LAB_0c7e8d70:
    bVar1 = *(byte *)((int)piVar5 + 0x33);
  }
  else {
    if (*(char *)((int)piVar5 + 0x33) == '\x01') {
      if (piVar5[1] == iVar3) {
        uVar2 = FUN_0ca41974(0x2cca4dec);
        func_0x0c595c20(iVar4,uVar2);
        iVar6 = piVar5[8];
      }
      if (piVar5[2] == iVar3) {
        func_0x0c5964b8(iVar6,1);
        iVar6 = piVar5[8];
        uVar2 = FUN_0ca41974(0x2cca4e0c);
        func_0x0c595c20(iVar6,uVar2);
        iVar6 = piVar5[8];
      }
      if (piVar5[3] == iVar3) {
        uVar2 = 0x2cca4e0c;
        goto LAB_0c7e8dda;
      }
      goto LAB_0c7e8d70;
    }
    func_0x0c596cf0(iVar6,1);
    func_0x0c5964b8(piVar5[7],1);
    bVar1 = *(byte *)((int)piVar5 + 0x33);
    iVar6 = piVar5[8];
  }
  if (bVar1 - 2 < 2) {
    func_0x0c5966a0(iVar6,0xffffff,0);
    uStack_44 = 0xffffff;
    iVar6 = piVar5[7];
    uStack_20 = uStack_44;
  }
  else if (piVar5[1] == iVar3) {
    uStack_40 = 0xffffff;
    uStack_20 = uStack_40;
  }
  else if (((piVar5[2] == iVar3) || (piVar5[3] == iVar3)) && (bVar1 < 2)) {
    func_0x0c5966a0(iVar6,0x4788ff,0);
    uStack_2c = 0xffffff;
    iVar6 = piVar5[7];
    uStack_20 = uStack_2c;
  }
  else {
    uStack_20 = 0x4788ff;
  }
SUB_0c5966a0:
  (*(code *)0x2c5bb5)(iVar6,uStack_20,0);
  return;
}


