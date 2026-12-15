// FUN_0c7e2ad0 @ 0xc7e2ad0  (thumb)

/* WARNING: Possible PIC construction at 0x0c7e28ec: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7e28f0) */

void FUN_0c7e2ad0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 auStack_6c [4];
  undefined4 uStack_68;
  int *piStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  func_0x0c597658();
  iVar3 = func_0x0c597408(param_1);
  FUN_0ca4ef40(6,0,0x2cca3f74,0x2cc946f0);
  if (piRam20112234 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc946f0);
    return;
  }
  if (piRam20112234[7] == 0) {
    FUN_0ca4ef40(3,0,0x2cc93d64,0x2cc946f0);
    return;
  }
  iVar1 = func_0x0c596660(0x50);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9534c,0x2cc946f0);
    return;
  }
  func_0x0c595e00(iVar1,0,0x50);
  piVar4 = piRam20112234;
  if (iVar3 == 1) {
    if (((piRam20112234[0x30] < 1) || (*piRam20112234 == 0)) ||
       (*(int *)(*piRam20112234 + 0x50) == 0)) {
      FUN_0ca4ef40(3,0,0x2cca3e6c,0x2cc946f0);
      goto SUB_0c596b38;
    }
    func_0x0c596958(iVar1,piRam20112234 + 8,0x50);
    iVar3 = piRam20112234[7];
    piVar4 = piRam20112234;
  }
  else {
    if ((piRam20112234[0x30] < 2) || (piRam20112234[6] == 0)) {
      FUN_0ca4ef40(3,0,0x2cca3e98,0x2cc946f0);
      goto SUB_0c596b38;
    }
    iVar3 = piRam20112234[7];
    piStack_64 = piRam20112234 + 2;
    auStack_6c[0] = (undefined1)piRam20112234[0x30];
    uStack_68 = 2;
    if (iVar3 != 0) {
      if (piRam20112234[0x36] == 0) {
        iVar2 = (**(code **)(iVar3 + 0x14))(iVar3,0,0);
        piVar4[0x36] = iVar2;
      }
      if (piVar4[0x37] == 0) {
        iVar2 = (**(code **)(iVar3 + 0x18))(iVar3,0,0);
        iVar3 = piVar4[7];
        piVar4[0x37] = iVar2;
      }
      else {
        iVar3 = piVar4[7];
      }
    }
    (**(code **)(iVar3 + 0x4c))(iVar3,auStack_6c);
    if (((undefined4 *)piVar4[0x36] == (undefined4 *)0x0) ||
       (iVar3 = func_0x0c596428(*(undefined4 *)piVar4[0x36]), piVar4 = piRam20112234, iVar3 < 1)) {
      FUN_0ca4ef40(3,0,0x2cca3ec4,0x2cc946f0);
      goto SUB_0c596b38;
    }
    puVar5 = (undefined4 *)piRam20112234[6];
    if ((puVar5 == (undefined4 *)0x0) || (piRam20112234[5] == 0)) {
      FUN_0ca4ef40(3,0,0x2cca3ef4,0x2cc946f0);
      goto SUB_0c596b38;
    }
    uStack_60 = *puVar5;
    uStack_5c = puVar5[1];
    uStack_58 = puVar5[2];
    iStack_54 = puVar5[3];
    uStack_50 = puVar5[4];
    uStack_4c = puVar5[5];
    uStack_48 = puVar5[6];
    uStack_44 = puVar5[7];
    uStack_40 = puVar5[8];
    uStack_3c = puVar5[9];
    uStack_38 = puVar5[10];
    uStack_34 = puVar5[0xb];
    uStack_30 = puVar5[0xc];
    uStack_2c = puVar5[0xd];
    uStack_28 = puVar5[0xe];
    uStack_24 = puVar5[0xf];
    if (puVar5[1] == 0) {
      FUN_0ca4ef40(3,0,0x2cca3f1c,0x2cc946f0);
      goto SUB_0c596b38;
    }
    *(undefined4 *)(iVar1 + 0xc) = uStack_60;
    *(undefined4 *)(iVar1 + 0x10) = uStack_5c;
    *(undefined4 *)(iVar1 + 0x14) = uStack_58;
    *(int *)(iVar1 + 0x18) = iStack_54;
    *(undefined4 *)(iVar1 + 0x1c) = uStack_50;
    *(undefined4 *)(iVar1 + 0x20) = uStack_4c;
    *(undefined4 *)(iVar1 + 0x24) = uStack_48;
    *(undefined4 *)(iVar1 + 0x28) = uStack_44;
    *(undefined4 *)(iVar1 + 0x2c) = uStack_40;
    *(undefined4 *)(iVar1 + 0x30) = uStack_3c;
    *(undefined4 *)(iVar1 + 0x34) = uStack_38;
    *(undefined4 *)(iVar1 + 0x38) = uStack_34;
    *(undefined4 *)(iVar1 + 0x3c) = uStack_30;
    *(undefined4 *)(iVar1 + 0x40) = uStack_2c;
    *(undefined4 *)(iVar1 + 0x44) = uStack_28;
    *(undefined4 *)(iVar1 + 0x48) = uStack_24;
    *(undefined4 *)(iVar1 + 0x4c) = 1;
    iVar3 = piVar4[7];
  }
  if (iVar3 != 0) {
    if (piVar4[0x36] == 0) {
      iVar2 = (**(code **)(iVar3 + 0x14))(iVar3,0,0);
      piVar4[0x36] = iVar2;
    }
    if (piVar4[0x37] == 0) {
      iVar2 = (**(code **)(iVar3 + 0x18))(iVar3,0,0);
      iVar3 = piVar4[7];
      piVar4[0x37] = iVar2;
    }
    else {
      iVar3 = piVar4[7];
    }
  }
  (**(code **)(iVar3 + 0x40))(iVar3,iVar1);
  if (((undefined4 *)piVar4[0x36] == (undefined4 *)0x0) ||
     (iVar3 = func_0x0c596428(*(undefined4 *)piVar4[0x36]), iVar3 < 0x200001)) {
    func_0x0c596e18(&uStack_60,0,0x2c);
    uStack_5c = 0x1d0001;
    uStack_58 = CONCAT31(uStack_58._1_3_,2);
    iStack_54 = iVar1;
    (*pcRam200eae94)(&uStack_60);
    return;
  }
  FUN_0c796820(0x31,0,0,1);
SUB_0c596b38:
  (*(code *)0x1c066089)(iVar1);
  return;
}


