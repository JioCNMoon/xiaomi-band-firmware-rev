// FUN_0c620054 @ 0xc620054  (thumb)

int FUN_0c620054(void)

{
  int iVar1;
  undefined8 *unaff_r5;
  undefined4 unaff_r8;
  undefined4 uVar2;
  undefined4 unaff_r9;
  undefined4 uVar3;
  char in_ZR;
  undefined8 uVar4;
  
  uVar4 = CONCAT44(unaff_r9,unaff_r8);
  if (in_ZR != '\0') {
    uVar4 = fusion_center_subscribe_all();
  }
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  uVar2 = (undefined4)uVar4;
  iVar1 = FUN_0c67e3b8(uVar2,uVar3,0,0xc3e00000);
  if ((iVar1 != 0) && (iVar1 = FUN_0c67e390(uVar2,uVar3,0,0x43e00000), iVar1 != 0)) {
    uVar4 = _fusion_center_update_device(uVar2,uVar3);
    iVar1 = 1;
    *unaff_r5 = uVar4;
  }
  return iVar1;
}


