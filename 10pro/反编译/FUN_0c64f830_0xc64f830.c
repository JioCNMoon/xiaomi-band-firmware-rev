// FUN_0c64f830 @ 0xc64f830  (thumb)

undefined4 FUN_0c64f830(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  undefined4 *in_lr;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  do {
    puVar6 = in_lr + 4;
    uVar1 = *unaff_r5;
    uVar3 = unaff_r5[1];
    uVar4 = unaff_r5[2];
    uVar5 = unaff_r5[3];
    puVar7 = unaff_r5 + 4;
    unaff_r5 = unaff_r5 + 4;
    *in_lr = uVar1;
    in_lr[1] = uVar3;
    in_lr[2] = uVar4;
    in_lr[3] = uVar5;
    in_lr = puVar6;
  } while (puVar7 != unaff_r4);
  *puVar6 = *unaff_r5;
  FUN_0c64b180();
  iVar2 = FUN_0c2f0ecc();
  if (*(int *)(unaff_r7 + 0x24) != 0) {
    aod_alarm_cb(*(int *)(unaff_r7 + 0x24));
  }
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    FUN_0c130d20(3,0x2cc157d4,0x2cb9da58,0x2cd4b2a8);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


