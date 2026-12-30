// FUN_0c2f17a4 @ 0xc2f17a4  (thumb)

undefined4
FUN_0c2f17a4(int param_1,int param_2,undefined1 param_3,undefined4 param_4,int param_5,int param_6,
            int *param_7)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  
  fusion_center_page_control_next(0x200c9e88);
  iVar5 = iRam200c9ea8;
  do {
    if (iVar5 == 0x200c9ea4) {
      FUN_0c21cdc4(0x200c9e88);
      fusion_center_page_control_next(0x200c9e88);
      if (iRam20103ae4 == 0) {
        iRam20103ae4 = FUN_0c2f1aa8(10);
      }
      iVar5 = iRam20103ae4;
      piVar3 = (int *)report_screen_on_count_power_event(0x70);
      if (piVar3 == (int *)0x0) {
        FUN_0c21cdc4(0x200c9e88);
        uVar4 = 3;
      }
      else {
        piVar3[2] = param_5;
        piVar3[3] = param_6;
        iVar5 = FUN_0c2f1ae8(iVar5);
        if (iVar5 < 0) {
          aod_alarm_cb(piVar3);
          FUN_0c21cdc4(0x200c9e88);
          uVar4 = 0x33;
        }
        else {
          *param_7 = iVar5;
          piVar3[4] = iVar5;
          piVar3[6] = param_1;
          piVar3[7] = param_2;
          *(undefined1 *)(piVar3 + 8) = param_3;
          FUN_0c12a8bc((int)piVar3 + 0x21,0x40,0x2cb417c4,param_4);
          *piVar3 = (int)piRam200c9ea4;
          piVar3[1] = 0x200c9ea4;
          piRam200c9ea4[1] = (int)piVar3;
          piRam200c9ea4 = piVar3;
          FUN_0c21cdc4(0x200c9e88);
          uVar4 = 0;
        }
      }
      return uVar4;
    }
    if (*(int *)(iVar5 + 0xc) == 0) {
      uVar1 = func_0x0c4c85b0(param_4);
      if (0x3f < uVar1) {
        uVar1 = 0x40;
      }
      iVar2 = FUN_0c130c48(iVar5 + 0x21,param_4,uVar1);
      if ((iVar2 == 0) && (param_5 == *(int *)(iVar5 + 8))) {
        FUN_0c21cdc4(0x200c9e88);
        return 1;
      }
    }
    iVar5 = *(int *)(iVar5 + 4);
  } while( true );
}


