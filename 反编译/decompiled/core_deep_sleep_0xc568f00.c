/* core_deep_sleep @ 0xc568f00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void core_deep_sleep(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r4;
  code *pcVar6;
  undefined4 *unaff_r7;
  undefined4 *in_r12;
  undefined4 *in_lr;
  
  uVar2 = in_lr[1];
  uVar3 = in_lr[2];
  uVar4 = in_lr[3];
  *in_r12 = *in_lr;
  in_r12[1] = uVar2;
  in_r12[2] = uVar3;
  in_r12[3] = uVar4;
  iVar1 = iRam0c568f50;
  uVar2 = _DAT_0c568f4c;
  in_r12[4] = in_lr[4];
  (**(code **)(iVar1 + 0x20))(uVar2,unaff_r7 + 5,9);
  uVar3 = *(undefined4 *)(unaff_r4 + 0x48);
  uVar4 = *(undefined4 *)(unaff_r4 + 0x4c);
  uVar5 = *(undefined4 *)(unaff_r4 + 0x50);
  *unaff_r7 = *(undefined4 *)(unaff_r4 + 0x44);
  unaff_r7[1] = uVar3;
  unaff_r7[2] = uVar4;
  unaff_r7[3] = uVar5;
  pcVar6 = *(code **)(iVar1 + 0x34);
  unaff_r7[4] = *(undefined4 *)(unaff_r4 + 0x54);
  (*pcVar6)(uVar2);
  return;
}

