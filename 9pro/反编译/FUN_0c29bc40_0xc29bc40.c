// FUN_0c29bc40 @ 0xc29bc40  (thumb)

void FUN_0c29bc40(void)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_2b4 [664];
  
  FUN_0c06b0e8(6,0x2c64244f,0x2c6cd062,0x2c6cf6ac);
  iVar1 = hal_sched_timer_setup(0x2c6cc4e2,iRam200b9684 + 0xa0e,0x3d4);
  if (iVar1 != 0) {
    iVar1 = hal_sched_timer_setup(0x2c68ad9e,iRam200b9684 + 0xa0c,1);
    uVar4 = (uint)*(byte *)(iRam200b9684 + 0xa0c);
    FUN_0c06b0e8(6,0x2c6cc4eb,0x2c6cd062,0x2c6cf6ac,uVar4);
    if (((iVar1 == 0) && (uVar4 != 0)) &&
       (iVar1 = hal_sched_timer_setup(0x2c6cc506,auStack_2b4,0x294), iVar1 == 0)) {
      iVar3 = 0xa2f;
      puVar2 = auStack_2b4;
      iVar1 = 0;
      do {
        func_0x0c4349f0(iRam200b9684 + iVar3,puVar2 + 0x21,0x20);
        iVar1 = iVar1 + 1;
        func_0x0c4349f0(iVar3 + -0x21 + iRam200b9684,puVar2,0x20);
        if ((int)uVar4 <= iVar1) break;
        iVar3 = iVar3 + 0x62;
        puVar2 = puVar2 + 0x42;
      } while (iVar1 != 10);
      FUN_0c46f540();
    }
  }
  return;
}


