// FUN_0c548cc8 @ 0xc548cc8  (thumb)

int FUN_0c548cc8(int param_1,undefined4 param_2,int param_3,int param_4)

{
  short sVar1;
  char in_NG;
  char in_OV;
  float fVar2;
  undefined8 uVar3;
  
  if (in_NG != in_OV) {
    param_1 = param_4;
  }
  if ((param_3 != 0) && (*(char *)(param_3 + 8) == '\0')) {
    return param_1;
  }
  fVar2 = ((float)(longlong)param_1 * 9.0) / 5.0 + 32.0;
  uVar3 = FUN_0c67ddfc(fVar2);
  if (fVar2 != 0.0 && fVar2 < 0.0 == NAN(fVar2)) {
    fusion_center_subscribe_all();
    sVar1 = FUN_0c67e40c();
    return (int)sVar1;
  }
  FUN_0c67db3c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x3fe00000);
  sVar1 = FUN_0c67e40c();
  return (int)sVar1;
}


