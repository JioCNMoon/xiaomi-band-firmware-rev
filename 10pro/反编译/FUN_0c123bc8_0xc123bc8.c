// FUN_0c123bc8 @ 0xc123bc8  (thumb)

undefined4 FUN_0c123bc8(int param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    iVar2 = FUN_0c114408(0,0,0);
    if (iVar2 < 0) {
      decode_update_device_info_frame(0xfffffff2);
      return 0xffffffff;
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc123c12);
    (*pcVar1)();
  }
  decode_start_networking_frame();
  if (*(int *)(param_1 + 0xe4) == 0) {
    decode_update_device_info_frame(0xffffffea);
  }
  else {
    if (*(int *)(param_1 + 0xe8) == 0) {
      FUN_0c114bf0(param_1,0);
      FUN_0c11f840(param_1);
      uVar3 = 0;
      goto LAB_0c123bee;
    }
    decode_update_device_info_frame(0xffffffe2);
  }
  uVar3 = 0xffffffff;
LAB_0c123bee:
  FUN_0c1143b4();
  return uVar3;
}


