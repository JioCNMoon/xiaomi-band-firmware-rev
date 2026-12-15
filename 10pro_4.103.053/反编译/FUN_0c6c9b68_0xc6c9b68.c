// FUN_0c6c9b68 @ 0xc6c9b68  (thumb)

void FUN_0c6c9b68(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  
  uVar2 = func_0x0c596bc8();
  piVar6 = (int *)0x20108ec8;
  FUN_0ca4ef40(6,0,0x2cc6d12c,0x2cc6cf4c,0x2cdd1f64,param_2,uVar2);
  uVar1 = (undefined1)param_2;
  if (cRam20108efd == '\0') {
    iVar5 = (**(code **)(iRam200eade4 + 0x68))(1);
    if (iVar5 == 0) {
      return;
    }
    piVar7 = *(int **)(iVar5 + 0x44);
    if (piVar7 == (int *)0x0) {
      return;
    }
    if (*(short *)(iVar5 + 0x14) != 0) {
      return;
    }
    piVar6 = (int *)0x0;
    if (piVar7[2] == 0) {
      return;
    }
LAB_0c6c9be6:
    iVar5 = piVar7[0xb];
    if (piVar7[0xb] != 0) {
LAB_0c6c9bbc:
      *(undefined1 *)(iVar5 + 8) = uVar1;
      return;
    }
    piVar4 = (int *)func_0x0c596910(0xc);
    if (piVar4 == (int *)0x0) {
      return;
    }
    *(undefined1 *)(piVar4 + 2) = uVar1;
    if (piVar6 == (int *)0x0) {
      *piVar4 = *piVar7;
      piVar7[0xb] = (int)piVar4;
      iVar5 = func_0x0c596d60(0xc6c9a9d,piVar4);
      if (iVar5 == 1) {
        return;
      }
      func_0x0c596b38(piVar4);
      FUN_0ca4ef40(4,0,0x2cc6d15c,0x2cc6cf4c,0x2cdd1f64);
      iVar5 = *piVar7;
      piVar7[0xb] = 0;
      goto LAB_0c6c9c38;
    }
  }
  else {
    iVar3 = (**(code **)(iRam200eade4 + 0x68))(1);
    iVar5 = iRam20108ef8;
    if (((iVar3 != 0) && (piVar7 = *(int **)(iVar3 + 0x44), piVar7 != (int *)0x0)) &&
       (*(short *)(iVar3 + 0x14) == 0)) {
      if ((iRam20108ed4 == 0) && (piVar7[2] == 0)) {
        return;
      }
      if (iRam20108ef8 != 0) goto LAB_0c6c9bbc;
      goto LAB_0c6c9be6;
    }
    if (iRam20108ed4 == 0) {
      return;
    }
    if (iRam20108ef8 != 0) goto LAB_0c6c9bbc;
    piVar4 = (int *)func_0x0c596910(0xc);
    if (piVar4 == (int *)0x0) {
      return;
    }
    piVar6 = (int *)0x20108ec8;
    *(undefined1 *)(piVar4 + 2) = uVar1;
  }
  *piVar4 = *piVar6;
  piVar6[0xc] = (int)piVar4;
  iVar5 = func_0x0c596d60(0xc6c9a9d,piVar4);
  if (iVar5 == 1) {
    return;
  }
  func_0x0c596b38(piVar4);
  FUN_0ca4ef40(4,0,0x2cc6d15c,0x2cc6cf4c,0x2cdd1f64);
  iVar5 = *piVar6;
  piVar6[0xc] = 0;
LAB_0c6c9c38:
                    /* WARNING: Could not recover jumptable at 0x0c6c9c44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar5 + 0xc))(iVar5,param_2);
  return;
}


