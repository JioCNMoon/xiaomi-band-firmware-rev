// FUN_0c548c5c @ 0xc548c5c  (thumb)

int FUN_0c548c5c(void)

{
  short sVar1;
  float in_s13;
  float in_s15;
  float fVar2;
  undefined8 uVar3;
  
  fVar2 = in_s15 / in_s13 + 32.0;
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


