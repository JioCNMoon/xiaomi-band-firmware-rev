// FUN_0c2f1924 @ 0xc2f1924  (thumb)

undefined4 FUN_0c2f1924(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  fusion_center_page_control_next(0x200c9e88);
  piVar3 = piRam200c9ea8;
  while( true ) {
    if (piVar3 == (int *)0x200c9ea4) {
      FUN_0c21cdc4(0x200c9e88);
      return 0x30;
    }
    if (param_1 == piVar3[4]) break;
    piVar3 = (int *)piVar3[1];
  }
  FUN_0c21cdc4(0x200c9e88);
  fusion_center_page_control_next(0x200c9e88);
  iVar2 = *piVar3;
  *(int *)piVar3[1] = iVar2;
  *(int *)(iVar2 + 4) = piVar3[1];
  *piVar3 = 0;
  uVar1 = uRam20103ae4;
  piVar3[1] = 0;
  FUN_0c2f1b34(uVar1,(short)piVar3[4]);
  aod_alarm_cb(piVar3);
  FUN_0c21cdc4(0x200c9e88);
  return 0;
}


