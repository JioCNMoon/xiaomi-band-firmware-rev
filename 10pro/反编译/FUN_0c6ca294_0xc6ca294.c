// FUN_0c6ca294 @ 0xc6ca294  (thumb)

undefined4 FUN_0c6ca294(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  float fVar3;
  undefined8 uVar4;
  
  if (param_1 == 0) {
    FUN_0c36f218(2,0x2ccd1ea8,0x2ccd28d2);
    uVar1 = 1;
  }
  else {
    if (0xd1 < param_2) {
      param_2 = 0xd2;
    }
    if (param_2 < 0x37) {
      param_2 = 0x37;
    }
    fVar3 = (float)(longlong)(int)(param_2 - 0x37) /
            (float)(longlong)(int)(0xa5 - (uint)*(byte *)(param_1 + 1));
    if (fVar3 != 0.35 && fVar3 < 0.35 == NAN(fVar3)) {
      uVar1 = FUN_0c67ddfc(fVar3 * 3.411);
      uVar2 = draw_view_type_wf_rect(uVar1);
      uVar4 = FUN_0c67ddfc(fVar3 * 0.2445);
      _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar2,
                       (int)((ulonglong)uVar2 >> 0x20));
      fVar3 = (float)FUN_0c67e49c();
      *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x18) + fVar3 / 60.0;
    }
    uVar1 = 0;
  }
  return uVar1;
}


