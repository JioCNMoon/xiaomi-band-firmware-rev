// FUN_0c5f62e0 @ 0xc5f62e0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c5f62e0(void)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int iVar4;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint uVar5;
  int unaff_r9;
  int *unaff_r10;
  undefined1 in_ZR;
  undefined1 in_CY;
  bool bVar6;
  
  while (!(bool)in_CY || (bool)in_ZR) {
    iVar4 = FUN_0c12a8bc(unaff_r6 + unaff_r8,0x100 - unaff_r8);
    bVar6 = unaff_r5 == 4;
    unaff_r8 = unaff_r8 + iVar4;
    unaff_r5 = unaff_r5 + 1;
    if (bVar6) goto LAB_0c5f62ea;
    in_ZR = unaff_r8 == 0x100;
    in_CY = 0xff < unaff_r8;
  }
  FUN_0c130d20(3,0x2cbff8cc);
LAB_0c5f62ea:
  iVar4 = 5;
  uVar5 = 0;
  do {
    iVar3 = FUN_0c12a8bc(unaff_r9 + uVar5,0x100 - uVar5,0x2cbff8b4,
               *(undefined4 *)(*unaff_r10 + iVar4 * 0x28 + 8));
    bVar6 = iVar4 == 9;
    uVar5 = uVar5 + iVar3;
    iVar4 = iVar4 + 1;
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


