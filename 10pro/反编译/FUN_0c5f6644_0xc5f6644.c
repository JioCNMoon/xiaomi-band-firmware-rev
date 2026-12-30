// FUN_0c5f6644 @ 0xc5f6644  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c5f6644(void)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint uVar7;
  int unaff_r9;
  int *unaff_r10;
  undefined4 *in_r12;
  undefined4 *in_lr;
  bool bVar8;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
  uVar2 = in_lr[1];
  uVar3 = in_lr[2];
  uVar6 = in_lr[3];
  *in_r12 = *in_lr;
  in_r12[1] = uVar2;
  in_r12[2] = uVar3;
  in_r12[3] = uVar6;
  uVar2 = in_lr[5];
  in_r12[4] = in_lr[4];
  *(char *)(in_r12 + 5) = (char)uVar2;
  do {
    iVar4 = *unaff_r10 + unaff_r5 * 0x28;
    uStack00000008 = *(undefined4 *)(iVar4 + 0x14);
    uStack00000004 = *(undefined4 *)(iVar4 + 0x10);
    uStack00000000 = *(undefined4 *)(iVar4 + 0xc);
    iVar4 = FUN_0c12a8bc(unaff_r6 + unaff_r8,0x100 - unaff_r8);
    bVar8 = unaff_r5 == 4;
    unaff_r8 = unaff_r8 + iVar4;
    unaff_r5 = unaff_r5 + 1;
    if (bVar8) goto LAB_0c5f6698;
  } while (unaff_r8 < 0x101);
  FUN_0c130d20(3,0x2cbff8cc);
LAB_0c5f6698:
  iVar4 = 5;
  uVar7 = 0;
  do {
    iVar5 = *unaff_r10 + iVar4 * 0x28;
    uStack00000008 = *(undefined4 *)(iVar5 + 0x14);
    uStack00000004 = *(undefined4 *)(iVar5 + 0x10);
    uStack00000000 = *(undefined4 *)(iVar5 + 0xc);
    iVar5 = FUN_0c12a8bc(unaff_r9 + uVar7,0x100 - uVar7,0x2cbff8b4,*(undefined4 *)(iVar5 + 8));
    bVar8 = iVar4 == 9;
    uVar7 = uVar7 + iVar5;
    iVar4 = iVar4 + 1;
    if (bVar8) goto LAB_0c5f5df2;
  } while (uVar7 < 0x101);
  FUN_0c130d20(3,0x2cbff8cc);
LAB_0c5f5df2:
  FUN_0c5ed29c(0x2cb417c4);
  FUN_0c5ed29c(0x2cb417c4);
  FUN_0c135d0c(1000);
  uVar2 = FUN_0c2266f8(*(undefined4 *)(unaff_r7 + 4));
  FUN_0c130d20(1,0x2cbff9cc,*(undefined4 *)(unaff_r4 * 0xa8 + 0x20124f74),uVar2);
  puVar1 = puRam0c5f6010;
  *_FUN_0c5f600c = 0;
  uRam20124ee3 = 0;
  *puVar1 = 0;
  uRam20124ee2 = 0;
  uRam20124ee1 = 0;
  aod_alarm_cb();
  aod_alarm_cb();
  if (*unaff_r10 != 0) {
    aod_alarm_cb();
    *unaff_r10 = 0;
  }
  uRam20124ee8 = 0;
  return 1;
}


