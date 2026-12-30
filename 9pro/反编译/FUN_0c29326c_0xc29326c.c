// FUN_0c29326c @ 0xc29326c  (thumb)

void FUN_0c29326c(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int *unaff_r6;
  
  FUN_0c1bafe2();
  FUN_0c1bc880();
  if (0x70 < (short)((*(short *)(unaff_r4 + 0x1a) + 1) - *(short *)(unaff_r4 + 0x16))) {
    FUN_0c1b916c();
    get_connect_state();
    FUN_0c1bafe2();
    FUN_0c1bafe2();
  }
  *(int *)(*unaff_r6 + 0x10) = unaff_r4;
  iVar1 = FUN_0c3bdbdc();
  if (iVar1 != 0) {
    FUN_0c3bdbf8(iVar1,0x200a9f5c);
    FUN_0c3be6bc(iVar1,1);
    FUN_0c1baf58(iVar1,0x150,0x1a8);
    FUN_0c1c2eea(iVar1,0xc,0);
    FUN_0c1c2efa(iVar1,4,0);
    nuttx_audio_decode_open(iVar1,8);
    FUN_0c1bea14(iVar1,0xc);
    FUN_0c1bafe2(iVar1,2,0);
    *(int *)(*unaff_r6 + 0x18) = iVar1;
    watch_sport_swim_outdoor(iVar1);
    *(undefined2 *)(*(int *)(*unaff_r6 + 0x18) + 0xb2) = 4;
    iVar1 = FUN_0c2930fc();
    if (iVar1 != 0) {
      iVar2 = *unaff_r6;
      *(int *)(iVar2 + 0x14) = iVar1;
      if (*(int *)(iVar2 + 0x28) != 0) {
        FUN_0c06b0e8(3,0x2c6c6873,0x2c6c66a1,0x2c6c9900);
        return;
      }
      iVar1 = FUN_0c3dbca6(0x2c64afbc,&UNK_0c313049);
      if (iVar1 != 0) {
        *(int *)(*unaff_r6 + 0x28) = iVar1;
        return;
      }
    }
  }
  FUN_0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6c9900);
  return;
}


