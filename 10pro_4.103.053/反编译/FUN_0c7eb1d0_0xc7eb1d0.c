// FUN_0c7eb1d0 @ 0xc7eb1d0  (thumb)

/* WARNING: Possible PIC construction at 0x0c7e8da0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7e8e92: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7e8dfe: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7e8e1c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7eb31a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7eb2fa: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7eb2e6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7eb22e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7eb2ea) */
/* WARNING: Removing unreachable block (ram,0x0c7eb2fe) */
/* WARNING: Removing unreachable block (ram,0x0c7eb31e) */
/* WARNING: Removing unreachable block (ram,0x0c7e8e02) */
/* WARNING: Removing unreachable block (ram,0x0c7e8e20) */
/* WARNING: Removing unreachable block (ram,0x0c7e8ec2) */
/* WARNING: Removing unreachable block (ram,0x0c7e8e14) */
/* WARNING: Removing unreachable block (ram,0x0c7e8e96) */
/* WARNING: Removing unreachable block (ram,0x0c7e8e9a) */
/* WARNING: Removing unreachable block (ram,0x0c7e8eaa) */
/* WARNING: Removing unreachable block (ram,0x0c7e8eb0) */
/* WARNING: Removing unreachable block (ram,0x0c7e8da4) */
/* WARNING: Removing unreachable block (ram,0x0c7eb232) */

