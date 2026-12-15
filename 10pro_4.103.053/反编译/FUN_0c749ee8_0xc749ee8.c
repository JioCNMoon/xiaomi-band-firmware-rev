// FUN_0c749ee8 @ 0xc749ee8  (thumb)

void FUN_0c749ee8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined4 uVar5;
  
  iVar1 = func_0x0c596998();
  if (iRam2010d198 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9e6c,0x2cc87788,0x2cc52434);
  }
  else if (iVar1 == 7) {
    iVar1 = FUN_0c8a1664(*(undefined4 *)(iRam2010d198 + 8));
    if (iVar1 != 0) {
      FUN_0c8a1664(*(undefined4 *)(iRam2010d198 + 8));
      iVar1 = *(int *)(iRam2010d198 + 0xdc);
      uVar2 = FUN_0ca4803c();
      *(undefined4 *)(iVar1 + 8) = uVar2;
    }
    iVar1 = FUN_0c8a1664(*(undefined4 *)(iRam2010d198 + 0xc));
    if (iVar1 != 0) {
      FUN_0c8a1664(*(undefined4 *)(iRam2010d198 + 0xc));
      iVar1 = *(int *)(iRam2010d198 + 0xdc);
      uVar2 = FUN_0ca4803c();
      *(undefined4 *)(iVar1 + 4) = uVar2;
    }
    if (((*(char *)(iRam2010d198 + 0x24) == '\x01') && (*(int *)(iRam2010d198 + 4) != 0)) &&
       (iVar1 = FUN_0c8a1664(), iVar1 != 0)) {
      uVar2 = FUN_0c8a1664(*(undefined4 *)(iRam2010d198 + 4));
      if (iRam2010d198 == 0) {
        FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9e58,0x2cc87788,0x2cc52434);
        bVar4 = false;
      }
      else {
        uVar5 = *(undefined4 *)(iRam2010d198 + 0x1c);
        uVar3 = func_0x0c5975d8(uVar5);
        iVar1 = FUN_0ca4eea8(uVar2,uVar5,uVar3);
        bVar4 = iVar1 == 0;
      }
      FUN_0c72cd8c(*(int *)(iRam2010d198 + 0xdc) + 8,bVar4);
    }
    iVar1 = *(int *)(iRam2010d198 + 0xe0);
    if (iVar1 != 0) {
      if (*(byte *)(iRam2010d198 + 0x28) < 2) {
        (**(code **)(iVar1 + 0x70))(iVar1,iRam2010d198 + 0x2c);
      }
      else if (*(byte *)(iRam2010d198 + 0x28) - 2 < 2) {
        (**(code **)(iVar1 + 0x78))(iVar1,iRam2010d198 + 0x84);
      }
    }
                    /* WARNING: Could not recover jumptable at 0x0c749f70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200eadf8)(0x16000a);
    return;
  }
  return;
}


