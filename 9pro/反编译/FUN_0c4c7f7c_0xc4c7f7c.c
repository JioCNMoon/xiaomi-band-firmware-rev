// FUN_0c4c7f7c @ 0xc4c7f7c  (thumb)

undefined4 FUN_0c4c7f7c(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *param_1;
  FUN_0c0ec354(uRam200ee418);
  iVar1 = iRam200aef0c;
  do {
    if (iVar1 == 0x200aef08) {
      activity_widget_create(uRam200ee418);
LAB_0c4c7fca:
      piVar2 = (int *)hula_hoop(0xc);
      uVar3 = uRam200ee418;
      if (piVar2 == (int *)0x0) {
LAB_0c4c7fbc:
        uVar3 = 0xffffffff;
      }
      else {
        piVar2[2] = (int)param_1;
        FUN_0c0ec354(uVar3);
        uVar3 = uRam200ee418;
        *piVar2 = (int)piRam200aef08;
        piVar2[1] = 0x200aef08;
        piRam200aef08[1] = (int)piVar2;
        piRam200aef08 = piVar2;
        activity_widget_create(uVar3);
        uVar3 = 0;
      }
      return uVar3;
    }
    if (iVar4 == **(int **)(iVar1 + 8)) {
      activity_widget_create(uRam200ee418);
      if (*(int *)(iVar1 + 8) == 0) goto LAB_0c4c7fca;
      iVar1 = FUN_0c4ca1c8(0x2c7aff50);
      if (iVar1 != 0) {
        draw_alipay_select_list(0x2c7aff5c,0x2c7aff9c,*param_1);
      }
      goto LAB_0c4c7fbc;
    }
    iVar1 = *(int *)(iVar1 + 4);
  } while( true );
}


