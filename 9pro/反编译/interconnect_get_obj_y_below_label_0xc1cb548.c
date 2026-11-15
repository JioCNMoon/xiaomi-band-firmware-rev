// interconnect_get_obj_y_below_label @ 0xc1cb548  (thumb)

undefined4
interconnect_get_obj_y_below_label
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  
  do {
    pcVar1 = (char *)func_0x0c064198(param_2);
    if (pcVar1 == (char *)0x0) {
      pcVar3 = (char *)0x2c62996e;
LAB_0c1cb596:
      func_0x0c0669b4(param_3,pcVar3);
    }
    else {
      pcVar3 = pcVar1 + 1;
      if (*pcVar1 != '\x04') goto LAB_0c1cb596;
      func_0x0c068300(param_3,0x2c658097,pcVar3,4,param_4);
    }
    iVar2 = func_0x0c434c78(param_3,0x2c656a8d);
    if ((iVar2 != 0) && (iVar2 = func_0x0c434c78(param_3,0x2c656a99), iVar2 != 0)) {
      return 0;
    }
  } while( true );
}


