/* bt_organize_work_thread @ 0xc43007c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bt_organize_work_thread(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_r4;
  undefined4 *unaff_r7;
  
  uVar2 = unaff_r4[1];
  uVar3 = unaff_r4[2];
  uVar4 = unaff_r4[3];
  unaff_r7[1] = *unaff_r4;
  unaff_r7[2] = uVar2;
  unaff_r7[3] = uVar3;
  unaff_r7[4] = uVar4;
  iVar1 = _DAT_0c4300b8;
  uVar2 = _DAT_0c4300b4;
  unaff_r7[5] = unaff_r4[4];
  (**(code **)(iVar1 + 0x20))(uVar2,unaff_r7 + 1,5);
  *unaff_r7 = uRam0c4300bc;
  (**(code **)(iVar1 + 0x34))(uVar2);
  return;
}

