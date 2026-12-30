// FUN_0c3f8844 @ 0xc3f8844  (thumb)

undefined4 FUN_0c3f8844(byte *param_1,int param_2)

{
  undefined4 uVar1;
  float fVar2;
  undefined8 uVar3;
  
  if (((*(short *)(param_1 + 2) == 1) && (7 < *(short *)(param_1 + 0x46))) && (0 < param_2)) {
LAB_0c3f885c:
    uVar1 = 1;
  }
  else {
    if (*(float *)(param_1 + 0x70) != 0.0) {
      uVar3 = FUN_0c486028(*(float *)(param_1 + 0x70));
      city_list_create(2,0x2c75c7cc,0x2c75ca21,0x49,0x2c75c7cc,(int)*(short *)(param_1 + 0x5c),uVar3
                      );
      fVar2 = (float)(longlong)(*(short *)(param_1 + 0x5c) + 6) / *(float *)(param_1 + 0x70);
      if (-1 < (int)((uint)(fVar2 < 0.3) << 0x1f)) {
        if ((int)((uint)(fVar2 < 0.35) << 0x1f) < 0) {
          if ((int)((uint)((float)(longlong)
                                  (((*(short *)(param_1 + 0x5c) + 6) * 100) / (int)(uint)*param_1) <
                          60.0) << 0x1f) < 0) {
            return 0;
          }
          return 1;
        }
        goto LAB_0c3f885c;
      }
    }
    uVar1 = 0;
  }
  return uVar1;
}


