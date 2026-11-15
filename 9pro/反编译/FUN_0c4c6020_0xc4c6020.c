//  @ 0xc4c6020  (thumb)

undefined4 FUN_0c4c6020(uint *param_1,uint *param_2,short *param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  float fVar3;
  undefined8 uVar4;
  uint uStack_24;
  
  if (((param_1 == (uint *)0x0) || (param_2 == (uint *)0x0)) || (param_3 == (short *)0x0)) {
    return 4;
  }
  uVar1 = FUN_0c4c51b0(&uStack_24,param_3);
  uVar2 = uStack_24;
  if ((*param_3 == -0x1901) && ((char)param_3[1] == '\x1b')) {
    if ((ushort)param_3[2] < 0x6f) {
      fVar3 = 0.4;
    }
    else {
      uVar4 = func_0x0c486028((float)(longlong)(int)((ushort)param_3[2] - 0x6e) / 145.0);
      uVar4 = func_0x0c4860d8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x33333332,0x3fd33333);
      func_0x0c485d6c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0x9999999a,0x3fd99999);
      fVar3 = (float)func_0x0c4866c8();
    }
    uVar2 = (uint)(0.0 < (float)uVar2 * fVar3) * (int)((float)uVar2 * fVar3);
  }
  if (uVar2 < *param_1) {
    uRam2006e3f4 = *param_1 - uVar2;
    if (param_4 == 0) goto LAB_0c4c607c;
    if (uRam2006e3f0 != 0) {
      if (uRam2006e3f4 >= uRam2006e3f0 && uRam2006e3f4 != uRam2006e3f0) {
        uVar2 = uRam2006e3f4 - uRam2006e3f0;
        fVar3 = *(float *)(iRam2006e32c + 0x7bc);
        goto LAB_0c4c6142;
      }
      if (uRam2006e3f4 < uRam2006e3f0) goto LAB_0c4c6174;
LAB_0c4c6158:
      if (cRam2006e3ec == '\0') {
        cRam2006e3ec = '\x01';
LAB_0c4c6168:
        *param_2 = uRam2006e3f0;
        return uVar1;
      }
      if (bRam2006e3ed < *(byte *)(iRam2006e32c + 0x7c0)) {
        bRam2006e3ed = bRam2006e3ed + 1;
        goto LAB_0c4c6168;
      }
      FUN_0c4c6004();
      if (cRam2006e3ec != '\0') goto LAB_0c4c6168;
      goto LAB_0c4c610a;
    }
  }
  else {
    uRam2006e3f4 = 0;
    if (param_4 == 0) {
LAB_0c4c607c:
      uRam2006e3f0 = uRam2006e3f4;
      *param_2 = uRam2006e3f4;
      return uVar1;
    }
    if (uRam2006e3f0 != 0) {
LAB_0c4c6174:
      uVar2 = uRam2006e3f0 - uRam2006e3f4;
      fVar3 = *(float *)(iRam2006e32c + 0x7bc);
LAB_0c4c6142:
      if (-1 < (int)((uint)((float)uVar2 < (float)uRam2006e3f0 * fVar3) << 0x1f)) goto LAB_0c4c6158;
    }
  }
  cRam2006e3ec = '\0';
  bRam2006e3ed = 0;
LAB_0c4c610a:
  func_0x0c4c6574(0x2006e3f4,&uStack_24);
  *param_2 = uStack_24;
  uRam2006e3f0 = uStack_24;
  return uVar1;
}