void FUN_0c7eb1d0(int param_1,undefined3 param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  if ((param_1 == 0) || (*(int *)(iRam2011230c + 0x10) == 0)) {
    return;
  }
  iVar3 = func_0x0c596e28(param_1,0x2cdfaf84);
  iVar4 = param_1;
  if (iVar3 != 0) goto SUB_0c5966a0;
  if ((param_3 != 0) && (*(int *)(iRam2011230c + 8) != 0)) {
    (**(code **)(iRam200eade4 + 0x70))(*(int *)(iRam2011230c + 8),param_1);
  }
  iVar3 = *(int *)(iRam2011230c + 0x10);
  iVar5 = *(int *)(iVar3 + 4);
  iVar4 = *(int *)(iVar3 + 8);
  if (param_1 == iVar5) {
    if (iVar4 == 0) {
      iVar4 = *(int *)(iVar3 + 0xc);
      if ((iVar4 != 0) && (-1 < *(int *)(iVar4 + 0x2c) << 0x1f)) goto LAB_0c7eb28e;
    }
    else {
      if ((*(int *)(iVar4 + 0x2c) << 0x1f < 0) &&
         ((iVar3 = *(int *)(iVar3 + 0xc), iVar3 != 0 && ((*(uint *)(iVar3 + 0x2c) & 1) == 0)))) {
        iVar4 = iVar3;
      }
LAB_0c7eb28e:
      param_2 = 0xffffff;
      iVar3 = func_0x0c596e28(iVar4,0x2cdfaf84);
      if (iVar3 != 0) goto SUB_0c5966a0;
      iVar3 = *(int *)(iRam2011230c + 0x10);
    }
    param_1 = iVar5;
    if (*(int *)(iVar3 + 0x1c) != 0) {
      func_0x0c5964b8(*(int *)(iVar3 + 0x1c),1);
      iVar3 = *(int *)(iRam2011230c + 0x10);
    }
  }
  else {
    if ((param_1 != iVar4) && (param_1 != *(int *)(iVar3 + 0xc))) {
      return;
    }
    param_2 = 0xffffff;
    if (iVar5 != 0) {
      iVar3 = func_0x0c596e28(iVar5,0x2cdfaf84);
      iVar4 = iVar5;
      if (iVar3 != 0) goto SUB_0c5966a0;
      iVar3 = *(int *)(iRam2011230c + 0x10);
    }
    if (((param_1 == *(int *)(iVar3 + 0xc)) && (iVar4 = *(int *)(iVar3 + 8), iVar4 != 0)) &&
       ((*(uint *)(iVar4 + 0x2c) & 1) == 0)) {
      param_2 = 0xffffff;
      iVar3 = func_0x0c596e28(iVar4,0x2cdfaf84);
      if (iVar3 != 0) goto SUB_0c5966a0;
      iVar3 = *(int *)(iRam2011230c + 0x10);
    }
    if (*(int *)(iVar3 + 0x20) != 0) {
      func_0x0c5964b8(*(int *)(iVar3 + 0x20),1);
      iVar3 = *(int *)(iRam2011230c + 0x10);
    }
  }
  if (iVar3 == 0) {
    return;
  }
  iVar5 = *(int *)(iVar3 + 0x1c);
  if ((iVar5 == 0) || (iVar4 = *(int *)(iVar3 + 0x20), iVar4 == 0)) {
    return;
  }
  if (*(char *)(iVar3 + 0x33) == '\0') {
    if (*(int *)(iVar3 + 4) == param_1) {
      uVar2 = FUN_0ca41974(0x2cc9e19c);
      func_0x0c595c20(iVar5,uVar2);
      iVar4 = *(int *)(iVar3 + 0x20);
    }
    if (*(int *)(iVar3 + 8) == param_1) {
      func_0x0c5964b8(iVar4,1);
      uVar6 = *(undefined4 *)(iVar3 + 0x20);
      uVar2 = FUN_0ca41974(0x2cc9e1b4);
      func_0x0c595c20(uVar6,uVar2);
      iVar4 = *(int *)(iVar3 + 0x20);
    }
    if (*(int *)(iVar3 + 0xc) == param_1) {
      uVar2 = 0x2cc9e1b4;
LAB_0c7e8dda:
      uVar2 = FUN_0ca41974(uVar2);
      func_0x0c595c20(iVar4,uVar2);
      iVar4 = *(int *)(iVar3 + 0x20);
    }
LAB_0c7e8d70:
    bVar1 = *(byte *)(iVar3 + 0x33);
  }
  else {
    if (*(char *)(iVar3 + 0x33) == '\x01') {
      if (*(int *)(iVar3 + 4) == param_1) {
        uVar2 = FUN_0ca41974(0x2cca4dec);
        func_0x0c595c20(iVar5,uVar2);
        iVar4 = *(int *)(iVar3 + 0x20);
      }
      if (*(int *)(iVar3 + 8) == param_1) {
        func_0x0c5964b8(iVar4,1);
        uVar6 = *(undefined4 *)(iVar3 + 0x20);
        uVar2 = FUN_0ca41974(0x2cca4e0c);
        func_0x0c595c20(uVar6,uVar2);
        iVar4 = *(int *)(iVar3 + 0x20);
      }
      if (*(int *)(iVar3 + 0xc) == param_1) {
        uVar2 = 0x2cca4e0c;
        goto LAB_0c7e8dda;
      }
      goto LAB_0c7e8d70;
    }
    func_0x0c596cf0(iVar4,1);
    func_0x0c5964b8(*(undefined4 *)(iVar3 + 0x1c),1);
    bVar1 = *(byte *)(iVar3 + 0x33);
    iVar4 = *(int *)(iVar3 + 0x20);
  }
  if (bVar1 - 2 < 2) {
    func_0x0c5966a0(iVar4,0xffffff,0);
    param_2 = 0xffffff;
    iVar4 = *(int *)(iVar3 + 0x1c);
  }
  else if (*(int *)(iVar3 + 4) == param_1) {
    param_2 = 0xffffff;
  }
  else if (((*(int *)(iVar3 + 8) == param_1) || (*(int *)(iVar3 + 0xc) == param_1)) && (bVar1 < 2))
  {
    func_0x0c5966a0(iVar4,0x4788ff,0);
    param_2 = 0xffffff;
    iVar4 = *(int *)(iVar3 + 0x1c);
  }
  else {
    param_2 = 0x4788ff;
  }
SUB_0c5966a0:
  (*(code *)0x2c5bb5)(iVar4,param_2,0);
  return;
}


