// FUN_0c454e10 @ 0xc454e10  (thumb)

void FUN_0c454e10(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  undefined4 *unaff_r7;
  int iVar5;
  
  event_osahs_sync();
  *(undefined4 *)(unaff_r4 + 0xac) = 0;
  if (*(int *)(unaff_r4 + 0xac) == 2) {
    return;
  }
  iVar5 = *(int *)(unaff_r4 + 0x68);
  if (*(int *)(unaff_r4 + 0xac) == 0) {
    iVar1 = FUN_0c06873c(iVar5,(undefined4 *)(unaff_r4 + 0x8c));
    if (iVar1 != 0) goto LAB_0c454dec;
    while( true ) {
      iVar1 = iRam200e1264;
      ExclusiveAccess(0x200e1264);
      if (iRam200e1264 == 0) {
        iRam200e1264 = 1;
      }
      DataMemoryBarrier(0x1b);
      if (iVar1 == 0) break;
      HintYield();
    }
    if (iRam200adfd8 == -1) {
      iRam200adfd8 = iVar5;
    }
    iRam200e1264 = 0;
  }
  uVar2 = *(undefined4 *)(unaff_r4 + 0x90);
  uVar3 = *(undefined4 *)(unaff_r4 + 0x94);
  uVar4 = *(undefined4 *)(unaff_r4 + 0x98);
  *unaff_r7 = *(undefined4 *)(unaff_r4 + 0x8c);
  unaff_r7[1] = uVar2;
  unaff_r7[2] = uVar3;
  unaff_r7[3] = uVar4;
  uVar2 = *(undefined4 *)(unaff_r4 + 0xa0);
  uVar3 = *(undefined4 *)(unaff_r4 + 0xa4);
  uVar4 = *(undefined4 *)(unaff_r4 + 0xa8);
  unaff_r7[4] = *(undefined4 *)(unaff_r4 + 0x9c);
  unaff_r7[5] = uVar2;
  unaff_r7[6] = uVar3;
  unaff_r7[7] = uVar4;
  FUN_0c06870a();
  iVar5 = FUN_0c06874c(iVar5,1);
  if (iVar5 == 0) {
    *(undefined4 *)(unaff_r4 + 0xac) = 2;
    return;
  }
LAB_0c454dec:
  nfc_app_bridge_sem_timedwait();
  return;
}


