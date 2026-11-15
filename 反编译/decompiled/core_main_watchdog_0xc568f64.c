/* core_main_watchdog @ 0xc568f64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void core_main_watchdog(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r4;
  int unaff_r7;
  undefined4 *in_r12;
  undefined4 *in_lr;
  
  uVar2 = in_lr[1];
  uVar3 = in_lr[2];
  uVar4 = in_lr[3];
  *in_r12 = *in_lr;
  in_r12[1] = uVar2;
  in_r12[2] = uVar3;
  in_r12[3] = uVar4;
  iVar1 = iRam0c568fb4;
  uVar2 = _DAT_0c568fb0;
  in_r12[4] = in_lr[4];
  (**(code **)(iVar1 + 0x20))(uVar2,unaff_r7 + 4,5);
  uVar3 = *(undefined4 *)(unaff_r4 + 0x70);
  uVar4 = *(undefined4 *)(unaff_r4 + 0x74);
  uVar5 = *(undefined4 *)(unaff_r4 + 0x78);
  *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(unaff_r4 + 0x6c);
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x20) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x24) = uVar5;
  uVar3 = *(undefined4 *)(unaff_r4 + 0x80);
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r4 + 0x7c);
  *(undefined4 *)(unaff_r7 + 0x2c) = uVar3;
  (**(code **)(iVar1 + 0x34))(uVar2,unaff_r7 + 0x18,6);
  return;
}

