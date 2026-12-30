// FUN_0c548c2c @ 0xc548c2c  (thumb)

int FUN_0c548c2c(int param_1)

{
  short sVar1;
  int iVar2;
  float fVar3;
  undefined8 uVar4;
  
  iVar2 = (int)*(short *)(param_1 + 6);
  if ((int)*(short *)(param_1 + 4) <= (int)*(short *)(param_1 + 6)) {
    iVar2 = (int)*(short *)(param_1 + 4);
  }
  if ((iRam20119f0c != 0) && (*(char *)(iRam20119f0c + 8) == '\0')) {
    return iVar2;
  }
  fVar3 = ((float)(longlong)iVar2 * 9.0) / 5.0 + 32.0;
  uVar4 = FUN_0c67ddfc(fVar3);
  if (fVar3 != 0.0 && fVar3 < 0.0 == NAN(fVar3)) {
    fusion_center_subscribe_all();
    sVar1 = FUN_0c67e40c();
    return (int)sVar1;
  }
  FUN_0c67db3c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3fe00000);
  sVar1 = FUN_0c67e40c();
  return (int)sVar1;
}


