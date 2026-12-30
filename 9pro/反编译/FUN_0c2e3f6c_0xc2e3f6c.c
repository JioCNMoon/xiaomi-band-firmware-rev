// FUN_0c2e3f6c @ 0xc2e3f6c  (thumb)

void FUN_0c2e3f6c(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 unaff_r4;
  undefined4 *unaff_r7;
  int *unaff_r8;
  undefined4 unaff_r10;
  undefined4 uStack00000000;
  
  uStack00000000 = in_r3;
  watch_sport_swim_outdoor();
  FUN_0c1bba44();
  *(undefined4 *)(*unaff_r8 + 0x20) = unaff_r10;
  *unaff_r7 = unaff_r4;
  unaff_r7[1] = unaff_r4;
  unaff_r7[2] = unaff_r4;
  unaff_r7[3] = unaff_r4;
  FUN_0c471dd4();
  iVar1 = func_0x0c434c78();
  if ((iVar1 == 0) || (iVar1 = func_0x0c434c78(), iVar1 == 0)) {
    FUN_0c1b913a();
    uStack00000000 = 0xfffffffe;
    watch_sport_swim_outdoor();
  }
  iVar1 = FUN_0c1debbc();
  if (iVar1 == 0) {
    uStack00000000 = 0x2c658c8f;
    FUN_0c06b0e8(3,0x2c63b1de,0x2c6e6c59,0x2c6e8b31);
    uStack00000000 = 0x2c6e6f1d;
  }
  else {
    FUN_0c1b913a(iVar1,0x130);
    FUN_0c1c308a(iVar1,2,0);
    FUN_0c2eee14(iVar1,0x200ba28c,0xff,0);
    uStack00000000 = 0;
    watch_sport_swim_outdoor(iVar1);
    FUN_0c1bba44(iVar1,1);
    *(int *)(*unaff_r8 + 0x1c) = iVar1;
    iVar1 = FUN_0c2e37bc();
    if (iVar1 == 0) {
      uStack00000000 = 0x2c6e6f29;
    }
    else {
      FUN_0c1bafe2(iVar1,4,6,0xfffffffc);
      FUN_0c1c2f3a(iVar1,0xff222222,0);
      close_sync_timer(iVar1,&UNK_0c3651bd,7,0);
      *(int *)(*unaff_r8 + 0x24) = iVar1;
      iVar1 = FUN_0c2e37bc();
      if (iVar1 != 0) {
        FUN_0c1bafe2(iVar1,6,0xfffffffa,0xfffffffc);
        FUN_0c1c2f3a(iVar1,0xff277af7,0);
        close_sync_timer(iVar1,&UNK_0c366ee5,7,0);
        *(int *)(*unaff_r8 + 0x28) = iVar1;
        return;
      }
      uStack00000000 = 0x2c6e6f32;
    }
  }
  FUN_0c06b0e8(3,0x2c63b1de,0x2c6e6c59,0x2c6e8c49);
  return;
}


