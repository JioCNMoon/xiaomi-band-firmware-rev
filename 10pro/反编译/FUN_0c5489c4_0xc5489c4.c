// FUN_0c5489c4 @ 0xc5489c4  (thumb)

int FUN_0c5489c4(int param_1)

{
  short sVar1;
  float fVar2;
  undefined8 uVar3;
  
  if ((iRam20119f0c != 0) && (*(char *)(iRam20119f0c + 8) == '\0')) {
    return (int)*(short *)(param_1 + 0x1a);
  }
  fVar2 = ((float)(longlong)(int)*(short *)(param_1 + 0x1a) * 9.0) / 5.0 + 32.0;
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


