// FUN_0c7467a0 @ 0xc7467a0  (thumb)

/* WARNING: Possible PIC construction at 0x0c7420a8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7420ac) */
/* WARNING: Removing unreachable block (ram,0x0c742074) */
/* WARNING: Removing unreachable block (ram,0x0c74207c) */
/* WARNING: Removing unreachable block (ram,0x0c742094) */
/* WARNING: Removing unreachable block (ram,0x0c7420b8) */

void FUN_0c7467a0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  
  if (iRam2010d020 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9ad0,0x2cc872f0,0x2cc52434);
    return;
  }
  (**(code **)(*(int *)(iRam2010d020 + 0x10) + 0x5c))(*(int *)(iRam2010d020 + 0x10),1);
  FUN_0c72cf30(iRam2010d020);
  iVar2 = iRam2010d020;
  if (iRam2010d020 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9b30,0x2cc872f0,0x2cc52434);
    iVar2 = iRam2010d020;
    goto FUN_0c742054;
  }
  iVar1 = *(int *)(iRam2010d020 + 0x10);
  iVar3 = iVar2;
  if (iVar1 == 0) {
    *(undefined1 *)(iRam2010d020 + 0x14) = 0;
    uVar4 = 0;
  }
  else if (*(int *)(iRam2010d020 + 0x18) == 0) {
    *(undefined1 *)(iRam2010d020 + 0x14) = 0;
LAB_0c7467f0:
    if (*(int *)(iVar3 + 0x1c) == 0) {
      uVar4 = 0;
      iVar2 = iVar3;
    }
    else {
      (**(code **)(iVar1 + 0xc))();
      iVar2 = func_0x0c596428(**(undefined4 **)(iRam2010d020 + 0x1c));
      if (iVar2 != 0) {
        iVar2 = 1;
      }
      uVar4 = (undefined1)iVar2;
      iVar2 = iRam2010d020;
    }
  }
  else {
    (**(code **)(iVar1 + 0xc))();
    iVar1 = func_0x0c596428(**(undefined4 **)(iRam2010d020 + 0x18));
    iVar3 = iRam2010d020;
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    *(char *)(iVar2 + 0x14) = (char)iVar1;
    iVar2 = iVar3;
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      iVar1 = *(int *)(iVar3 + 0x10);
      if (iVar1 != 0) goto LAB_0c7467f0;
      uVar4 = 0;
    }
  }
  *(undefined1 *)(iVar3 + 0x15) = uVar4;
FUN_0c742054:
  iVar3 = *(int *)(iVar2 + 8);
  if (iVar3 == 0) {
    return;
  }
  if (*(byte *)(iVar2 + 0x14) != 0xfffffffe) {
    FUN_0c88a7c0();
    func_0x0c596038(iVar3);
    (*(code *)0x1c02cdb5)(iVar3);
    return;
  }
  return;
}


