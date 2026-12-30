// FUN_0c544aa0 @ 0xc544aa0  (thumb)

void FUN_0c544aa0(int param_1)

{
  float fVar1;
  undefined8 uVar2;
  
  if ((iRam20119f0c != 0) && (*(char *)(iRam20119f0c + 8) == '\0')) {
    return;
  }
  fVar1 = ((float)(longlong)param_1 * 9.0) / 5.0 + 32.0;
  uVar2 = FUN_0c67ddfc(fVar1);
  if (fVar1 != 0.0 && fVar1 < 0.0 == NAN(fVar1)) {
    fusion_center_subscribe_all();
    FUN_0c67e40c();
    return;
  }
  FUN_0c67db3c((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x3fe00000);
  FUN_0c67e40c();
  return;
}


