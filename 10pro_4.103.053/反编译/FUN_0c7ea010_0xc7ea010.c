// FUN_0c7ea010 @ 0xc7ea010  (thumb)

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

int FUN_0c7ea010(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_40;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  iVar3 = 0x11;
  piVar6 = *(int **)(iRam2011230c + 0x10);
  if ((piVar6 == (int *)0x0) || (iVar3 = *(int *)(iRam2011230c + 8), iVar3 == 0)) {
    return iVar3;
  }
  if (*piVar6 == 0) {
    if (piVar6[1] == 0) {
      return iVar3;
    }
    (**(code **)(iRam200eade4 + 0x70))();
    iVar3 = iRam2011230c;
    uStack_30 = 0x4788ff;
    *(byte *)(*(int *)(iRam2011230c + 0x10) + 0x32) =
         *(byte *)(*(int *)(iRam2011230c + 0x10) + 0x32) & 0xfc | 1;
    piVar6 = *(int **)(iVar3 + 0x10);
    iVar3 = piVar6[1];
    iVar4 = iVar3;
    if (iVar3 != 0) {
      iVar4 = func_0x0c596e28(iVar3,0x2cdfaf84);
      uStack_34 = uStack_30;
      if (iVar4 != 0) goto SUB_0c5966a0;
      piVar6 = *(int **)(iRam2011230c + 0x10);
      iVar4 = piVar6[1];
    }
  }
  else {
    (**(code **)(iRam200eade4 + 0x70))(iVar3,*piVar6);
    iVar3 = iRam2011230c;
    uStack_30 = 0x4788ff;
    *(byte *)(*(int *)(iRam2011230c + 0x10) + 0x32) =
         *(byte *)(*(int *)(iRam2011230c + 0x10) + 0x32) & 0xfc | 2;
    piVar6 = *(int **)(iVar3 + 0x10);
    iVar3 = *piVar6;
    iVar4 = iVar3;
    if (iVar3 != 0) {
      iVar4 = func_0x0c596e28(iVar3,0x2cdfaf84);
      uStack_34 = uStack_30;
      if (iVar4 != 0) goto SUB_0c5966a0;
      piVar6 = *(int **)(iRam2011230c + 0x10);
      iVar4 = *piVar6;
    }
  }
  if (piVar6 == (int *)0x0) {
    return iVar4;
  }
  iVar5 = piVar6[7];
  if ((iVar5 == 0) || (iVar3 = piVar6[8], iVar3 == 0)) {
    return iVar4;
  }
  if (*(char *)((int)piVar6 + 0x33) == '\0') {
    if (piVar6[1] == iVar4) {
      uVar2 = FUN_0ca41974(0x2cc9e19c);
      func_0x0c595c20(iVar5,uVar2);
      iVar3 = piVar6[8];
    }
    if (piVar6[2] == iVar4) {
      func_0x0c5964b8(iVar3,1);
      iVar3 = piVar6[8];
      uVar2 = FUN_0ca41974(0x2cc9e1b4);
      func_0x0c595c20(iVar3,uVar2);
      iVar3 = piVar6[8];
    }
    if (piVar6[3] == iVar4) {
      uVar2 = 0x2cc9e1b4;
LAB_0c7e8dda:
      uVar2 = FUN_0ca41974(uVar2);
      func_0x0c595c20(iVar3,uVar2);
      iVar3 = piVar6[8];
    }
LAB_0c7e8d70:
    bVar1 = *(byte *)((int)piVar6 + 0x33);
  }
  else {
    if (*(char *)((int)piVar6 + 0x33) == '\x01') {
      if (piVar6[1] == iVar4) {
        uVar2 = FUN_0ca41974(0x2cca4dec);
        func_0x0c595c20(iVar5,uVar2);
        iVar3 = piVar6[8];
      }
      if (piVar6[2] == iVar4) {
        func_0x0c5964b8(iVar3,1);
        iVar3 = piVar6[8];
        uVar2 = FUN_0ca41974(0x2cca4e0c);
        func_0x0c595c20(iVar3,uVar2);
        iVar3 = piVar6[8];
      }
      if (piVar6[3] == iVar4) {
        uVar2 = 0x2cca4e0c;
        goto LAB_0c7e8dda;
      }
      goto LAB_0c7e8d70;
    }
    func_0x0c596cf0(iVar3,1);
    func_0x0c5964b8(piVar6[7],1);
    bVar1 = *(byte *)((int)piVar6 + 0x33);
    iVar3 = piVar6[8];
  }
  if (bVar1 - 2 < 2) {
    func_0x0c5966a0(iVar3,0xffffff,0);
    uStack_58 = 0xffffff;
    iVar3 = piVar6[7];
    uStack_34 = uStack_58;
  }
  else if (piVar6[1] == iVar4) {
    uStack_54 = 0xffffff;
    uStack_34 = uStack_54;
  }
  else if (((piVar6[2] == iVar4) || (piVar6[3] == iVar4)) && (bVar1 < 2)) {
    func_0x0c5966a0(iVar3,0x4788ff,0);
    uStack_40 = 0xffffff;
    iVar3 = piVar6[7];
    uStack_34 = uStack_40;
  }
  else {
    uStack_34 = 0x4788ff;
  }
SUB_0c5966a0:
  iVar3 = (*(code *)0x2c5bb5)(iVar3,uStack_34,0);
  return iVar3;
}


