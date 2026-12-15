// FUN_0c7466f8 @ 0xc7466f8  (thumb)

/* WARNING: Possible PIC construction at 0x0c7420a8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7420ac) */
/* WARNING: Removing unreachable block (ram,0x0c742074) */
/* WARNING: Removing unreachable block (ram,0x0c74207c) */
/* WARNING: Removing unreachable block (ram,0x0c742094) */
/* WARNING: Removing unreachable block (ram,0x0c7420b8) */

void FUN_0c7466f8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  
  if (iRam2010d020 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9aa0,0x2cc872f0,0x2cc52434);
    return;
  }
  iVar3 = *(int *)(iRam2010d020 + 0x10);
  if ((iVar3 == 0) || (*(int *)(iRam2010d020 + 0x18) == 0)) {
LAB_0c74675a:
    (**(code **)(iVar3 + 0x90))();
  }
  else {
    (**(code **)(iVar3 + 0xc))();
    iVar3 = func_0x0c596428(**(undefined4 **)(iRam2010d020 + 0x18));
    if (iVar3 == 0) {
      iVar3 = *(int *)(iRam2010d020 + 0x10);
      goto LAB_0c74675a;
    }
    (**(code **)(*(int *)(iRam2010d020 + 0x10) + 0x8c))();
    if (((iRam2010d020 != 0) && (*(int *)(iRam2010d020 + 0x10) != 0)) &&
       (*(int *)(iRam2010d020 + 0x1c) != 0)) {
      (**(code **)(*(int *)(iRam2010d020 + 0x10) + 0xc))();
      iVar3 = func_0x0c596428(**(undefined4 **)(iRam2010d020 + 0x1c));
      if (iVar3 != 0) {
        (**(code **)(*(int *)(iRam2010d020 + 0x10) + 0x5c))(*(int *)(iRam2010d020 + 0x10),0);
      }
    }
  }
  iVar3 = iRam2010d020;
  if (iRam2010d020 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9b30,0x2cc872f0,0x2cc52434);
    iVar3 = iRam2010d020;
    goto FUN_0c742054;
  }
  iVar1 = *(int *)(iRam2010d020 + 0x10);
  iVar2 = iVar3;
  if (iVar1 == 0) {
    *(undefined1 *)(iRam2010d020 + 0x14) = 0;
    uVar4 = 0;
  }
  else if (*(int *)(iRam2010d020 + 0x18) == 0) {
    *(undefined1 *)(iRam2010d020 + 0x14) = 0;
LAB_0c746628:
    if (*(int *)(iVar2 + 0x1c) == 0) {
      uVar4 = 0;
      iVar3 = iVar2;
    }
    else {
      (**(code **)(iVar1 + 0xc))();
      iVar3 = func_0x0c596428(**(undefined4 **)(iRam2010d020 + 0x1c));
      if (iVar3 != 0) {
        iVar3 = 1;
      }
      uVar4 = (undefined1)iVar3;
      iVar3 = iRam2010d020;
    }
  }
  else {
    (**(code **)(iVar1 + 0xc))();
    iVar1 = func_0x0c596428(**(undefined4 **)(iRam2010d020 + 0x18));
    iVar2 = iRam2010d020;
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    *(char *)(iVar3 + 0x14) = (char)iVar1;
    iVar3 = iVar2;
    if (iVar2 == 0) {
      uVar4 = 0;
    }
    else {
      iVar1 = *(int *)(iVar2 + 0x10);
      if (iVar1 != 0) goto LAB_0c746628;
      uVar4 = 0;
    }
  }
  *(undefined1 *)(iVar2 + 0x15) = uVar4;
FUN_0c742054:
  iVar2 = *(int *)(iVar3 + 8);
  if (iVar2 == 0) {
    return;
  }
  if (*(byte *)(iVar3 + 0x14) == 0xfffffffe) {
    return;
  }
  FUN_0c88a7c0();
  func_0x0c596038(iVar2);
  (*(code *)0x1c02cdb5)(iVar2);
  return;
}


