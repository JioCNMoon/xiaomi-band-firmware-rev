// FUN_0c64d2d8 @ 0xc64d2d8  (thumb)

/* WARNING: Possible PIC construction at 0x0c64d356: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c64d38c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c64d390) */
/* WARNING: Removing unreachable block (ram,0x0c64d392) */

void FUN_0c64d2d8(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  if (param_2 != 0x12) {
    return;
  }
  if (piRam20106bbc == (int *)0x0) {
    return;
  }
  if ((char)piRam20106bbc[8] != '\x02') {
    return;
  }
  if ((*piRam20106bbc != 0) && (iVar2 = func_0x0c597210(*piRam20106bbc,0), iVar2 != 0)) {
    uVar3 = FUN_0ca41974(0x2cc54298);
    FUN_0c5f97ec(iVar2,uVar3);
  }
  iVar2 = piRam20106bbc[4];
  if (iVar2 != 0) {
    iVar2 = func_0x0c597210(iVar2,0);
  }
  if ((piRam20106bbc[1] == 0) || (iVar4 = func_0x0c596490(piRam20106bbc[1],1), iVar4 != 0)) {
    if (piRam20106bbc[2] == 0) {
      iVar4 = piRam20106bbc[3];
      bVar1 = 0;
      if (iVar4 != 0) goto LAB_0c64d336;
      iVar4 = piRam20106bbc[5];
      if (piRam20106bbc[5] != 0) {
LAB_0c64d382:
        iVar2 = iVar4;
        uVar3 = FUN_0ca41974(0x2cc542ac);
        goto SUB_0c595c20;
      }
    }
    else {
      bVar1 = func_0x0c596490(piRam20106bbc[2],1);
      bVar1 = bVar1 ^ 1;
      iVar4 = piRam20106bbc[3];
      if (iVar4 == 0) {
        iVar4 = piRam20106bbc[5];
joined_r0x0c64d37e:
        if (iVar4 != 0) {
          if (bVar1 == 0) goto LAB_0c64d382;
          goto LAB_0c64d3ba;
        }
      }
      else {
LAB_0c64d336:
        iVar5 = func_0x0c596490(iVar4,1);
        iVar4 = piRam20106bbc[5];
        if (iVar5 != 0) goto joined_r0x0c64d37e;
        if (iVar4 != 0) {
          if (bVar1 == 0) {
            uVar3 = FUN_0ca41974(0x2cc542e0);
            iVar2 = iVar4;
            goto SUB_0c595c20;
          }
          goto LAB_0c64d3ba;
        }
      }
      if (bVar1 != 0) goto LAB_0c64d3ba;
    }
    if (iVar2 == 0) {
      return;
    }
    uVar3 = 0x2cc542f0;
  }
  else {
    iVar4 = piRam20106bbc[3];
    if (iVar4 != 0) {
      bVar1 = 1;
      goto LAB_0c64d336;
    }
LAB_0c64d3ba:
    if (iVar2 == 0) {
      return;
    }
    uVar3 = 0x2cc542d0;
  }
  uVar3 = FUN_0ca41974(uVar3);
SUB_0c595c20:
  (*(code *)0x1c075625)(iVar2,uVar3);
  return;
}


