// FUN_0c9defc8 @ 0xc9defc8  (thumb)

undefined4 FUN_0c9defc8(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  uVar4 = (uint)bRam20128468;
  if (0x54 < uVar4) {
    func_0x0cbbadf0(0,0x2ce17fe5,uVar4,0x55,0x20128468);
    FUN_0ca3dfe4(0x2ce2428f,0x252,0x2ce18003);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  if (uVar4 - 0x50 < 5) {
    uVar1 = func_0x0cbbb358();
  }
  else {
    iVar2 = FUN_0c9db8c8();
    uVar3 = FUN_0c9db944(uVar4);
    uVar5 = (uint)bRam2ce246b4;
    if ((bRam2ce246b4 & 1) == 0) {
      FUN_0c9d8a60(uVar4);
      iVar2 = *(int *)(iVar2 * 4 + 0x2ce24360);
      iVar6 = 1 << (uVar3 & 0xff);
      *(int *)(iVar2 + 0x34) = iVar6;
      *(int *)(iVar2 + 0x18) = iVar6;
      *(uint *)(uVar4 * 4 + 0x201274b0) = uVar5 & 1;
    }
    else {
      if (bRam2ce246b6 == 2) {
        func_0x0cbbadf0(0,0x2ce18011,0x2ce2427c,uVar4);
        FUN_0ca3dfe4(0x2ce2428f,0x26b,0x2ce18033);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      iVar7 = 1 << (uVar3 & 0xff);
      iVar6 = *(int *)(iVar2 * 4 + 0x2ce24360);
      *(int *)(iVar6 + 0x34) = iVar7;
      bVar8 = cRam2ce246b5 == '\x01';
      if (bVar8) {
        *(int *)(iVar6 + 0x38) = iVar7;
      }
      if (!bVar8) {
        *(int *)(iVar6 + 0x20) = iVar7;
      }
      uVar3 = (uint)bRam2ce246b6;
      if (uVar3 - 1 < 2) {
        *(int *)(iVar6 + 0x3c) = iVar7;
      }
      if (1 < uVar3 - 1) {
        *(int *)(iVar6 + 0x24) = iVar7;
      }
      bVar8 = (int)((uint)bRam2ce246b4 << 0x1e) < 0;
      if (bVar8) {
        *(int *)(iVar6 + 0x48) = iVar7;
      }
      if (!bVar8) {
        *(int *)(iVar6 + 0x28) = iVar7;
      }
      *(undefined4 *)(uVar4 * 4 + 0x201274b0) = uRam2ce246b8;
      iVar6 = func_0x0cbbb140();
      if (iVar6 == 1) {
        *(undefined4 *)(iRame000ed08 + 0xf0) = 0xc9db985;
        DataSynchronizationBarrier(0xf);
      }
      else {
        FUN_0c9cba24(0x2c,&UNK_0c9cba09,0xc9db985);
      }
      uRame000e42c = 0xa0;
      uRame000e104 = 0x1000;
      FUN_0c9d8a5c(uVar4);
      iVar2 = *(int *)(iVar2 * 4 + 0x2ce24360);
      *(int *)(iVar2 + 0x4c) = iVar7;
      *(int *)(iVar2 + 0x1c) = iVar7;
      *(int *)(iVar2 + 0x30) = iVar7;
    }
    uVar1 = 0;
  }
  return uVar1;
}


