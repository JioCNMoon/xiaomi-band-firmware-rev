// FUN_0c123f1c @ 0xc123f1c  (thumb)

undefined8 FUN_0c123f1c(int param_1)

{
  code *pcVar1;
  longlong lVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (param_1 == 0) {
    iVar5 = FUN_0c114408(0,0,0);
    if (-1 < iVar5) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc123f54);
      (*pcVar1)();
    }
    uVar4 = 0xffffffff;
    iVar5 = -1;
    decode_update_device_info_frame(0xfffffff2);
  }
  else {
    decode_start_networking_frame();
    if (*(int *)(param_1 + 0xe4) == 0) {
      uVar4 = 0xffffffff;
      decode_update_device_info_frame(0xffffffea);
      iVar5 = -1;
    }
    else {
      uVar3 = FUN_0c11c468(param_1);
      lVar2 = (ulonglong)*(uint *)(param_1 + 0xc0) * (ulonglong)uVar3;
      uVar4 = (undefined4)lVar2;
      iVar5 = *(uint *)(param_1 + 0xc0) * ((int)uVar3 >> 0x1f) + (int)((ulonglong)lVar2 >> 0x20);
    }
    FUN_0c1143b4();
  }
  return CONCAT44(iVar5,uVar4);
}


