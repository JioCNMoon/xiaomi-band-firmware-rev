//  @ 0xc4c61f8  (thumb)

undefined4 FUN_0c4c61f8(uint *param_1,short *param_2)

{
  float fVar1;
  undefined8 uVar2;
  uint uStack_14;
  
  if (param_2 != (short *)0x0) {
    FUN_0c4c51b0(&uStack_14);
    if ((*param_2 == -0x1901) && ((char)param_2[1] == '\x1b')) {
      if ((ushort)param_2[2] < 0x6f) {
        fVar1 = 0.4;
      }
      else {
        uVar2 = func_0x0c486028((float)(longlong)(int)((ushort)param_2[2] - 0x6e) / 145.0);
        uVar2 = func_0x0c4860d8((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0x33333332,0x3fd33333);
        func_0x0c485d6c((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0x9999999a,0x3fd99999);
        fVar1 = (float)func_0x0c4866c8();
      }
      uStack_14 = (uint)(0.0 < (float)uStack_14 * fVar1) * (int)((float)uStack_14 * fVar1);
    }
    if (*param_1 <= uStack_14) {
      iRam2006e3f4 = 0;
      return 0;
    }
    iRam2006e3f4 = *param_1 - uStack_14;
  }
  return 0;
}


