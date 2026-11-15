// on_bts_gattc_phy_read_cb @ 0xc214000  (thumb)

void on_bts_gattc_phy_read_cb(void)

{
  short sVar1;
  int iVar2;
  int in_r3;
  int iVar3;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  int iVar4;
  int iVar5;
  int *unaff_r10;
  
  *unaff_r10 = in_r3;
  iVar3 = 0;
  iVar2 = func_0x0c071170(0xe);
  iVar5 = 0;
  iVar4 = 0;
  *unaff_r10 = iVar2;
  do {
    iVar2 = *unaff_r10;
    sVar1 = (short)iVar3;
    *(short *)(iVar2 + iVar3 * 2) = sVar1;
    *(int *)(unaff_r7 + 0x14) = iVar2 + iVar3 * 2;
    iVar2 = func_0x0c209d38((int)sVar1);
    if (iVar2 != 0) {
      func_0x0c3be8d0(*unaff_r5);
      if (*(short *)*unaff_r6 == iVar3) {
        iVar5 = iVar4;
      }
      iVar4 = (int)(short)((short)iVar4 + 1);
      sRam200caaa8 = sVar1;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 7);
  func_0x0c3be6bc(*unaff_r5,1);
  func_0x0c3bf400(*unaff_r5);
  func_0x0c06b0e8(6,0x2c698988,0x2c69902c,0x2c699299);
  func_0x0c3bff20(*unaff_r5,iVar5,0);
  return;
}


