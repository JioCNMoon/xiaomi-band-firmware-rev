// FUN_0c5f64f4 @ 0xc5f64f4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c5f64f4(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint uVar5;
  int unaff_r9;
  int *unaff_r10;
  bool bVar6;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
  while( true ) {
    uStack00000004 = *(undefined4 *)(param_3 + 0x650);
    uStack00000000 = *(undefined4 *)(param_3 + 0x64c);
    uStack00000008 = param_2;
    iVar3 = FUN_0c12a8bc(unaff_r6 + unaff_r8,0x100 - unaff_r8);
    bVar6 = unaff_r5 == 4;
    unaff_r8 = unaff_r8 + iVar3;
    unaff_r5 = unaff_r5 + 1;
    if (bVar6) break;
    if (0x100 < unaff_r8) {
      FUN_0c130d20(3,0x2cbff8cc);
      break;
    }
    param_3 = *unaff_r10 + unaff_r5 * 0x28;
    param_2 = *(undefined4 *)(param_3 + 0x654);
  }
  iVar3 = 5;
  uVar5 = 0;
  do {
    iVar4 = *unaff_r10 + iVar3 * 0x28;
    uStack00000008 = *(undefined4 *)(iVar4 + 0x654);
    uStack00000004 = *(undefined4 *)(iVar4 + 0x650);
    uStack00000000 = *(undefined4 *)(iVar4 + 0x64c);
    iVar4 = FUN_0c12a8bc(unaff_r9 + uVar5,0x100 - uVar5,0x2cbff920,*(undefined4 *)(iVar4 + 0x648));
    bVar6 = iVar3 == 9;
    uVar5 = uVar5 + iVar4;
    iVar3 = iVar3 + 1;
    if (bVar6) goto LAB_0c5f5df2;
  } while (uVar5 < 0x101);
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


